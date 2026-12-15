// RVA 0x103290  size 327 B  kind function
// class -
// symbol sub_1E5DCD03290  category unclassified
// body is Hex-Rays output, unmodified: 00103290.c
// RVA 0x103290  EA 0x1E5DCD03290  size 327
// name sub_1E5DCD03290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD03290(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  char v6; // cl
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v12 = v5;
  DWORD2(v12) = 0;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    do
    {
      *(_QWORD *)&v12 = v5;
      v6 = sub_1E5DD0A6A20(a1, v5 + 32, a2);
      if ( v6 )
      {
        DWORD2(v12) = 0;
      }
      else
      {
        DWORD2(v12) = 1;
        v4 = v5;
      }
      v7 = (__int64 *)(v5 + 16);
      if ( !v6 )
        v7 = (__int64 *)v5;
      v5 = *v7;
    }
    while ( !*(_BYTE *)(*v7 + 25) );
  }
  if ( *(_BYTE *)(v4 + 25) || (unsigned __int8)sub_1E5DD0A6A20(a1, a2, v4 + 32) )
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v8 = *a1;
    v9 = sub_1E5DD09BEE4(96);
    sub_1E5DCC0F400(v9 + 32, a2);
    *(_OWORD *)(v9 + 64) = 0;
    *(_QWORD *)(v9 + 80) = 0;
    *(_QWORD *)(v9 + 88) = 15;
    *(_BYTE *)(v9 + 64) = 0;
    *(_QWORD *)v9 = v8;
    *(_QWORD *)(v9 + 8) = v8;
    *(_QWORD *)(v9 + 16) = v8;
    *(_WORD *)(v9 + 24) = 0;
    v11 = v12;
    v4 = sub_1E5DCC2E560(a1, (__int64)&v11, v9);
  }
  return v4 + 64;
}

