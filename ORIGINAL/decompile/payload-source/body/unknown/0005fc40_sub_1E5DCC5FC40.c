// RVA 0x5fc40  size 317 B  kind function
// class -
// symbol sub_1E5DCC5FC40  category unknown
// body is Hex-Rays output, unmodified: 0005fc40.c
// RVA 0x5FC40  EA 0x1E5DCC5FC40  size 317
// name sub_1E5DCC5FC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5FC40(__int64 *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rbx
  char v13; // al
  __int64 v14; // rdi
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 0;
  v11 = *a1;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v12 = *(_QWORD *)(*a1 + 8);
    do
    {
      v9 = v12;
      if ( sub_1E5DCC2E140((_QWORD *)(v12 + 32), a3) >= 0 )
      {
        v10 = 1;
        v11 = v12;
      }
      else
      {
        v10 = 0;
        v12 += 16;
      }
      v12 = *(_QWORD *)v12;
    }
    while ( !*(_BYTE *)(v12 + 25) );
  }
  *(_QWORD *)&v17 = v9;
  DWORD2(v17) = v10;
  if ( *(_BYTE *)(v11 + 25) || sub_1E5DCC2E140(a3, (_QWORD *)(v11 + 32)) < 0 )
  {
    if ( a1[1] == 0x38E38E38E38E38ELL )
      sub_1E5DCC2D740();
    *(_QWORD *)&v16 = a1;
    v14 = sub_1E5DD09BEE4(72);
    *((_QWORD *)&v16 + 1) = v14;
    sub_1E5DCC0F400(v14 + 32, (__int64)a3);
    *(_QWORD *)(v14 + 64) = *a4;
    *(_QWORD *)v14 = v8;
    *(_QWORD *)(v14 + 8) = v8;
    *(_QWORD *)(v14 + 16) = v8;
    *(_WORD *)(v14 + 24) = 0;
    v16 = v17;
    v11 = sub_1E5DCC2E560(a1, (__int64)&v16, v14);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = v13;
  return a2;
}

