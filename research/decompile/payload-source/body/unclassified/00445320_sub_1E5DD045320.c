// RVA 0x445320  size 1479 B  kind function
// class -
// symbol sub_1E5DD045320  category unclassified
// body is Hex-Rays output, unmodified: 00445320.c
// RVA 0x445320  EA 0x1E5DD045320  size 1479
// name sub_1E5DD045320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD045320(__int64 a1, unsigned int *a2)
{
  int v3; // r15d
  unsigned int v4; // esi
  int v5; // ebp
  unsigned int v6; // r12d
  int v7; // r14d
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // r15d
  unsigned int v12; // esi
  double v13; // xmm0_8
  int v14; // r13d
  int v15; // ebp
  double v16; // xmm0_8
  int v17; // ecx
  double v18; // xmm0_8
  int v19; // esi
  unsigned int v20; // eax
  double v21; // xmm0_8
  int v22; // ecx
  int v23; // ebp
  unsigned int v24; // r12d
  unsigned int v25; // r14d
  double v26; // xmm0_8
  double v27; // xmm0_8
  int v28; // ecx
  unsigned int v29; // ebp
  int v30; // esi
  int v31; // eax
  int v32; // ebx
  int v33; // r13d
  int v34; // eax
  unsigned int v36; // [rsp+20h] [rbp-B8h]
  unsigned int v37; // [rsp+24h] [rbp-B4h]
  int v39; // [rsp+E8h] [rbp+10h]
  signed int v40; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v41; // [rsp+F8h] [rbp+20h]

  if ( *a2 > 0x1ADB0 )
    return 1;
  v3 = a2[1];
  if ( v3 < 0 )
    return 1;
  if ( v3 > (int)(110000 - *a2) )
    return 1;
  v4 = a2[2];
  if ( v4 > 0x1ADB0 )
    return 1;
  v5 = a2[3];
  if ( v5 < 0 )
    return 1;
  if ( v5 > (int)(110000 - v4) )
    return 1;
  v6 = a2[4];
  if ( v6 > 0x1ADB0 )
    return 1;
  v7 = a2[5];
  if ( v7 < 0 )
    return 1;
  if ( v7 > (int)(110000 - v6) )
    return 1;
  v8 = a2[6];
  if ( v8 > 0x1ADB0 )
    return 1;
  v9 = a2[7];
  if ( v9 < 5 || v9 > (int)(110000 - v8) )
    return 1;
  v10 = 0;
  v11 = v3 - v7;
  v39 = 0;
  v12 = v4 - v6;
  if ( v12 && v11 )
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
  v36 = *a2 - v6;
  v15 = v5 - v7;
  if ( v15 && *a2 != v6 )
  {
    v16 = sub_1E5DD0D7BE0();
    if ( v16 > 2147483647.0 || v16 < -2147483648.0 )
      return 1;
    v17 = (int)v16;
    if ( (int)v16 <= 0 )
    {
      if ( v17 >= 0 )
        goto LABEL_29;
      if ( v17 + 0x7FFFFFFF >= v14 )
      {
        v14 -= v17;
        goto LABEL_29;
      }
    }
    else if ( v17 - 0x7FFFFFFF <= v14 )
    {
      v14 -= v17;
      goto LABEL_29;
    }
    return 1;
  }
LABEL_29:
  v37 = a2[7] - v7;
  if ( !v12 || a2[7] == v7 )
  {
    v19 = 0;
  }
  else
  {
    v18 = sub_1E5DD0D7BE0();
    if ( v18 > 2147483647.0 || v18 < -2147483648.0 )
      return 1;
    v19 = (int)v18;
  }
  v20 = a2[6] - v6;
  v41 = v20;
  if ( !v15 || !v20 )
    goto LABEL_46;
  v21 = sub_1E5DD0D7BE0();
  if ( v21 > 2147483647.0 || v21 < -2147483648.0 )
    return 1;
  v22 = (int)v21;
  if ( (int)v21 <= 0 )
  {
    if ( v22 >= 0 )
      goto LABEL_46;
    if ( v22 + 0x7FFFFFFF >= v19 )
    {
      v19 -= v22;
      goto LABEL_46;
    }
  }
  else if ( v22 - 0x7FFFFFFF <= v19 )
  {
    v19 -= v22;
LABEL_46:
    v23 = 0;
    goto LABEL_47;
  }
  v23 = 1;
  v19 = 50000;
  v39 = 1;
LABEL_47:
  v24 = a2[7];
  if ( !(unsigned int)sub_1E5DD0485A0(&v40, v24, (unsigned int)v14, (unsigned int)v19) )
    return 1;
  if ( v23 )
    return 1;
  v25 = v40;
  if ( v40 <= (int)v24 )
    return 1;
  if ( v11 && v41 )
  {
    v26 = sub_1E5DD0D7BE0();
    if ( v26 > 2147483647.0 || v26 < -2147483648.0 )
      return 1;
    v10 = (int)v26;
  }
  if ( v36 && v37 )
  {
    v27 = sub_1E5DD0D7BE0();
    if ( v27 > 2147483647.0 || v27 < -2147483648.0 )
      return 1;
    v28 = (int)v27;
    if ( (int)v27 <= 0 )
    {
      if ( v28 >= 0 )
        goto LABEL_66;
      if ( v28 + 0x7FFFFFFF >= v10 )
      {
        v10 -= v28;
        goto LABEL_66;
      }
    }
    else if ( v28 - 0x7FFFFFFF <= v10 )
    {
      v10 -= v28;
      goto LABEL_66;
    }
    v23 = 1;
    v10 = 50000;
    v39 = 1;
  }
LABEL_66:
  if ( !(unsigned int)sub_1E5DD0485A0(&v40, v24, (unsigned int)v14, (unsigned int)v10) )
    return 1;
  if ( v23 )
    return 1;
  v29 = v40;
  if ( v40 <= (int)v24 )
    return 1;
  v30 = sub_1E5DD048630(v25);
  v31 = sub_1E5DD048630(v24);
  v32 = v31;
  if ( v30 <= 0 )
  {
    if ( v30 >= 0 )
      goto LABEL_72;
    if ( v30 + 0x7FFFFFFF >= v31 )
    {
LABEL_71:
      v32 = v31 - v30;
LABEL_72:
      v33 = v39;
      goto LABEL_73;
    }
  }
  else if ( v30 - 0x7FFFFFFF <= v31 )
  {
    goto LABEL_71;
  }
  v32 = 50000;
  v33 = 1;
LABEL_73:
  v34 = sub_1E5DD048630(v29);
  if ( v34 > 0 )
  {
    if ( v34 - 0x7FFFFFFF > v32 )
      return 1;
    goto LABEL_81;
  }
  if ( v34 < 0 )
  {
    if ( v34 + 0x7FFFFFFF < v32 )
      return 1;
LABEL_81:
    v32 -= v34;
  }
  return v33
      || v32 <= 0
      || !(unsigned int)sub_1E5DD0485A0(a1, *a2, 100000, v25)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 4, a2[1], 100000, v25)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 8, 100000 - *a2 - a2[1], 100000, v25)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 12, a2[2], 100000, v29)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 16, a2[3], 100000, v29)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 20, 100000 - a2[3] - a2[2], 100000, v29)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 24, a2[4], (unsigned int)v32, 100000)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 28, a2[5], (unsigned int)v32, 100000)
      || !(unsigned int)sub_1E5DD0485A0(a1 + 32, 100000 - a2[4] - a2[5], (unsigned int)v32, 100000);
}

