// RVA 0x21d3c0  size 1778 B  kind function
// class -
// symbol sub_1E5DCE1D3C0  category unknown
// body is Hex-Rays output, unmodified: 0021d3c0.c
// RVA 0x21D3C0  EA 0x1E5DCE1D3C0  size 1778
// name sub_1E5DCE1D3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1D3C0(unsigned __int8 *a1, char a2, unsigned int a3, float *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rbx
  int v9; // r13d
  unsigned __int8 *v10; // rdx
  _BYTE *v11; // rcx
  float v12; // xmm12_4
  float v13; // xmm10_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  float v16; // xmm9_4
  float v17; // xmm7_4
  int v18; // r15d
  float *v19; // rax
  float v20; // xmm6_4
  float v21; // xmm4_4
  float v22; // xmm3_4
  float v23; // xmm2_4
  float v24; // xmm0_4
  int v25; // xmm6_4
  int v26; // xmm7_4
  int v27; // edi
  char v28; // al
  int v29; // eax
  int v30; // edx
  int v31; // ecx
  int v32; // edx
  int v33; // ecx
  char v34; // di
  char v35; // al
  float v36; // xmm6_4
  char v37; // r12
  unsigned int v38; // eax
  float v39; // xmm8_4
  float v40; // xmm7_4
  __int64 v41; // r11
  int v42; // ecx
  int v43; // edx
  float v44; // xmm2_4
  float v45; // xmm3_4
  int v46; // r8d
  int v47; // eax
  char v48; // r13
  char v49; // di
  float v50; // xmm0_4
  int v51; // eax
  unsigned __int8 *v52; // r8
  _BYTE *v53; // rax
  __m128 v54; // xmm0
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  unsigned __int64 v58; // r8
  __int64 v59; // r10
  __int64 v60; // r9
  __int64 v61; // rax
  __int64 v63; // rcx
  float v64; // xmm2_4
  __int64 v65; // rcx
  char v67; // [rsp+58h] [rbp-79h] BYREF
  char v68[3]; // [rsp+59h] [rbp-78h] BYREF
  int v69; // [rsp+5Ch] [rbp-75h]
  float v70; // [rsp+60h] [rbp-71h] BYREF
  float v71; // [rsp+64h] [rbp-6Dh]
  float v72; // [rsp+68h] [rbp-69h] BYREF
  float v73; // [rsp+6Ch] [rbp-65h]
  float v74; // [rsp+70h] [rbp-61h] BYREF
  float v75; // [rsp+74h] [rbp-5Dh]
  __m128 v76; // [rsp+78h] [rbp-59h] BYREF

  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v8 = *(_QWORD *)(v4 + 16456);
  if ( *(_BYTE *)(v8 + 187) )
    return 0;
  v9 = sub_1E5DCDC9E60(v8, a1);
  v10 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v10 )
        break;
      v11 = v10 + 1;
      if ( *v10 == 35 && *v11 == 35 )
        break;
      ++v10;
    }
    while ( v11 != (_BYTE *)-1LL );
  }
  v12 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v10 )
  {
    v13 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v70,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v10,
      nullptr);
    v12 = v71;
    v13 = (float)(int)(float)(v70 + 0.99998999);
  }
  v14 = a4[1];
  if ( v14 == 0.0 )
    v14 = v12;
  v15 = *a4;
  if ( *a4 == 0.0 )
    v15 = v13;
  v16 = *(float *)(v8 + 260) + *(float *)(v8 + 312);
  v17 = *(float *)(v8 + 256);
  v70 = v15;
  v71 = v14;
  sub_1E5DCDD6540(&v70, 0.0);
  v18 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v17 = *(float *)(v8 + 552);
    v19 = (float *)(v8 + 560);
  }
  else
  {
    v19 = (float *)(v8 + 544);
  }
  if ( *a4 == 0.0 || (a3 & 0x1000000) != 0 )
    v15 = fmaxf(v13, *v19 - v17);
  v72 = v17;
  v73 = v16;
  v20 = v15 + v17;
  v75 = v16 + v14;
  v74 = v20;
  if ( (a3 & 0x4000000) == 0 )
  {
    if ( (a3 & 2) != 0 )
      v21 = 0.0;
    else
      v21 = *(float *)(v4 + 14652);
    v22 = *(float *)(v4 + 14656);
    v23 = (float)(int)(float)(v21 * 0.5);
    v24 = (float)(int)(float)(v22 * 0.5);
    v72 = v17 - v23;
    v74 = (float)(v21 - v23) + v20;
    v73 = v16 - v24;
    v75 = (float)(v22 - v24) + (float)(v16 + v14);
  }
  v25 = *(_DWORD *)(v8 + 568);
  v26 = *(_DWORD *)(v8 + 576);
  v27 = a3 & 8;
  if ( (a3 & 2) != 0 )
  {
    *(_DWORD *)(v8 + 568) = *(_DWORD *)(v8 + 552);
    *(_DWORD *)(v8 + 576) = *(_DWORD *)(v8 + 560);
    v28 = sub_1E5DCDD66B0((__int64)&v72, v9, nullptr, v27 != 0 ? 4 : 0);
    *(_DWORD *)(v8 + 568) = v25;
    *(_DWORD *)(v8 + 576) = v26;
    v69 = a3 & 8;
  }
  else
  {
    v69 = a3 & 8;
    v28 = sub_1E5DCDD66B0((__int64)&v72, v9, nullptr, v27 != 0 ? 4 : 0);
  }
  if ( !v28 )
    return 0;
  v29 = *(_DWORD *)(v4 + 18832) & 4;
  v70 = *(float *)&v29;
  if ( (a3 & 8) != 0 && *(float *)&v29 == 0.0 )
    sub_1E5DCDD3240(1);
  if ( (a3 & 2) != 0 )
  {
    if ( *(_QWORD *)(v8 + 424) )
    {
      sub_1E5DCE077F0();
    }
    else if ( *(_QWORD *)(v4 + 19944) )
    {
      sub_1E5DCE06940();
    }
  }
  v30 = (a3 >> 3) & 0x20000 | 0x100000;
  if ( (a3 & 0x8000000) == 0 )
    v30 = (a3 >> 3) & 0x20000;
  v31 = v30 | 0x10;
  if ( (a3 & 0x400000) == 0 )
    v31 = v30;
  v32 = v31 | 0x80;
  if ( (a3 & 0x800000) == 0 )
    v32 = v31;
  v33 = v32 | 0x120;
  if ( (a3 & 4) == 0 )
    v33 = v32;
  if ( (a3 & 0x10) != 0 || (*(_DWORD *)(v4 + 18876) & 0x200) != 0 )
    v33 |= 0x1000u;
  v34 = a2;
  v35 = sub_1E5DCE08A90(&v72, v9, &v67, v68, v33);
  v36 = v75;
  v37 = v35;
  v38 = a3;
  v39 = v73;
  v40 = v72;
  v41 = qword_1E5DD3EA8C8;
  if ( (a3 & 0x200000) != 0 )
  {
    v42 = *(_DWORD *)(v4 + 19256);
    if ( v42 )
    {
      if ( *(_DWORD *)(v4 + 19260) == *(_DWORD *)(v4 + 18828) && v42 == v9 )
      {
        v37 = 1;
        a2 = 1;
        goto LABEL_57;
      }
      v38 = a3;
    }
  }
  if ( !v37 && (!v67 || (v38 & 0x2000000) == 0) )
  {
    v48 = a2;
    goto LABEL_70;
  }
