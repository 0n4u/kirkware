// RVA 0x1BF640  EA 0x1E5DCDBF640  size 47
// name sub_1E5DCDBF640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCDBF640()
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+30h] [rbp-18h]

  v1 = 0;
  pExceptionObject = 0;
  std::bad_exception::bad_exception((std::bad_exception *)&pExceptionObject);
  throw (std::bad_any_cast *)&pExceptionObject;
}

