// RVA 0x564974  size 75 B  kind function
// class -
// symbol __C_specific_handler_noexcept  category unclassified
// body is Hex-Rays output, unmodified: 00564974.c
// RVA 0x564974  EA 0x1E5DD164974  size 75
// name __C_specific_handler_noexcept
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

EXCEPTION_DISPOSITION __fastcall _C_specific_handler_noexcept(
        __int64 a1,
        void *a2,
        struct _CONTEXT *a3,
        struct _DISPATCHER_CONTEXT *a4)
{
  EXCEPTION_DISPOSITION result; // eax

  result = _C_specific_handler((struct _EXCEPTION_RECORD *)a1, a2, a3, a4);
  if ( (*(_BYTE *)(a1 + 4) & 0x66) == 0 && *(_DWORD *)a1 == -529697949 && result == ExceptionContinueSearch )
  {
    *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = a1;
    *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = a3;
    sub_1E5DD0C5B10();
  }
  return result;
}