LABEL_57:
  if ( !*(_BYTE *)(v4 + 19299) && *(_QWORD *)(v4 + 19224) == v8 )
  {
    v43 = *(_DWORD *)(v8 + 344);
    if ( *(_DWORD *)(v4 + 19280) == v43 )
    {
      v44 = *(float *)(v8 + 272);
      v45 = *(float *)(v8 + 276);
      v46 = *(_DWORD *)(v4 + 18828);
      v76.m128_f32[0] = v72 - v44;
      v76.m128_f32[1] = v73 - v45;
      v76.m128_f32[2] = v74 - v44;
      v76.m128_f32[3] = v75 - v45;
      sub_1E5DCDD8F00(v9, v43, v46, &v76);
      *(_BYTE *)(v4 + 19298) = 1;
    }
  }
  if ( v37 && *(__int16 *)(v41 + 24162) <= 0 )
  {
    v47 = *(_DWORD *)(v41 + 16552);
    if ( v47 == v9 || !v47 )
      *(_WORD *)(v41 + 16568) = 257;
    *(_DWORD *)(v41 + 18880) |= 4u;
  }
  v48 = a2;
  if ( a2 != v34 )
    *(_DWORD *)(v4 + 18880) |= 8u;
LABEL_70:
  if ( v18 )
  {
    if ( *(_QWORD *)(v8 + 424) )
    {
      sub_1E5DCE078B0();
LABEL_75:
      v41 = qword_1E5DD3EA8C8;
      goto LABEL_76;
    }
    if ( *(_QWORD *)(v4 + 19944) )
    {
      sub_1E5DCE06A10();
      goto LABEL_75;
    }
  }
