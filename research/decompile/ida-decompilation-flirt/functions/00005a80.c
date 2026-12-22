// RVA 0x5A80  EA 0x1E5DCC05A80  size 66
// name ??_Gbad_cast@std@@UEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libvcruntime
// msvc144_libvcruntime
// msvc144_libcmt
std::bad_cast *__fastcall std::bad_cast::`scalar deleting destructor'(std::bad_cast *this, char a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  _std_exception_destroy((char *)this + 8);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(this);
  return this;
}

