// RVA 0x103BB0  EA 0x1E5DCD03BB0  size 54
// name sub_1E5DCD03BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD03BB0(__int64 a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_QWORD *)(a1 + 184) )
  {
    sub_1E5DCCD9BF0((__int64)pExceptionObject, (__int64)"connection already moved");
    throw (restinio::exception_t *)pExceptionObject;
  }
}