LABEL_76:
  v49 = v67;
  if ( v67 )
  {
    v50 = *(float *)(v41 + 14576) * 0.039999999;
    v76 = *(__m128 *)(v41 + 14820);
    v76.m128_f32[3] = _mm_shuffle_ps(v76, v76, 255).m128_f32[0] * v50;
    v51 = sub_1E5DCDC7170(v76.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v8 + 664), (int *)&v72, (int *)&v74, v51, 0.0, 0);
    v41 = qword_1E5DD3EA8C8;
  }
  v52 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v52 )
        break;
      v53 = v52 + 1;
      if ( *v52 == 35 && *v53 == 35 )
        break;
      ++v52;
    }
    while ( v53 != (_BYTE *)-1LL );
  }
  if ( v48 )
  {
    v54 = *(__m128 *)(v41 + 14804);
  }
  else if ( v49 )
  {
    v54 = *(__m128 *)(v41 + 14820);
  }
  else
  {
    v54 = *(__m128 *)(v41 + 14836);
  }
  v76 = v54;
  v76.m128_f32[3] = _mm_shuffle_ps(v54, v54, 255).m128_f32[0] * *(float *)(v41 + 14576);
  v55 = sub_1E5DCDC7170(v76.m128_f32);
  v60 = v55;
  v72 = v40 + 8.0;
  v73 = (float)((float)(v36 + v39) * 0.5) - (float)(v12 * 0.5);
  if ( (v55 & 0xFF000000) != 0 )
  {
    if ( !v58 )
    {
      v61 = -1;
      while ( a1[++v61] != 0 )
        ;
      v58 = (unsigned __int64)&a1[v61];
    }
    if ( a1 != (unsigned __int8 *)v58 )
    {
      v63 = *(_QWORD *)(v59 + 56);
      v64 = *(float *)(v63 + 16);
      v65 = *(_QWORD *)(v63 + 8);
      v76 = *(__m128 *)(v59 + 136);
      sub_1E5DCDFF2D0(v65, (int *)v59, v64, &v72, v60, v76.m128_f32, a1, v58, 0.0, 0);
    }
  }
  if ( v37 && (*(_DWORD *)(v8 + 20) & 0x4000000) != 0 && (a3 & 1) == 0 && (*(_BYTE *)(v4 + 18876) & 0x20) == 0 )
    sub_1E5DCDD8370();
  if ( v69 )
  {
    if ( v70 == 0.0 )
      sub_1E5DCDD32F0(v57, v56, v58, v60);
  }
  return v37;
}

