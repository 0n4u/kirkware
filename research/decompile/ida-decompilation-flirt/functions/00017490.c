// RVA 0x17490  EA 0x1E5DCC17490  size 97
// name sub_1E5DCC17490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC17490(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 result; // rax
  int (*ErrorFunc)(int, const char *, int, const char *, const char *, ...); // rax

  v3 = a1[1];
  v4 = 8 * a2;
  if ( a2 >= *(_QWORD *)(v3 + 24) )
  {
    result = 0;
  }
  else
  {
    result = *(_QWORD *)(v4 + *(_QWORD *)(v3 + 16));
    if ( result )
      return result;
  }
  if ( *(_BYTE *)(v3 + 36) )
  {
    ErrorFunc = _RTC_GetErrorFunc(a1);
    if ( a2 >= *((_QWORD *)ErrorFunc + 3) )
      return 0;
    else
      return *(_QWORD *)(v4 + *((_QWORD *)ErrorFunc + 2));
  }
  return result;
}

