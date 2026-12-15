// RVA 0xD91C0  EA 0x1E5DCCD91C0  size 77
// name ??0_System_error@std@@QEAA@AEBV01@@Z_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::_System_error *__fastcall std::_System_error::_System_error(
        std::_System_error *this,
        const struct std::_System_error *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0;
  _std_exception_copy((char *)a2 + 8);
  *(_QWORD *)this = &std::future_error::`vftable';
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  return this;
}

