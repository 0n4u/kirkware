// RVA 0x446d90  size 249 B  kind function
// class -
// symbol sub_1E5DD046D90  category unclassified
// body is Hex-Rays output, unmodified: 00446d90.c
// RVA 0x446D90  EA 0x1E5DD046D90  size 249
// name sub_1E5DD046D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046D90(_DWORD *a1, __int64 a2, __int64 a3, __int128 *a4, int a5)
{
  __int16 v5; // r11
  __int64 result; // rax
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  BOOL v15; // eax
  __int16 v16; // r11
  __int16 v17; // cx
  __int16 v18; // r11
  bool v19; // zf

  v5 = *(_WORD *)(a2 + 74);
  if ( v5 < 0 )
    return 0;
  if ( a5 >= 2 || (v5 & 2) == 0 )
    goto LABEL_9;
  if ( !sub_1E5DD046740((_DWORD *)a3, (_DWORD *)(a2 + 4), 100) )
  {
    *(_WORD *)(a2 + 74) = v5 | 0x8000;
    sub_1E5DD044A60(a1, (__int64)"inconsistent chromaticities");
    return 0;
  }
  if ( !a5 )
    return 1;
LABEL_9:
  v11 = *((_DWORD *)a4 + 8);
  v12 = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a2 + 4) = *(_OWORD *)a3;
  *(_WORD *)(a2 + 74) = v5 | 2;
  v13 = *a4;
  *(_OWORD *)(a2 + 20) = v12;
  v14 = a4[1];
  *(_OWORD *)(a2 + 36) = v13;
  *(_OWORD *)(a2 + 52) = v14;
  *(_DWORD *)(a2 + 68) = v11;
  v15 = sub_1E5DD046740((_DWORD *)a3, &xmmword_1E5DD1BF6C8, 1000);
  v17 = v16 & 0xFFBF;
  v18 = v16 | 0x40;
  v19 = !v15;
  result = 2;
  if ( v19 )
    v18 = v17;
  *(_WORD *)(a2 + 74) = v18;
  return result;
}

