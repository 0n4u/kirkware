// RVA 0x448770  size 1148 B  kind function
// class -
// symbol sub_1E5DD048770  category unclassified
// body is Hex-Rays output, unmodified: 00448770.c
// RVA 0x448770  EA 0x1E5DD048770  size 1148
// name sub_1E5DD048770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048770(int *a1, int *a2)
{
  int v2; // r9d
  unsigned int v3; // r13d
  int v4; // r8d
  int v6; // edi
  int *v7; // rsi
  int v8; // r10d
  int v9; // r14d
  double v11; // xmm0_8
  int v12; // eax
  double v13; // xmm0_8
  int v14; // eax
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // ebx
  int v19; // ecx
  int v20; // r8d
  int v21; // edx
  int v22; // esi
  int v23; // ecx
  int v24; // ebx
  int v25; // ecx
  int v26; // r9d
  int v27; // r8d
  int v28; // edx
  int v29; // r8d
  int v30; // r10d
  int v31; // ecx
  int v32; // r9d
  int *v33; // [rsp+A0h] [rbp+8h]

  v33 = a1;
  v2 = a2[1];
  v3 = 0;
  v4 = *a2;
  v6 = a2[2];
  v7 = a1;
  v8 = 0;
  v9 = 50000;
  if ( v2 <= 0 )
  {
    if ( v2 >= 0 )
      goto LABEL_8;
    if ( -2147483647 - v2 <= v6 )
    {
      v6 += v2;
      goto LABEL_8;
    }
  }
  else if ( 0x7FFFFFFF - v2 >= v6 )
  {
    v6 += v2;
    goto LABEL_8;
  }
  v8 = 1;
  v6 = 50000;
LABEL_8:
  if ( v4 > 0 )
  {
    if ( 0x7FFFFFFF - v4 < v6 )
      return 1;
    goto LABEL_13;
  }
  if ( v4 < 0 )
  {
    if ( -2147483647 - v4 > v6 )
      return 1;
LABEL_13:
    v6 += v4;
  }
  if ( v8 || !v6 )
    return 1;
  if ( v4 )
  {
    v11 = sub_1E5DD0D7BE0();
    if ( v11 > 2147483647.0 || v11 < -2147483648.0 )
      return 1;
    v12 = (int)v11;
    a1 = v7;
  }
  else
  {
    v12 = 0;
  }
  *a1 = v12;
  if ( a2[1] )
  {
    v13 = sub_1E5DD0D7BE0();
    if ( v13 > 2147483647.0 || v13 < -2147483648.0 )
      return 1;
    v14 = (int)v13;
  }
  else
  {
    v14 = 0;
  }
  v7[1] = v14;
  v15 = 0;
  v16 = a2[4];
  v17 = a2[3];
  v18 = a2[5];
  if ( v16 <= 0 )
  {
    if ( v16 >= 0 )
      goto LABEL_33;
    if ( -2147483647 - v16 <= v18 )
    {
      v18 += v16;
      goto LABEL_33;
    }
  }
  else if ( 0x7FFFFFFF - v16 >= v18 )
  {
    v18 += v16;
    goto LABEL_33;
  }
  v15 = 1;
  v18 = 50000;
LABEL_33:
  if ( v17 > 0 )
  {
    if ( 0x7FFFFFFF - v17 < v18 )
      return 1;
    goto LABEL_38;
  }
  if ( v17 < 0 )
  {
    if ( -2147483647 - v17 > v18 )
      return 1;
LABEL_38:
    v18 += v17;
  }
  if ( v15
    || !(unsigned int)sub_1E5DD0485A0(v7 + 2, v17, 100000, v18)
    || !(unsigned int)sub_1E5DD0485A0(v7 + 3, a2[4], 100000, v18) )
  {
    return 1;
  }
  v19 = a2[7];
  v20 = 0;
  v21 = a2[6];
  v22 = a2[8];
  if ( v19 <= 0 )
  {
    if ( v19 >= 0 )
      goto LABEL_49;
    if ( -2147483647 - v19 <= v22 )
    {
      v22 += v19;
      goto LABEL_49;
    }
  }
  else if ( 0x7FFFFFFF - v19 >= v22 )
  {
    v22 += v19;
    goto LABEL_49;
  }
  v20 = 1;
  v22 = 50000;
LABEL_49:
  if ( v21 > 0 )
  {
    if ( 0x7FFFFFFF - v21 < v22 )
      return 1;
    goto LABEL_54;
  }
  if ( v21 < 0 )
  {
    if ( -2147483647 - v21 > v22 )
      return 1;
LABEL_54:
    v22 += v21;
  }
  if ( v20
    || !(unsigned int)sub_1E5DD0485A0(v33 + 4, v21, 100000, v22)
    || !(unsigned int)sub_1E5DD0485A0(v33 + 5, a2[7], 100000, v22) )
  {
    return 1;
  }
  v23 = 0;
  if ( v6 <= 0 )
  {
    if ( -2147483647 - v6 <= v18 )
    {
      v24 = v6 + v18;
      goto LABEL_64;
    }
  }
  else if ( 0x7FFFFFFF - v6 >= v18 )
  {
    v24 = v6 + v18;
    goto LABEL_64;
  }
  v23 = 1;
  v24 = 50000;
LABEL_64:
  if ( v22 <= 0 )
  {
    if ( v22 >= 0 )
      goto LABEL_70;
    if ( -2147483647 - v22 > v24 )
      return 1;
  }
  else if ( 0x7FFFFFFF - v22 < v24 )
  {
    return 1;
  }
  v24 += v22;
LABEL_70:
  if ( v23 )
    return 1;
  v25 = a2[3];
  v26 = 0;
  v27 = *a2;
  v28 = a2[6];
  if ( v25 <= 0 )
  {
    if ( v25 >= 0 )
      goto LABEL_78;
    if ( -2147483647 - v25 <= v28 )
    {
      v28 += v25;
      goto LABEL_78;
    }
  }
  else if ( 0x7FFFFFFF - v25 >= v28 )
  {
    v28 += v25;
    goto LABEL_78;
  }
  v26 = 1;
  v28 = 50000;
LABEL_78:
  if ( v27 <= 0 )
  {
    if ( v27 >= 0 )
      goto LABEL_84;
    if ( -2147483647 - v27 > v28 )
      return 1;
  }
  else if ( 0x7FFFFFFF - v27 < v28 )
  {
    return 1;
  }
  v28 += v27;
LABEL_84:
  if ( v26 )
    return 1;
  v29 = a2[4];
  v30 = 0;
  v31 = a2[1];
  v32 = a2[7];
  if ( v29 > 0 )
  {
    if ( 0x7FFFFFFF - v29 >= v32 )
    {
      v9 = v29 + v32;
      goto LABEL_93;
    }
LABEL_91:
    v30 = 1;
    goto LABEL_93;
  }
  if ( v29 < 0 )
  {
    if ( -2147483647 - v29 <= v32 )
    {
      v9 = v29 + v32;
      goto LABEL_93;
    }
    goto LABEL_91;
  }
  v9 = a2[7];
LABEL_93:
  if ( v31 > 0 )
  {
    if ( 0x7FFFFFFF - v31 < v9 )
      return 1;
    goto LABEL_98;
  }
  if ( v31 < 0 )
  {
    if ( -2147483647 - v31 > v9 )
      return 1;
LABEL_98:
    v9 += v31;
  }
  if ( v30 || !(unsigned int)sub_1E5DD0485A0(v33 + 6, v28, 100000, v24) )
    return 1;
  LOBYTE(v3) = (unsigned int)sub_1E5DD0485A0(v33 + 7, v9, 100000, v24) == 0;
  return v3;
}

