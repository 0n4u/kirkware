// RVA 0xD60F0  EA 0x1E5DCCD60F0  size 31
// name ?__scrt_throw_std_bad_alloc@@YAXXZ_1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject);
  throw (std::bad_weak_ptr *)pExceptionObject;
}

