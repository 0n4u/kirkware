// RVA 0xD6060  EA 0x1E5DCCD6060  size 21
// name ??0bad_function_call@std@@QEAA@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

std::bad_function_call *__fastcall std::bad_function_call::bad_function_call(std::bad_function_call *this)
{
  *(_OWORD *)((char *)this + 8) = 0;
  *(_QWORD *)this = &std::bad_variant_access::`vftable';
  return this;
}

