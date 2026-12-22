// RVA 0x1ad6a0  size 276 B  kind function
// class -
// symbol sub_1E5DCDAD6A0  category unclassified
// body is Hex-Rays output, unmodified: 001ad6a0.c
// RVA 0x1AD6A0  EA 0x1E5DCDAD6A0  size 276
// name sub_1E5DCDAD6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD6A0(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbp
  __int64 v7; // r11
  int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-28h]

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v8 = 0;
  v9 = *a1;
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v10 = *(_QWORD *)(*a1 + 8);
    do
    {
      v7 = v10;
      if ( *(_QWORD *)(v10 + 32) >= *a3 )
      {
        v8 = 1;
        v9 = v10;
      }
      else
      {
        v8 = 0;
        v10 += 16;
      }
      v10 = *(_QWORD *)v10;
    }
    while ( !*(_BYTE *)(v10 + 25) );
  }
  *(_QWORD *)&v15 = v7;
  DWORD2(v15) = v8;
  if ( *(_BYTE *)(v9 + 25) || *a3 < *(_QWORD *)(v9 + 32) )
  {
    if ( a1[1] == 0x666666666666666LL )
      sub_1E5DCC2D740();
    v14 = (unsigned __int64)a1;
    v12 = sub_1E5DD09BEE4(40);
    *(_QWORD *)(v12 + 32) = *a3;
    *(_QWORD *)v12 = v6;
    *(_QWORD *)(v12 + 8) = v6;
    *(_QWORD *)(v12 + 16) = v6;
    *(_WORD *)(v12 + 24) = 0;
    v14 = v15;
    v9 = sub_1E5DCC2E560(a1, (__int64)&v14, v12);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = v11;
  return a2;
}

