// RVA 0x4b2b60  size 345 B  kind function
// class -
// symbol sub_1E5DD0B2B60  category unclassified
// body is Hex-Rays output, unmodified: 004b2b60.c
// RVA 0x4B2B60  EA 0x1E5DD0B2B60  size 345
// name sub_1E5DD0B2B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2B60(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v10 = v5;
  DWORD2(v10) = 0;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    *(_QWORD *)&v10 = v5;
    if ( sub_1E5DD0A6A20((__int64)a1, v5 + 32, (unsigned __int8 *)a2) )
    {
      DWORD2(v10) = 0;
      v5 = *(_QWORD *)(v5 + 16);
    }
    else
    {
      DWORD2(v10) = 1;
      v4 = v5;
      v5 = *(_QWORD *)v5;
    }
  }
  if ( *(_BYTE *)(v4 + 25) || sub_1E5DD0A6A20((__int64)a1, a2, (unsigned __int8 *)(v4 + 32)) )
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v6 = *a1;
    v9 = (unsigned __int64)a1;
    v7 = sub_1E5DD09BEE4(96);
    *(_OWORD *)(v7 + 32) = 0;
    *(_QWORD *)(v7 + 48) = 0;
    *(_QWORD *)(v7 + 56) = 0;
    *(_OWORD *)(v7 + 32) = *(_OWORD *)a2;
    *(_OWORD *)(v7 + 48) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)a2 = 0;
    *(_OWORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 80) = 0;
    *(_QWORD *)(v7 + 88) = 15;
    *(_BYTE *)(v7 + 64) = 0;
    *(_QWORD *)v7 = v6;
    *(_QWORD *)(v7 + 8) = v6;
    *(_QWORD *)(v7 + 16) = v6;
    *(_WORD *)(v7 + 24) = 0;
    v9 = v10;
    v4 = sub_1E5DCC2E560(a1, (__int64)&v9, v7);
  }
  return v4 + 64;
}

