// RVA 0xe20d0  size 167 B  kind function
// class -
// symbol sub_1E5DCCE20D0  category unclassified
// body is Hex-Rays output, unmodified: 000e20d0.c
// RVA 0xE20D0  EA 0x1E5DCCE20D0  size 167
// name sub_1E5DCCE20D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE20D0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  __int128 *v7; // rax
  __int64 result; // rax
  __int128 v9; // xmm0
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_BYTE *)(a2 + 16) = 0;
  v4 = *a1;
  v5 = a1[13];
  if ( v5 >= 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - v4) >> 3) )
    return a2;
  v6 = 56 * v5 + v4;
  if ( !*(_DWORD *)v6 )
  {
    v7 = (__int128 *)sub_1E5DCCE2260(a1, v10);
    if ( *(_BYTE *)(a2 + 16) != 1 )
    {
      *(_BYTE *)(a2 + 16) = -1;
      v9 = *v7;
      *(_OWORD *)a2 = v9;
      *(_BYTE *)(a2 + 16) = 1;
      return a2;
    }
    *(_OWORD *)a2 = *v7;
    return a2;
  }
  a1[13] = v5 + 1;
  *(_QWORD *)a2 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)(a2 + 8) = a1 + 17;
  result = a2;
  if ( *(_BYTE *)(a2 + 16) != 2 )
    *(_BYTE *)(a2 + 16) = 2;
  return result;
}

