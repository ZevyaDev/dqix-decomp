#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov027_021dd3f8 {
	Struct_ov027_021dd3f8* pNext_0_;
	union {
		unsigned int unknown_4_;
		struct {
			unsigned int isQueued_4_0_ : 1;
			unsigned int priority_4_1_ : 31;
		};
	};
	unsigned int pFunction_8_;
	unsigned int pFinishFunction_c_;
};

struct Struct_ov027_021e3420_3 { void* pContext_0_; };
extern Struct_ov027_021e3420_3 gMultibootWorkerContext_ov027_021e3420;

extern "C" int IsMultibootWorkerStarted_ov027_021dd3b0(void);

// USA: QueueMultibootWorkerJob_ov027_021dd3f8
extern "C" ARM void QueueMultibootWorkerJob_ov027_021dd3f8(void* jobToQueue, unsigned int jobFunction, unsigned int finishFunction, unsigned int requestedPriority) {
	Struct_ov027_021dd3f8* job = (Struct_ov027_021dd3f8*)jobToQueue;
	ProcessorContext* workerContext = (ProcessorContext*)gMultibootWorkerContext_ov027_021e3420.pContext_0_;
	if (!IsMultibootWorkerStarted_ov027_021dd3b0()) return;
	if (job->isQueued_4_0_) return;

	unsigned int priority = requestedPriority;
	if (priority > 0x1f) {
		unsigned int workerPriority = GetContextPriority(workerContext);
		if (priority == 0x20) {
			priority = (workerPriority != 0) ? (workerPriority - 1) : 0;
		} else if (priority == 0x21) {
			priority = (workerPriority < 0x1f) ? (workerPriority + 1) : 0x1f;
		} else if (priority == 0x22) {
			priority = workerPriority;
		} else {
			priority = 0x1f;
		}
	}

	int priorState = DisableIRQInterrupts();
	job->isQueued_4_0_ = 1;
	job->priority_4_1_ = priority;
	job->pFunction_8_ = jobFunction;
	job->pFinishFunction_c_ = finishFunction;

	Struct_ov027_021dd3f8** queueHead = (Struct_ov027_021dd3f8**)((char*)workerContext + 0xc0);
	Struct_ov027_021dd3f8* headJob = *queueHead;
	if (headJob == 0) {
		if (job == (Struct_ov027_021dd3f8*)((char*)workerContext + 0xc4)) {
			gMultibootWorkerContext_ov027_021e3420.pContext_0_ = 0;
		}
		*queueHead = job;
		MarkContextReadyAndSwitch(workerContext);
	} else {
		Struct_ov027_021dd3f8* firstJob = *(Struct_ov027_021dd3f8* volatile*)queueHead;
		if (job == (Struct_ov027_021dd3f8*)((char*)workerContext + 0xc4)) {
			Struct_ov027_021dd3f8* lastJob = firstJob;
			Struct_ov027_021dd3f8* followingJob = lastJob->pNext_0_;
			if (followingJob != 0) {
				do {
					lastJob = followingJob;
					followingJob = lastJob->pNext_0_;
				} while (followingJob != 0);
			}
			lastJob->pNext_0_ = job;
			gMultibootWorkerContext_ov027_021e3420.pContext_0_ = 0;
		} else {
			if (priority < firstJob->priority_4_1_) {
				*queueHead = job;
				job->pNext_0_ = firstJob;
			} else {
				Struct_ov027_021dd3f8* previousJob = firstJob;
				Struct_ov027_021dd3f8* nextJob;
				goto test_cur;
				do {
					previousJob = nextJob;
				test_cur:
					nextJob = previousJob->pNext_0_;
				} while (nextJob != 0 && priority >= nextJob->priority_4_1_);
				job->pNext_0_ = nextJob;
				previousJob->pNext_0_ = job;
			}
		}
	}
	SetIRQInterruptState(priorState);
}
