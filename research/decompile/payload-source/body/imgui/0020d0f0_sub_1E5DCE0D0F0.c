// RVA 0x20d0f0  size 2644 B  kind function
// class -
// symbol sub_1E5DCE0D0F0  category imgui
// body is Hex-Rays output, unmodified: 0020d0f0.c
// RVA 0x20D0F0  EA 0x1E5DCE0D0F0  size 2644
// name sub_1E5DCE0D0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE0D0F0(unsigned __int8 *a1, const char *a2, int a3)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // r13d
  unsigned __int8 *v8; // rcx
  _BYTE *v9; // rax
  float v10; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  char v14; // r9
  int v15; // ebx
  unsigned int v16; // esi
  char *v17; // rdx
  unsigned __int8 v18; // r8
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rax
  bool v22; // r14
  float v23; // xmm6_4
  __m128 v24; // xmm0
  int v25; // eax
  __int64 v26; // r10
  __int64 v27; // rbx
  float v28; // xmm7_4
  __int64 v29; // r8
  int v30; // r12d
  float v31; // xmm14_4
  float v32; // xmm12_4
  float v33; // xmm15_4
  __m128 v34; // xmm13
  __int64 v35; // rdi
  float v36; // xmm11_4
  float v37; // xmm4_4
  float v38; // xmm9_4
  unsigned int v39; // xmm8_4
  unsigned int v40; // xmm7_4
  float v41; // xmm6_4
  int v42; // eax
  __int64 v43; // rax
  float v44; // xmm12_4
  float v45; // xmm0_4
  __int64 v46; // rdx
  unsigned int v47; // ecx
  unsigned __int8 *v48; // r8
  unsigned __int8 i; // r9
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rcx
  unsigned int *v53; // r9
  __int64 v54; // rax
  float v55; // xmm2_4
  unsigned int v56; // eax
  bool v57; // bl
  unsigned __int8 v58; // bl
  __m128 v60; // [rsp+40h] [rbp-C0h] BYREF
  float v61; // [rsp+50h] [rbp-B0h] BYREF
  float v62; // [rsp+54h] [rbp-ACh]
  float v63; // [rsp+58h] [rbp-A8h]
  float v64; // [rsp+5Ch] [rbp-A4h]
  __int128 v65; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v66; // [rsp+70h] [rbp-90h] BYREF
  char v67; // [rsp+71h] [rbp-8Fh] BYREF
  _QWORD v68[2367]; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+4A78h] [rbp+4978h]
  float v70; // [rsp+4AB4h] [rbp+49B4h]
  unsigned int v71; // [rsp+4B60h] [rbp+4A60h]
  unsigned __int64 v72; // [rsp+6320h] [rbp+6220h] BYREF
  const char *v73; // [rsp+6328h] [rbp+6228h]
  int v74; // [rsp+6330h] [rbp+6230h] BYREF
  __int64 v75; // [rsp+6338h] [rbp+6238h] BYREF

  v74 = a3;
  v73 = a2;
  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(_QWORD *)(v4 + 16456);
  v6 = sub_1E5DCDC9E60(v5, a1);
  sub_1E5DCE0DB50(v68, qword_1E5DD3EA8C8);
  v7 = v69;
  v69 = 0;
  v8 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v8 )
        break;
      v9 = v8 + 1;
      if ( *v8 == 35 && *v9 == 35 )
        break;
      ++v8;
    }
    while ( v9 != (_BYTE *)-1LL );
  }
  v10 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 != v8 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v72,
      v10,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v8,
      nullptr);
    v10 = *((float *)&v72 + 1);
  }
  v11 = sub_1E5DCDD6D20();
  *(float *)&v65 = v12 + 0.0;
  *((float *)&v65 + 1) = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 6.0) + v10) + v13;
  *((float *)&v65 + 2) = v11 + v12;
  *((float *)&v65 + 3) = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 30.0) + v10) + v13;
  v61 = v12;
  v62 = v13;
  v63 = v11 + v12;
  v64 = *((float *)&v65 + 3);
  sub_1E5DCDD66B0((__int64)&v61, v6, &v65, 0);
  *(float *)&v72 = v63 - v61;
  *((float *)&v72 + 1) = v64 - v62;
  sub_1E5DCDD6540((float *)&v72, -1.0);
  v14 = sub_1E5DCE08A90((float *)&v65, v6, (char *)&v74, (char *)&v72, 0);
  v15 = ~v6;
  v16 = v15;
  v17 = "#ComboPopup";
  v18 = 35;
  do
  {
    if ( v18 == 35 && *v17 == 35 && v17[1] == 35 )
      v16 = v15;
    v16 = dword_1E5DD256440[v18 ^ (unsigned __int64)(unsigned __int8)v16] ^ (v16 >> 8);
    v18 = *v17++;
  }
  while ( v18 );
  v19 = ~v16;
  v20 = qword_1E5DD3EA8C8;
  v21 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  v22 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v21
     && *(_DWORD *)(56 * v21 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v19;
  if ( !v14 || v22 )
  {
    v23 = *(float *)(qword_1E5DD3EA8C8 + 14644);
    if ( v22 )
    {
      v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 15012);
    }
    else if ( (_BYTE)v74 )
    {
      v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
    }
    else
    {
      v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    }
  }
  else
  {
    sub_1E5DCDD7EE0(v19, 0);
    v22 = 1;
    v20 = qword_1E5DD3EA8C8;
    v23 = *(float *)(qword_1E5DD3EA8C8 + 14644);
    v24 = *(__m128 *)(qword_1E5DD3EA8C8 + 15012);
  }
  v60 = v24;
  v60.m128_f32[3] = _mm_shuffle_ps(v24, v24, 255).m128_f32[0] * *(float *)(v20 + 14576);
  v25 = sub_1E5DCDC7170(v60.m128_f32);
  sub_1E5DCDF9FB0(v26, (int *)&v65, (int *)&v65 + 2, v25, v23, 0);
  v27 = *(_QWORD *)(v5 + 664);
  v28 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  v60 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v60.m128_f32[3] = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v30 = sub_1E5DCDC7170(v60.m128_f32);
  v31 = *((float *)&v65 + 3);
  v32 = *((float *)&v65 + 2);
  v33 = *((float *)&v65 + 1);
  v34 = (__m128)(unsigned int)v65;
  if ( (v30 & 0xFF000000) != 0 )
  {
    if ( (*(_BYTE *)(v27 + 48) & 1) != 0 )
    {
      *(float *)&v72 = *((float *)&v65 + 2) - 0.5;
      *((float *)&v72 + 1) = *((float *)&v65 + 3) - 0.5;
    }
    else
    {
      *(float *)&v72 = *((float *)&v65 + 2) - 0.49000001;
      *((float *)&v72 + 1) = *((float *)&v65 + 3) - 0.49000001;
    }
    *(float *)&v75 = *(float *)&v65 + 0.5;
    *((float *)&v75 + 1) = *((float *)&v65 + 1) + 0.5;
    sub_1E5DCDF9A50(v27, (__int64)&v75, (__int64)&v72, v28, 0);
    sub_1E5DCDF7B00(v27, *(float **)(v27 + 128), *(_DWORD *)(v27 + 120), v30, 1, 1.0);
    *(_DWORD *)(v27 + 120) = 0;
    v29 = qword_1E5DD3EA8C8;
  }
  v60 = *(__m128 *)(v29 + 14836);
  v60.m128_f32[3] = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(v29 + 14576);
  v35 = *(_QWORD *)(v5 + 664);
  v36 = fmaxf((float)(*(float *)&dword_1E5DD2FAA50 * 10.0) / 15.0, 1.0);
  v37 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) - (float)(v36 * 0.5);
  v38 = v37 / 3.0;
  *(float *)&v39 = (float)((float)(v32 - (float)(*(float *)&dword_1E5DD2FAA50 * 15.0)) + (float)(v36 * 0.25))
                 + (float)(v37 / 3.0);
  *(float *)&v40 = (float)((float)((float)((float)((float)(v33 + v31) * 0.5)
                                         - (float)(*(float *)&dword_1E5DD2FAA50 * 7.0))
                                 + (float)(v36 * 0.25))
                         + v37)
                 - (float)((float)(v37 / 3.0) * 0.5);
  *(float *)&v72 = *(float *)&v39 - (float)(v37 / 3.0);
  v41 = *(float *)&v40 - (float)(v37 / 3.0);
  *((float *)&v72 + 1) = v41;
  sub_1E5DCDDF1A0(v35 + 120, (__int64 *)&v72);
  v72 = __PAIR64__(v40, v39);
  sub_1E5DCDDF1A0(v35 + 120, (__int64 *)&v72);
  *(float *)&v72 = v38 + *(float *)&v39;
  *((float *)&v72 + 1) = v41;
  sub_1E5DCDDF1A0(v35 + 120, (__int64 *)&v72);
  v42 = sub_1E5DCDC7170(v60.m128_f32);
  sub_1E5DCDF7B00(v35, *(float **)(v35 + 128), *(_DWORD *)(v35 + 120), v42, 0, v36);
  *(_DWORD *)(v35 + 120) = 0;
  sub_1E5DCDC7DB0(_mm_unpacklo_ps(v34, (__m128)LODWORD(v62)).m128_i64[0], (const char *)a1, nullptr, 1);
  v72 = 0;
  *(float *)&v75 = v32 - (float)(*(float *)&dword_1E5DD2FAA50 * 19.0);
  *((float *)&v75 + 1) = v31 - 0.0;
  v61 = (float)(*(float *)&dword_1E5DD2FAA50 * 7.0) + v34.m128_f32[0];
  v62 = (float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + v33;
  sub_1E5DCDC86C0(&v61, (float *)&v75, v73, 0, nullptr, (float *)&v72, nullptr);
  if ( !v22 )
    goto LABEL_51;
  v69 = v7;
  v43 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v43
    || *(_DWORD *)(56 * v43 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) != v19 )
  {
    v69 = 0;
    goto LABEL_51;
  }
  v44 = v32 - v34.m128_f32[0];
  if ( (v7 & 0x10) != 0 )
  {
    v70 = fmaxf(v70, v44);
  }
  else
  {
    v45 = sub_1E5DCE0D0A0(8);
    *(_DWORD *)(v46 + 18936) |= 0x10u;
    *(float *)(v46 + 18996) = v44;
    *(_DWORD *)(v46 + 19000) = 0;
    *(_DWORD *)(v46 + 19004) = 2139095039;
    *(float *)(v46 + 19008) = v45;
    *(_QWORD *)(v46 + 19016) = 0;
    *(_QWORD *)(v46 + 19024) = 0;
  }
  sub_1E5DCDC65B0((__int64)&v66, 16, (int)"##Combo_%02d", v71);
  v47 = -1;
  v48 = (unsigned __int8 *)&v67;
  for ( i = v66; i; ++v48 )
  {
    if ( i == 35 && *v48 == 35 && v48[1] == 35 )
      v47 = -1;
    v47 = dword_1E5DD256440[i ^ (unsigned __int64)(unsigned __int8)v47] ^ (v47 >> 8);
    i = *v48;
  }
  v50 = sub_1E5DCDCDF30(~v47);
  v51 = v50;
  if ( v50 && *(_BYTE *)(v50 + 183) )
  {
    v72 = 0;
    sub_1E5DCDCE7D0(v50, (__int64)&v75, (__int64)&v72);
    sub_1E5DCDCE920(&v75, v52, (float *)&v72);
    sub_1E5DCDCE590(&v61, (__int64 *)v51, &v75);
    *(_DWORD *)(v51 + 212) = 3;
    sub_1E5DCDD8B20(v60.m128_f32);
    v72 = __PAIR64__(LODWORD(v31), v34.m128_u32[0]);
    sub_1E5DCDD87E0((__int64)&v75, (float *)&v72, &v61, v53, v60.m128_f32, (float *)&v65, 1);
    v54 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 1u;
    *(float *)(v54 + 18952) = *(float *)&v75 + 0.0;
    v55 = *(float *)&dword_1E5DD2FAA50;
    *(float *)(v54 + 18956) = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + *((float *)&v75 + 1);
    *(_QWORD *)(v54 + 18960) = 0;
    *(_DWORD *)(v54 + 18940) = 1;
  }
  else
  {
    v55 = *(float *)&dword_1E5DD2FAA50;
  }
  *(float *)&v72 = v55 * 3.0;
  *((float *)&v72 + 1) = v55 * 4.0;
  sub_1E5DCDC7AC0(2, &v72);
  sub_1E5DCDC7A40(9, *(float *)&dword_1E5DD2FAA50 * 3.0);
  sub_1E5DCDC7A40(10, 1.0);
  v60 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v60.m128_f32[3] = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v56 = sub_1E5DCDC7170(v60.m128_f32);
  sub_1E5DCDC77F0(8, v56);
  v57 = sub_1E5DCDD0520(&v66, nullptr, 67109191);
  sub_1E5DCDC7B50(3);
  sub_1E5DCDC79E0(1);
  if ( !v57 )
  {
    sub_1E5DCDD8650();
LABEL_51:
    v58 = 0;
    goto LABEL_52;
  }
  v58 = 1;
LABEL_52:
  sub_1E5DCDDF5D0(v68);
  return v58;
}

