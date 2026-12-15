// RVA 0xcf140  size 325 B  kind function
// class -
// symbol sub_1E5DCCCF140  category unknown
// body is Hex-Rays output, unmodified: 000cf140.c
// RVA 0xCF140  EA 0x1E5DCCCF140  size 325
// name sub_1E5DCCCF140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF140(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // cl
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v13 = v5;
  DWORD2(v13) = 0;
  v6 = v4;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    do
    {
      *(_QWORD *)&v13 = v5;
      v7 = sub_1E5DCC2E140((_QWORD *)(v5 + 32), a2);
      if ( v7 >= 0 )
      {
        DWORD2(v13) = 1;
        v6 = v5;
      }
      else
      {
        DWORD2(v13) = 0;
      }
      v8 = (__int64 *)(v5 + 16);
      if ( v7 >= 0 )
        v8 = (__int64 *)v5;
      v5 = *v8;
    }
    while ( !*(_BYTE *)(*v8 + 25) );
  }
  if ( *(_BYTE *)(v6 + 25) || sub_1E5DCC2E140(a2, (_QWORD *)(v6 + 32)) < 0 )
  {
    if ( a1[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v9 = sub_1E5DD09BEE4(80);
    sub_1E5DCC0F400(v9 + 32, (__int64)a2);
    *(_QWORD *)(v9 + 64) = 0;
    *(_QWORD *)(v9 + 72) = 0;
    v10 = sub_1E5DD09BEE4(72);
    *(_QWORD *)v10 = v10;
    *(_QWORD *)(v10 + 8) = v10;
    *(_QWORD *)(v10 + 16) = v10;
    *(_WORD *)(v10 + 24) = 257;
    *(_QWORD *)(v9 + 64) = v10;
    *(_QWORD *)v9 = v4;
    *(_QWORD *)(v9 + 8) = v4;
    *(_QWORD *)(v9 + 16) = v4;
    *(_WORD *)(v9 + 24) = 0;
    v12 = v13;
    v6 = sub_1E5DCC2E560(a1, (__int64)&v12, v9);
  }
  return v6 + 64;
}

