// RVA 0x4073d0  size 440 B  kind function
// class -
// symbol sub_1E5DD0073D0  category unclassified
// body is Hex-Rays output, unmodified: 004073d0.c
// RVA 0x4073D0  EA 0x1E5DD0073D0  size 440
// name sub_1E5DD0073D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0073D0(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 result; // rax
  __int64 v8; // kr08_8
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  _QWORD *v12; // rsi
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2 - 1;
  v8 = v3;
  result = v4;
  switch ( v4 )
  {
    case 0:
      v9 = *a3;
      *(_QWORD *)(a1 + 2840) = 0;
      *(_OWORD *)(a1 + 2936) = v9;
      *(_OWORD *)(a1 + 2952) = v9;
      return result;
    case 1:
      v10 = *a3;
      *(_BYTE *)(a1 + 3133) = 0;
      *(_OWORD *)(a1 + 2920) = v10;
      return result;
    case 2:
      v11 = *a3;
      v16 = *(_OWORD *)(a1 + 2952);
      v17 = v11;
      result = sub_1E5DD010C40(&v17, &v16);
      *(_QWORD *)(a1 + 2840) += result;
      return result;
    case 3:
      result = 2848;
      goto LABEL_13;
    case 4:
      result = 2856;
      goto LABEL_13;
    case 5:
      result = 2864;
      goto LABEL_13;
    case 6:
      result = 2872;
      goto LABEL_13;
    case 7:
      if ( *(_BYTE *)(a1 + 3133) )
        return result;
      *(_BYTE *)(a1 + 3133) = 1;
      result = 2888;
LABEL_13:
      v12 = (_QWORD *)(a1 + result);
      if ( a1 + result )
      {
        v13 = *a3;
        v17 = *(_OWORD *)(a1 + 2920);
        v16 = v13;
        result = sub_1E5DD010C40(&v16, &v17);
        if ( result < 1 )
          result = 1;
        *v12 += result;
      }
      return result;
    case 8:
      result = 2880;
      goto LABEL_13;
    case 9:
      *(_OWORD *)(a1 + 2968) = *a3;
      return result;
    case 10:
      v14 = *a3;
      v17 = *(_OWORD *)(a1 + 2904);
      v16 = v14;
      result = sub_1E5DD010C40(&v16, &v17);
      v15 = *a3;
      *(_QWORD *)(a1 + 2896) = result;
      *(_OWORD *)(a1 + 2952) = v15;
      return result;
    default:
      return v8;
  }
}

