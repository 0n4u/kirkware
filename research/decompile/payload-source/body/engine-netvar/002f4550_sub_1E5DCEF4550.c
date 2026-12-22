// RVA 0x2f4550  size 1740 B  kind function
// class -
// symbol sub_1E5DCEF4550  category engine-netvar
// body is Hex-Rays output, unmodified: 002f4550.c
// RVA 0x2F4550  EA 0x1E5DCEF4550  size 1740
// name sub_1E5DCEF4550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF4550(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  float v7; // xmm13_4
  float v8; // xmm1_4
  double v9; // xmm0_8
  float v10; // xmm9_4
  float v11; // xmm1_4
  double v12; // xmm0_8
  float v13; // xmm8_4
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm1_4
  double v17; // xmm0_8
  float v18; // xmm12_4
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm1_4
  double v22; // xmm0_8
  float v23; // xmm11_4
  float v24; // xmm6_4
  double v25; // xmm0_8
  float v26; // xmm15_4
  float *v27; // rsi
  float v28; // xmm6_4
  float v29; // xmm14_4
  float v30; // xmm9_4
  float v31; // xmm6_4
  float *v32; // rdi
  float v33; // xmm7_4
  float v34; // xmm13_4
  float v35; // xmm8_4
  float v36; // xmm7_4
  float *v37; // rbx
  double v38; // xmm0_8
  float v39; // xmm10_4
  float v40; // xmm4_4
  float v41; // xmm7_4
  float v42; // xmm3_4
  float v43; // xmm4_4
  float *v44; // rcx
  float *v45; // rcx
  float *v46; // rcx
  __int64 v47; // [rsp+20h] [rbp-148h] BYREF
  int v48; // [rsp+28h] [rbp-140h]
  __int64 v49; // [rsp+30h] [rbp-138h] BYREF
  int v50; // [rsp+38h] [rbp-130h]
  float v51; // [rsp+40h] [rbp-128h]
  float v52; // [rsp+44h] [rbp-124h]
  float v53; // [rsp+48h] [rbp-120h]
  __int64 v54; // [rsp+50h] [rbp-118h] BYREF
  int v55; // [rsp+58h] [rbp-110h]
  __int64 v56; // [rsp+60h] [rbp-108h] BYREF
  int v57; // [rsp+68h] [rbp-100h]
  __int64 v58; // [rsp+70h] [rbp-F8h] BYREF
  float v59; // [rsp+78h] [rbp-F0h]
  __int64 v60; // [rsp+80h] [rbp-E8h] BYREF
  float v61; // [rsp+88h] [rbp-E0h]
  __int64 v62; // [rsp+90h] [rbp-D8h] BYREF
  int v63; // [rsp+98h] [rbp-D0h]
  __int64 v64; // [rsp+170h] [rbp+8h] BYREF
  float v65; // [rsp+188h] [rbp+20h]

  v64 = a1;
  v5 = (unsigned int)TlsIndex;
  if ( dword_1E5DD77F2EC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F2EC);
    if ( dword_1E5DD77F2EC == -1 )
    {
      qword_1E5DD77F2A8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_forwardspeed");
      sub_1E5DD09BDFC(&dword_1E5DD77F2EC);
    }
  }
  if ( dword_1E5DD77F2C4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v5) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F2C4);
    if ( dword_1E5DD77F2C4 == -1 )
    {
      qword_1E5DD77F288 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_sidespeed");
      sub_1E5DD09BDFC(&dword_1E5DD77F2C4);
    }
  }
  if ( dword_1E5DD77F2C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v5) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F2C0);
    if ( dword_1E5DD77F2C0 == -1 )
    {
      qword_1E5DD77F2C8 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                            qword_1E5DD3EA888,
                            "cl_upspeed");
      sub_1E5DD09BDFC(&dword_1E5DD77F2C0);
    }
  }
  v49 = 0;
  v50 = 0;
  v47 = 0;
  v48 = 0;
  v58 = 0;
  v59 = 0.0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v60 = 0;
  v61 = 0.0;
  v62 = *(_QWORD *)(a2 + 8);
  v63 = *(_DWORD *)(a2 + 16);
  sub_1E5DCC06020(a3, (float *)&v49, (float *)&v47, (float *)&v58);
  sub_1E5DCC06020((__int64)&v62, (float *)&v54, (float *)&v56, (float *)&v60);
  v7 = *(float *)&v49;
  v8 = (float)(v7 * v7) + (float)(*((float *)&v49 + 1) * *((float *)&v49 + 1));
  if ( v8 < 0.0 )
    v9 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v9 = fsqrt(v8);
  v10 = 1.0 / *(float *)&v9;
  v11 = (float)(*(float *)&v47 * *(float *)&v47) + (float)(*((float *)&v47 + 1) * *((float *)&v47 + 1));
  if ( v11 < 0.0 )
    v12 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v12 = fsqrt(v11);
  v13 = 1.0 / *(float *)&v12;
  v14 = *(float *)&v54;
  v15 = *((float *)&v54 + 1);
  v16 = (float)(v14 * v14) + (float)(v15 * v15);
  if ( v16 < 0.0 )
    v17 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v17 = fsqrt(v16);
  v65 = (float)(1.0 / *(float *)&v17) * v15;
  v18 = (float)(1.0 / *(float *)&v17) * v14;
  v19 = *(float *)&v56;
  v20 = *((float *)&v56 + 1);
  v21 = (float)(v19 * v19) + (float)(v20 * v20);
  if ( v21 < 0.0 )
    v22 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v22 = fsqrt(v21);
  v51 = (float)(1.0 / *(float *)&v22) * v20;
  v23 = (float)(1.0 / *(float *)&v22) * v19;
  v24 = v61;
  if ( (float)(v24 * v24) < 0.0 )
    v25 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v25 = fsqrt(v61 * v61);
  v26 = (float)(1.0 / *(float *)&v25) * v24;
  v27 = (float *)(a2 + 20);
  v28 = *(float *)(a2 + 20);
  v29 = (float)(v10 * v7) * v28;
  v30 = (float)(v10 * *((float *)&v49 + 1)) * v28;
  v31 = v28 * 0.0;
  v53 = v31;
  v32 = (float *)(a2 + 24);
  v33 = *(float *)(a2 + 24);
  v34 = (float)(v13 * *(float *)&v47) * v33;
  v35 = (float)(v13 * *((float *)&v47 + 1)) * v33;
  v36 = v33 * 0.0;
  v52 = v36;
  v37 = (float *)(a2 + 28);
  *(float *)&v64 = *v37 * 0.0;
  if ( (float)(v59 * v59) < 0.0 )
    v38 = sub_1E5DD1695E0(v6);
  else
    *(float *)&v38 = fsqrt(v59 * v59);
  v39 = (float)((float)(1.0 / *(float *)&v38) * v59) * *v37;
  v40 = v36 * 0.0;
  v41 = (float)((float)((float)((float)(v34 * v18) + (float)(v35 * v65)) + (float)(v36 * 0.0))
              + (float)((float)((float)(v29 * v18) + (float)(v30 * v65)) + (float)(v31 * 0.0)))
      + (float)((float)((float)(*(float *)&v64 * v18) + (float)(*(float *)&v64 * v65)) + (float)(v39 * 0.0));
  *v27 = v41;
  v42 = (float)((float)((float)(v34 * v23) + (float)(v35 * v51)) + v40)
      + (float)((float)((float)(v29 * v23) + (float)(v30 * v51)) + (float)(v31 * 0.0));
  v43 = *(float *)&v64;
  *v32 = v42 + (float)((float)((float)(*(float *)&v64 * v23) + (float)(*(float *)&v64 * v51)) + (float)(v39 * 0.0));
  *v37 = (float)((float)((float)((float)(v35 * 0.0) + (float)(v34 * 0.0)) + (float)(v26 * v52))
               + (float)((float)((float)(v30 * 0.0) + (float)(v29 * 0.0)) + (float)(v26 * v53)))
       + (float)((float)((float)(v43 * 0.0) + (float)(v43 * 0.0)) + (float)(v26 * v39));
  LODWORD(v65) = *(_DWORD *)(qword_1E5DD77F2A8 + 84) ^ qword_1E5DD77F2A8;
  *(float *)&v64 = -v65;
  v44 = (float *)&v64;
  if ( (float)-v65 <= v41 )
    v44 = v27;
  *v27 = sub_1E5DD0D3330(v44);
  LODWORD(v65) = *(_DWORD *)(qword_1E5DD77F288 + 84) ^ qword_1E5DD77F288;
  *(float *)&v64 = -v65;
  v45 = (float *)&v64;
  if ( (float)-v65 <= *v32 )
    v45 = v32;
  *v32 = sub_1E5DD0D3330(v45);
  LODWORD(v65) = *(_DWORD *)(qword_1E5DD77F2C8 + 84) ^ qword_1E5DD77F2C8;
  *(float *)&v64 = -v65;
  v46 = (float *)&v64;
  if ( (float)-v65 <= *v37 )
    v46 = v37;
  *v37 = sub_1E5DD0D3330(v46);
}

