// RVA 0x451b30  size 404 B  kind function
// class -
// symbol sub_1E5DD051B30  category unclassified
// body is Hex-Rays output, unmodified: 00451b30.c
// RVA 0x451B30  EA 0x1E5DD051B30  size 404
// name sub_1E5DD051B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD051B30(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 result; // rax
  int v7; // r8d
  int v8; // r8d
  int v9; // r9d
  char v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 v11; // [rsp+31h] [rbp-27h]
  unsigned __int8 v12; // [rsp+32h] [rbp-26h]
  unsigned __int8 v13; // [rsp+33h] [rbp-25h]
  char v14; // [rsp+34h] [rbp-24h]
  unsigned __int8 v15; // [rsp+35h] [rbp-23h]
  unsigned __int8 v16; // [rsp+36h] [rbp-22h]
  unsigned __int8 v17; // [rsp+37h] [rbp-21h]
  unsigned __int8 v18; // [rsp+38h] [rbp-20h]

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v3 & 4) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
  }
  else if ( a2 && (*(_DWORD *)(a2 + 8) & 0x100) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"duplicate");
  }
  else if ( a3 == 9 )
  {
    sub_1E5DD04DB90((__int64)a1);
    sub_1E5DD0460F0(a1, (__int64)&v10, 9);
    result = sub_1E5DD04F980(a1, 0);
    if ( !(_DWORD)result )
    {
      v7 = (unsigned __int8)v10 << 24;
      if ( v10 >= 0 )
        v8 = v13 + (v11 << 16) + (v12 << 8) + v7;
      else
        v8 = -(-(v13 + (v11 << 16) + (v12 << 8) + v7) & 0x7FFFFFFF);
      v9 = v17 + ((unsigned __int8)v14 << 24) + (v15 << 16) + (v16 << 8);
      if ( v14 < 0 )
        v9 = -(-v9 & 0x7FFFFFFF);
      return sub_1E5DD04E5A0((__int64)a1, a2, v8, v9, v18);
    }
  }
  else
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
  }
  return result;
}

