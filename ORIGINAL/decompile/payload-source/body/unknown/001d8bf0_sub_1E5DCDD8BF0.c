// RVA 0x1d8bf0  size 605 B  kind function
// class -
// symbol sub_1E5DCDD8BF0  category unknown
// body is Hex-Rays output, unmodified: 001d8bf0.c
// RVA 0x1D8BF0  EA 0x1E5DCDD8BF0  size 605
// name sub_1E5DCDD8BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDD8BF0(_QWORD *a1)
{
  __int64 v2; // r10
  __int64 v3; // r11
  int v4; // ecx
  float v5; // xmm2_4
  __int64 v6; // rcx
  float v7; // xmm0_4
  float v8; // xmm1_4
  float *v9; // rdx
  float v11; // xmm0_4
  float v12; // xmm6_4
  __int64 v13; // r10
  _BYTE *v14; // r11
  bool v15; // zf
  float v16; // xmm1_4
  float v17; // xmm6_4
  float v18; // [rsp+40h] [rbp-30h] BYREF
  float v19; // [rsp+44h] [rbp-2Ch]
  float v20; // [rsp+48h] [rbp-28h]
  float v21; // [rsp+4Ch] [rbp-24h]
  float v22[4]; // [rsp+50h] [rbp-20h] BYREF
  float v23; // [rsp+88h] [rbp+18h] BYREF
  float v24; // [rsp+8Ch] [rbp+1Ch]
  float v25; // [rsp+90h] [rbp+20h] BYREF
  float v26; // [rsp+94h] [rbp+24h]

  sub_1E5DCDD8B20(v22);
  v4 = *(_DWORD *)(v2 + 20);
  if ( (v4 & 0x10000000) != 0 )
  {
    v5 = *(float *)(v3 + 14660);
    v6 = *(_QWORD *)(88 * (*(int *)(v3 + 16408) - 2LL) + *(_QWORD *)(v3 + 16416));
    if ( *(_BYTE *)(v6 + 355) )
    {
      v19 = *(float *)(v6 + 572);
      v21 = *(float *)(v6 + 580);
      v18 = -3.4028235e38;
      v20 = 3.4028235e38;
    }
    else
    {
      v7 = *(float *)(v6 + 32);
      v19 = -3.4028235e38;
      v8 = v7 + *(float *)(v6 + 40);
      v21 = 3.4028235e38;
      v18 = v7 + v5;
      v20 = (float)(v8 - v5) - *(float *)(v6 + 172);
    }
    v9 = (float *)(v2 + 32);
    goto LABEL_6;
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    v9 = (float *)(v2 + 32);
    v11 = *(float *)(v2 + 36);
    v18 = *(float *)(v2 + 32);
    v19 = v11;
    v20 = v18;
    v21 = v11;
LABEL_6:
    sub_1E5DCDD87E0((__int64)a1, v9, (float *)(v2 + 40), (unsigned int *)(v2 + 212), v22, &v18, 0);
    return a1;
  }
  if ( (v4 & 0x2000000) != 0 )
  {
    v12 = *(float *)(v3 + 14788);
    sub_1E5DCDD9ED0(&v23);
    v15 = v14[19298] == 0;
    v26 = (float)(v12 * 10.0) + v24;
    v25 = (float)(v12 * 16.0) + v23;
    if ( v15 && v14[19299] && (v14[8] & 4) == 0 )
    {
      v16 = v24;
      v21 = v24 + 8.0;
      v18 = v23 - 16.0;
      v20 = v23 + 16.0;
    }
    else
    {
      v17 = v12 * 24.0;
      v16 = v24;
      v18 = v23 - 16.0;
      v20 = v17 + v23;
      v21 = v17 + v24;
    }
    v19 = v16 - 8.0;
    sub_1E5DCDD87E0((__int64)a1, &v25, (float *)(v13 + 40), (unsigned int *)(v13 + 212), v22, &v18, 2);
    return a1;
  }
  else
  {
    *a1 = *(_QWORD *)(v2 + 32);
    return a1;
  }
}

