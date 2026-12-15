// RVA 0x103D10  EA 0x1E5DCD03D10  size 39
// name sub_1E5DCD03D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCD03D10()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_1E5DCCD9BF0((__int64)pExceptionObject, (__int64)"done() cannot be called twice");
  throw (restinio::exception_t *)pExceptionObject;
}

