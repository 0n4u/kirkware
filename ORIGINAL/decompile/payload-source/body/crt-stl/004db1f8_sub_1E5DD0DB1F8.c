// RVA 0x4db1f8  size 285 B  kind function
// class -
// symbol sub_1E5DD0DB1F8  category crt-stl
// body is Hex-Rays output, unmodified: 004db1f8.c
// RVA 0x4DB1F8  EA 0x1E5DD0DB1F8  size 285
// name sub_1E5DD0DB1F8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DB1F8(int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  BOOL v8; // eax
  __int64 v9; // r15
  unsigned int v10; // r14d

  if ( a1 == -2 )
  {
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    return 0xFFFFFFFFLL;
  }
  v8 = a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0;
  if ( !v8 || (v9 = (__int64)a1 >> 6, (*(_BYTE *)(qword_1E5DD3E5CD0[v9] + 72LL * (a1 & 0x3F) + 56) & 1) == 0) )
  {
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a4);
    return 0xFFFFFFFFLL;
  }
  sub_1E5DD0D3DCC(a1);
  v10 = -1;
  if ( (*(_BYTE *)(qword_1E5DD3E5CD0[v9] + 72LL * (a1 & 0x3F) + 56) & 1) != 0 )
  {
    v10 = sub_1E5DD0DB318((unsigned int)a1, a2, a3, a4);
  }
  else
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    *(_BYTE *)(a4 + 56) = 1;
    *(_DWORD *)(a4 + 52) = 0;
  }
  sub_1E5DD0D3EB4(a1);
  return v10;
}

