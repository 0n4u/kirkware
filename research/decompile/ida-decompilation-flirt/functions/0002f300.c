// RVA 0x2F300  EA 0x1E5DCC2F300  size 87
// name ??0failure@ios_base@std@@QEAA@AEBV012@@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::ios_base::failure *__fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        const struct std::ios_base::failure *a2)
{
  __int128 v4; // xmm0

  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  _std_exception_copy((char *)a2 + 8);
  *(_QWORD *)this = &std::_System_error::`vftable';
  v4 = *(_OWORD *)((char *)a2 + 24);
  *(_QWORD *)this = &std::ios_base::failure::`vftable';
  *(_OWORD *)((char *)this + 24) = v4;
  return this;
}

