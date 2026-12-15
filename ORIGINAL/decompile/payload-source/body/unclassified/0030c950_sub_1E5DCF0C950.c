// RVA 0x30c950  size 177 B  kind function
// class -
// symbol sub_1E5DCF0C950  category unclassified
// body is Hex-Rays output, unmodified: 0030c950.c
// RVA 0x30C950  EA 0x1E5DCF0C950  size 177
// name sub_1E5DCF0C950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0C950(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  LPVOID v9[4366]; // [rsp+30h] [rbp-8878h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = 0;
  v7 = sub_1E5DCF0C2C0(a1, (__int64)v9);
  if ( v7 != a1 )
    v6 = v7;
  if ( v6 )
  {
    *a2 = v9[0];
    *a3 = HIDWORD(v9[0]);
  }
  else if ( v9[1] )
  {
    sub_1E5DD0C58E0(v9[1]);
  }
  sub_1E5DD0C58E0(v9[3]);
  sub_1E5DD0C58E0(v9[2]);
  return v6;
}

