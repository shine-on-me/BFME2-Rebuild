#include "WW3D2/LightEnvironmentClass.h"
#include "WW3D2/LightClass.h"
// Generated from the ledger; map snapshot c591f7146f88c8a8248ebb8ae22f0c978c22aed463db64e05ef57ff0dfae99cc
// object=G0013F250 name-evidence=invented
// Extents and edges are hypotheses; byte verification alone does not establish original TU boundaries.
// FUNCTION: BFME2 0x0013F250 size=140 name=?Init_From_Directional_Light@InputLightStruct@LightEnvironmentClass@@QAEXABVLightClass@@ABVVector3@@@Z evidence=N:ledger tier=B hypothesis:mm1-gap-unit
void LightEnvironmentClass::InputLightStruct::Init_From_Directional_Light(const LightClass &light, const Vector3 &object_center)
{
	Direction = -light.Get_Transform().Get_Z_Vector();

	Flag24 = false;
	light.Get_Ambient(&Ambient);
	light.Get_Diffuse(&Diffuse);
}
