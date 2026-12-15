// RVA 0x4e4834  size 145 B  kind function
// class -
// symbol sub_1E5DD0E4834  category crt-stl
// body is Hex-Rays output, unmodified: 004e4834.c
// RVA 0x4E4834  EA 0x1E5DD0E4834  size 145
// name sub_1E5DD0E4834
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4834(int a1)
{
  __int64 v2; // rcx
  int *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  if ( a1 == -2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
  }
  else
  {
    if ( a1 >= 0
      && a1 < (unsigned int)dword_1E5DD3E60D0
      && (*(_BYTE *)(qword_1E5DD3E5CD0[(__int64)a1 >> 6] + 72LL * (a1 & 0x3F) + 56) & 1) != 0 )
    {
      v6 = a1;
      v7 = a1;
      v3 = &v4;
      return sub_1E5DD0E47A8((__int64)&v5, &v7, &v3, &v6);
    }
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    sub_1E5DD0C1FD4(v2);
  }
  return 0xFFFFFFFFLL;
}

