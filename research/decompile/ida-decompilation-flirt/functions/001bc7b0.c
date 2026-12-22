// RVA 0x1BC7B0  EA 0x1E5DCDBC7B0  size 1700
// name sub_1E5DCDBC7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDBC7B0(__int64 a1, __int64 a2, float *a3, __int64 a4, int a5, int a6, float a7)
{
  __int64 v9; // rcx
  float v10; // xmm8_4
  float v11; // xmm7_4
  __int128 v12; // xmm6
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm6_4
  float v19; // xmm9_4
  __int64 v20; // rcx
  float v21; // xmm10_4
  double v22; // xmm2_8
  __int64 v23; // xmm0_8
  float v24; // xmm14_4
  float v25; // xmm7_4
  float v26; // xmm8_4
  int v27; // edi
  __int64 v28; // rax
  float v29; // xmm11_4
  float v30; // xmm12_4
  float v31; // xmm13_4
  __int128 v32; // xmm15
  int v33; // xmm13_4
  __m128 v34; // xmm14
  __m128 v35; // xmm15
  __int64 v36; // rcx
  __int64 v37; // rbx
  float v38; // xmm10_4
  float v39; // xmm11_4
  float v40; // xmm12_4
  float v41; // xmm2_4
  float v42; // xmm9_4
  float v43; // xmm2_4
  float v44; // xmm2_4
  float v45; // xmm7_4
  float v46; // xmm6_4
  float v47; // xmm8_4
  float v48; // xmm2_4
  float v49; // xmm10_4
  float v50; // xmm10_4
  float v51; // xmm9_4
  bool v52; // cc
  __int64 v54; // [rsp+38h] [rbp-D0h] BYREF
  float v55; // [rsp+40h] [rbp-C8h]
  int v56; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+4Ch] [rbp-BCh]
  _DWORD v58[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+78h] [rbp-90h]
  int v60; // [rsp+80h] [rbp-88h]
  __int64 v61; // [rsp+88h] [rbp-80h]
  int v62; // [rsp+90h] [rbp-78h]
  __int16 v63; // [rsp+A0h] [rbp-68h]
  __int128 v64; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v65; // [rsp+B8h] [rbp-50h]
  float v66; // [rsp+C8h] [rbp-40h]
  float v67; // [rsp+D4h] [rbp-34h]
  char v68; // [rsp+DEh] [rbp-2Ah]
  char v69; // [rsp+DFh] [rbp-29h]
  char v70; // [rsp+F2h] [rbp-16h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  void **v72; // [rsp+118h] [rbp+10h] BYREF
  __int64 v73; // [rsp+120h] [rbp+18h]
  __int128 v74; // [rsp+130h] [rbp+28h]
  float v75; // [rsp+208h] [rbp+100h]
  float v76; // [rsp+210h] [rbp+108h]
  float v77; // [rsp+220h] [rbp+118h]
  float v78; // [rsp+228h] [rbp+120h]

  if ( qword_1E5DD3D5F48 != qword_1E5DD3D5F50 )
    qword_1E5DD3D5F50 = qword_1E5DD3D5F48;
  qword_1E5DD3D5F78 = *(_QWORD *)a2;
  dword_1E5DD3D5F80 = *(_DWORD *)(a2 + 8);
  v54 = 0;
  v55 = 0.0;
  sub_1E5DCC05F00(a3, (float *)&v54);
  v10 = *((float *)&v54 + 1);
  v11 = *(float *)&v54;
  v12 = LODWORD(v55);
  v13 = (float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(*(float *)&v12 * *(float *)&v12);
  if ( v13 < 0.0 )
    v14 = sqrtf(v13);
  else
    v14 = fsqrt(v13);
  v15 = v14 + COERCE_FLOAT(1);
  v16 = v11 / v15;
  v17 = v10 / v15;
  v18 = *(float *)&v12 / v15;
  v19 = sub_1E5DCDBC630(v9, a4);
  v21 = sub_1E5DCDBC700(v20, 0.050000001);
  v77 = v21;
  if ( !qword_1E5DD3EA8B8 || (v22 = *(double *)(qword_1E5DD3EA8B8 + 40), v22 <= 0.0) )
    v22 = 0.01515151560306549;
  v23 = *(_QWORD *)a2;
  v24 = v22;
  v55 = *(float *)(a2 + 8);
  v75 = v24;
  v54 = v23;
  v25 = v16 * v19;
  v26 = v17 * v19;
  *(float *)&v12 = v18 * v19;
  sub_1E5DCD4A740((const void **)&qword_1E5DD3D5F48, (__int64)&v54);
  v27 = 0;
  v72 = &CTraceFilter::`vftable';
  v28 = v73;
  LODWORD(v74) = 0;
  if ( a4 )
    v28 = a4;
  v76 = 0.0;
  v73 = v28;
  if ( a7 > 0.0 )
  {
    v29 = v55;
    v30 = *((float *)&v54 + 1);
    v31 = *(float *)&v54;
    while ( 1 )
    {
      *(float *)v58 = v31;
      v59 = 0;
      *(float *)&v58[1] = v30;
      v32 = v12;
      v60 = 0;
      *(float *)&v32 = *(float *)&v12 - (float)(v24 * v21);
      *(float *)&v58[2] = v29;
      v61 = 0;
      v62 = 0;
      v63 = 257;
      v66 = 0.0;
      *(float *)&v58[4] = (float)((float)(v25 * v24) + v31) - v31;
      *(float *)&v58[5] = (float)((float)(v26 * v24) + v30) - v30;
      v65 = 0;
      *(float *)&v58[6] = (float)((float)(*(float *)&v32 * v75) + v29) - v29;
      v64 = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, __int64, void ***, __int128 *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
        qword_1E5DD3EA898,
        v58,
        1174421507,
        &v72,
        &v64);
      if ( v67 < 1.0 || v68 || v69 )
      {
        v33 = DWORD1(v65);
        v34 = (__m128)HIDWORD(v64);
        v35 = (__m128)(unsigned int)v65;
        v56 = HIDWORD(v64);
        v78 = *((float *)&v65 + 1);
        v57 = v65;
        sub_1E5DCD4A740((const void **)&qword_1E5DD3D5F48, (__int64)&v56);
        if ( (v70 & 4) != 0
          || (v37 = v71) != 0
          && (v71 != a4 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v71 + 1056LL))(v71)
           || *(_BYTE *)(v37 + 508)) )
        {
          LODWORD(qword_1E5DD3D5F78) = v34.m128_i32[0];
          HIDWORD(qword_1E5DD3D5F78) = v35.m128_i32[0];
          dword_1E5DD3D5F80 = v33;
          return 1;
        }
        v38 = v25;
        v39 = v26;
        v40 = *(float *)&v12;
        v41 = (float)((float)(v26 * v26) + (float)(v25 * v25)) + (float)(*(float *)&v12 * *(float *)&v12);
        if ( v41 < 0.0 )
          v42 = sqrtf(v41);
        else
          v42 = fsqrt(v41);
        if ( v42 > 0.0 )
        {
          v38 = v25 / (float)(v42 + COERCE_FLOAT(1));
          v39 = v26 / (float)(v42 + COERCE_FLOAT(1));
          v40 = *(float *)&v12 / (float)(v42 + COERCE_FLOAT(1));
        }
        v12 = LODWORD(v66);
        v43 = (float)((float)((float)(v38 * -1.0) * *((float *)&v65 + 2))
                    - (float)((float)(v39 * 1.0) * *((float *)&v65 + 3)))
            - (float)((float)(v40 * 1.0) * v66);
        if ( v43 >= 0.5 || v42 <= 100.0 || v27 >= 12 )
        {
          dword_1E5DD3D5F80 = v33;
          qword_1E5DD3D5F78 = _mm_unpacklo_ps(v34, v35).m128_u64[0];
          return 1;
        }
        v44 = v43 + v43;
        v45 = (float)(*((float *)&v65 + 2) * v44) + v38;
        v46 = (float)(v66 * v44) + v40;
        v47 = (float)(*((float *)&v65 + 3) * v44) + v39;
        v48 = (float)((float)(v47 * v47) + (float)(v45 * v45)) + (float)(v46 * v46);
        if ( v48 < 0.0 )
          v49 = sqrtf(v48);
        else
          v49 = fsqrt(v48);
        v50 = v49 + COERCE_FLOAT(1);
        v51 = v42 * 0.75;
        ++v27;
        v77 = sub_1E5DCDBC700(v36, 1.0);
        v31 = (float)(*((float *)&v65 + 2) * 1.5) + v34.m128_f32[0];
        v25 = (float)(v45 / v50) * v51;
        v30 = (float)(*((float *)&v65 + 3) * 1.5) + v35.m128_f32[0];
        v29 = (float)(v66 * 1.5) + v78;
        v26 = (float)(v47 / v50) * v51;
        *(float *)&v12 = (float)(v46 / v50) * v51;
      }
      else
      {
        *(float *)&v54 = (float)(v25 * v24) + v31;
        *((float *)&v54 + 1) = (float)(v26 * v24) + v30;
        v55 = (float)(*(float *)&v32 * v75) + v29;
        v31 = *(float *)&v54;
        v30 = *((float *)&v54 + 1);
        v29 = v55;
        sub_1E5DCD4A740((const void **)&qword_1E5DD3D5F48, (__int64)&v54);
        if ( 0xAAAAAAAAAAAAAAABuLL * ((qword_1E5DD3D5F50 - qword_1E5DD3D5F48) >> 2) > 0x800 )
          break;
        v12 = v32;
      }
      v24 = v75;
      v52 = a7 <= (float)(v75 + v76);
      v76 = v75 + v76;
      if ( v52 )
        break;
      v21 = v77;
    }
  }
  if ( qword_1E5DD3D5F48 != qword_1E5DD3D5F50 )
  {
    qword_1E5DD3D5F78 = *(_QWORD *)(qword_1E5DD3D5F50 - 12);
    dword_1E5DD3D5F80 = *(_DWORD *)(qword_1E5DD3D5F50 - 4);
  }
  return qword_1E5DD3D5F48 != qword_1E5DD3D5F50;
}

