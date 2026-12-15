// RVA 0x244860  EA 0x1E5DCE44860  size 11
// name ??1type_info@@UEAA@XZ_3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall type_info::~type_info(type_info *this)
{
  *(_QWORD *)this = &boost::exception_detail::clone_base::`vftable';
  return &boost::exception_detail::clone_base::`vftable';
}

