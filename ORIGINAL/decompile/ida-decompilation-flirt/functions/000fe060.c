// RVA 0xFE060  EA 0x1E5DCCFE060  size 35
// name sub_1E5DCCFE060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCCFE060(const struct std::ios_base::failure *a1)
{
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  std::ios_base::failure::failure((std::ios_base::failure *)pExceptionObject, a1);
  throw (std::system_error *)pExceptionObject;
}

