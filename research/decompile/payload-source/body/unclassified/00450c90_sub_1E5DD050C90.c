// RVA 0x450c90  size 270 B  kind function
// class -
// symbol sub_1E5DD050C90  category unclassified
// body is Hex-Rays output, unmodified: 00450c90.c
// RVA 0x450C90  EA 0x1E5DD050C90  size 270
// name sub_1E5DD050C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD050C90(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 result; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+41h] [rbp+9h]
  char v9; // [rsp+42h] [rbp+Ah]
  unsigned __int8 v10; // [rsp+43h] [rbp+Bh]

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
  }
  else if ( a2 && (*(_DWORD *)(a2 + 8) & 0x20000) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"duplicate");
  }
  else if ( a3 == 4 )
  {
    sub_1E5DD04DB90((__int64)a1);
    sub_1E5DD0460F0(a1, (__int64)&v7, 4);
    result = sub_1E5DD04F980(a1, 0);
    if ( !(_DWORD)result )
      return sub_1E5DD04E3B0((__int64)a1, a2, v7, v8, v9, v10);
  }
  else
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
  }
  return result;
}

