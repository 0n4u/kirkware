// RVA 0x407230  size 408 B  kind function
// class -
// symbol sub_1E5DD007230  category unclassified
// body is Hex-Rays output, unmodified: 00407230.c
// RVA 0x407230  EA 0x1E5DD007230  size 408
// name sub_1E5DD007230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DD007230(__int128 *a1, __int64 a2, int a3)
{
  int v5; // ebx
  __int128 *v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm6
  __int128 v9; // xmm0
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3 - 1;
  v6 = (__int128 *)sub_1E5DD010AE0(v18);
  v7 = *v6;
  v8 = *v6;
  *a1 = *v6;
  switch ( v5 )
  {
    case 0:
      *(_OWORD *)(a2 + 2936) = v7;
      *(_QWORD *)(a2 + 2840) = 0;
      goto LABEL_18;
    case 1:
      *(_OWORD *)(a2 + 2920) = v7;
      *(_BYTE *)(a2 + 3133) = 0;
      return a1;
    case 2:
      v9 = *(_OWORD *)(a2 + 2952);
      v17 = v8;
      v16 = v9;
      *(_QWORD *)(a2 + 2840) += sub_1E5DD010C40(&v17, &v16);
      return a1;
    case 3:
      v10 = 2848;
      goto LABEL_13;
    case 4:
      v10 = 2856;
      goto LABEL_13;
    case 5:
      v10 = 2864;
      goto LABEL_13;
    case 6:
      v10 = 2872;
      goto LABEL_13;
    case 7:
      if ( *(_BYTE *)(a2 + 3133) )
        return a1;
      *(_BYTE *)(a2 + 3133) = 1;
      v10 = 2888;
LABEL_13:
      v11 = (_QWORD *)(a2 + v10);
      if ( a2 + v10 )
      {
        v12 = *(_OWORD *)(a2 + 2920);
        v16 = v8;
        v17 = v12;
        v13 = sub_1E5DD010C40(&v16, &v17);
        if ( v13 < 1 )
          v13 = 1;
        *v11 += v13;
      }
      return a1;
    case 8:
      v10 = 2880;
      goto LABEL_13;
    case 9:
      *(_OWORD *)(a2 + 2968) = v7;
      return a1;
    case 10:
      v14 = *(_OWORD *)(a2 + 2904);
      v16 = v8;
      v17 = v14;
      *(_QWORD *)(a2 + 2896) = sub_1E5DD010C40(&v16, &v17);
LABEL_18:
      *(_OWORD *)(a2 + 2952) = v8;
      return a1;
    default:
      return a1;
  }
}

