#include <globaldefs.h>
#include "World/Object3D.h"

// USA: AreObjectsTouchingAtOverlappingHeights_ov017_02194140
extern "C" ARM int AreObjectsTouchingAtOverlappingHeights_ov017_02194140(Object3D* object, Object3D* other) {
	int height = object->GetHeight();
	int otherHeight = other->GetHeight();

	if (!(object->position_.y + height >= other->position_.y &&
	      other->position_.y + otherHeight >= object->position_.y)) return 0;

	int reach = (object->GetRadius() >> 1) + (other->GetRadius() >> 1);

	if (reach < fix32abs(object->position_.x - other->position_.x) ||
	    reach < fix32abs(object->position_.z - other->position_.z)) return 0;

	int distance = Vector3fix_Distance(&object->position_, &other->position_);
	return reach >= distance;
}
