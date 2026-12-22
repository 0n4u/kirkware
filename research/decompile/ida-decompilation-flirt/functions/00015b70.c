// RVA 0x15B70  EA 0x1E5DCC15B70  size 11
// name ??1type_info@@UEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall type_info::~type_info(type_info *this)
{
  *(_QWORD *)this = &INetMessage::`vftable';
  return &INetMessage::`vftable';
}

