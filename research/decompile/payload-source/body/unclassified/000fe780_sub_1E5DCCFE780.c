// RVA 0xfe780  size 325 B  kind function
// class -
// symbol sub_1E5DCCFE780  category unclassified
// body is Hex-Rays output, unmodified: 000fe780.c
// RVA 0xFE780  EA 0x1E5DCCFE780  size 325
// name sub_1E5DCCFE780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE780(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rbx
  char v12; // al
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 0;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v11 = *(_QWORD *)(*a1 + 8);
    do
    {
      v9 = v11;
      if ( (unsigned __int8)sub_1E5DD0A6A20(a1, v11 + 32, a3) )
      {
        v10 = 0;
        v11 += 16;
      }
      else
      {
        v10 = 1;
        v8 = v11;
      }
      v11 = *(_QWORD *)v11;
    }
    while ( !*(_BYTE *)(v11 + 25) );
  }
  *(_QWORD *)&v17 = v9;
  DWORD2(v17) = v10;
  if ( *(_BYTE *)(v8 + 25) || (v12 = sub_1E5DD0A6A20(a1, a3, v8 + 32)) != 0 )
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      sub_1E5DCC2D740();
    v13 = *a1;
    v14 = sub_1E5DD09BEE4(96);
    sub_1E5DCC0F400(v14 + 32, a3);
    sub_1E5DCC0F400(v14 + 64, a4);
    *(_QWORD *)v14 = v13;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)(v14 + 16) = v13;
    *(_WORD *)(v14 + 24) = 0;
    v16 = v17;
    v8 = sub_1E5DCC2E560(a1, (__int64)&v16, v14);
    v12 = 1;
  }
  *(_QWORD *)a2 = v8;
  *(_BYTE *)(a2 + 8) = v12;
  return a2;
}

