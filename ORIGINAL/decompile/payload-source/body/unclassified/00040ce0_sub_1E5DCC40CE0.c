// RVA 0x40ce0  size 2369 B  kind function
// class -
// symbol sub_1E5DCC40CE0  category unclassified
// body is Hex-Rays output, unmodified: 00040ce0.c
// RVA 0x40CE0  EA 0x1E5DCC40CE0  size 2369
// name sub_1E5DCC40CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC40CE0(__int64 a1, float *a2, float *a3, float *a4, int a5, int a6)
{
  char v10; // al
  float v11; // xmm5_4
  float v12; // xmm6_4
  float v13; // xmm8_4
  float v14; // xmm9_4
  float v15; // xmm10_4
  float v16; // xmm1_4
  float v17; // xmm11_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float *v20; // rax
  float v21; // xmm9_4
  float v22; // xmm11_4
  float v23; // xmm9_4
  float v24; // xmm7_4
  float v25; // xmm10_4
  float v26; // xmm11_4
  __int64 v27; // r15
  __int64 v28; // rcx
  int v29; // eax
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v31; // r14
  _BYTE *v32; // rsi
  _BYTE *v33; // rcx
  unsigned __int64 v34; // rsi
  __int64 v35; // rax
  _QWORD *v36; // rbx
  int v37; // r14d
  __int64 v38; // rsi
  __int64 v39; // rbx
  float v40; // xmm8_4
  double v41; // xmm0_8
  float v42; // xmm6_4
  __int64 v43; // rbx
  float v44; // xmm2_4
  float v45; // xmm3_4
  float v46; // xmm4_4
  float v47; // xmm0_4
  float v48; // xmm3_4
  float v49; // xmm0_4
  float v50; // xmm2_4
  float v51; // xmm3_4
  float v52; // xmm1_4
  float v53; // xmm0_4
  float v54; // xmm4_4
  float v55; // xmm2_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  char v58; // r8
  char v59; // r8
  float v60; // xmm13_4
  float v61; // xmm14_4
  int v62; // eax
  float v63; // xmm1_4
  float v64; // xmm0_4
  float v65; // xmm3_4
  int v66; // eax
  int v67; // r8d
  int v68; // eax
  float v69; // xmm2_4
  float v70; // xmm5_4
  int v71; // r10d
  int v72; // eax
  float v73; // xmm5_4
  float v74; // xmm2_4
  int v75; // r10d
  __int64 v76; // rcx
  __int64 v77; // rcx
  int *v78; // rax
  int v79; // xmm6_4
  int v80; // xmm7_4
  __int64 v81; // rcx
  __int64 v82; // rsi
  __int64 i; // rbx
  int v84; // ecx
  __int64 v85; // rax
  int v86; // ecx
  __int64 v87; // rax
  __int64 v88; // xmm0_8
  int v89; // ecx
  __int64 v90; // rax
  float v91; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v92; // [rsp+38h] [rbp-C8h] BYREF
  float v93; // [rsp+40h] [rbp-C0h]
  __int64 v94; // [rsp+48h] [rbp-B8h] BYREF
  float v95; // [rsp+50h] [rbp-B0h]
  __int64 v96; // [rsp+58h] [rbp-A8h] BYREF
  float v97; // [rsp+60h] [rbp-A0h]
  float v98; // [rsp+68h] [rbp-98h]
  float v99; // [rsp+6Ch] [rbp-94h]
  float v100[4]; // [rsp+70h] [rbp-90h] BYREF
  float v101[4]; // [rsp+80h] [rbp-80h] BYREF
  float v102[4]; // [rsp+90h] [rbp-70h] BYREF
  float v103[3]; // [rsp+A0h] [rbp-60h] BYREF
  float v104[3]; // [rsp+ACh] [rbp-54h] BYREF
  float v105[4]; // [rsp+B8h] [rbp-48h] BYREF
  float v106[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v107[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v108; // [rsp+F0h] [rbp-10h]
  int v109; // [rsp+F4h] [rbp-Ch]
  int v110; // [rsp+F8h] [rbp-8h]
  float v111; // [rsp+FCh] [rbp-4h]
  float v112; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( a1 )
  {
    if ( byte_1E5DD43C64A )
    {
      v10 = byte_1E5DD43C649;
    }
    else
    {
      byte_1E5DD43C64A = 1;
      v10 = sub_1E5DCC3F020((__int64)byte_1E5DD247AC0, 55256);
      byte_1E5DD43C649 = v10;
    }
    if ( v10 && qword_1E5DD76B268 != (_QWORD)xmmword_1E5DD76B270 )
    {
      v11 = a3[2];
      v12 = *a3;
      v13 = a3[1];
      v14 = *a4;
      v15 = a4[1];
      v16 = *a4 - *a3;
      v17 = a4[2];
      v18 = v15 - v13;
      v19 = v17 - v11;
      v91 = v16;
      v112 = v15 - v13;
      if ( (float)(v17 - v11) < 1.0 )
        v19 = 72.0;
      if ( v16 < 1.0 )
      {
        v91 = 32.0;
        v16 = 32.0;
      }
      if ( v18 < 1.0 )
      {
        v112 = 32.0;
        v18 = 32.0;
      }
      v20 = &v112;
      v21 = v14 + v12;
      v22 = v17 + v11;
      if ( v18 <= v16 )
        v20 = &v91;
      v23 = (float)(v21 * 0.5) + *a2;
      v24 = fmaxf(*v20, v19) * 0.92000002;
      v25 = (float)((float)(v15 + v13) * 0.5) + a2[1];
      v26 = (float)(v22 * 0.5) + a2[2];
      sub_1E5DCC07870((float *)&v94);
      *(float *)&v92 = *(float *)&v94 - v23;
      *((float *)&v92 + 1) = *((float *)&v94 + 1) - v25;
      v93 = v95 - v26;
      sub_1E5DCC3E820(v105, (float *)&v92);
      v27 = (unsigned int)TlsIndex;
      v28 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
      v29 = *(_DWORD *)(v28 + 328);
      if ( (v29 & 1) == 0 )
      {
        *(_DWORD *)(v28 + 328) = v29 | 1;
        sub_1E5DD09C50C(sub_1E5DD18A380);
      }
      ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
      v31 = ThreadLocalStoragePointer[v27] + 304LL;
      v32 = *(_BYTE **)(ThreadLocalStoragePointer[v27] + 312LL);
      v33 = *(_BYTE **)v31;
      if ( *(_BYTE **)v31 != v32 )
      {
        *(_QWORD *)(ThreadLocalStoragePointer[v27] + 312LL) = v33;
        v32 = v33;
      }
      if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(v31 + 16) - (_QWORD)v33) >> 3) < 0x400 )
      {
        v34 = 0xCCCCCCCCCCCCCCCDuLL * ((v32 - v33) >> 3);
        v35 = sub_1E5DD09BEE4(40999);
        if ( !v35 )
          invalid_parameter_noinfo_noreturn();
        v36 = (_QWORD *)((v35 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v36 - 1) = v35;
        memmove(v36, *(const void **)v31, *(_QWORD *)(v31 + 8) - *(_QWORD *)v31);
        sub_1E5DCC48FB0(v31, v36, v34, 1024);
      }
      v37 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 48) = v37 | 5;
      v38 = xmmword_1E5DD76B270;
      v39 = qword_1E5DD76B268;
      v99 = (float)(unsigned __int8)a6 / 255.0;
      v98 = (float)BYTE1(a6) / 255.0;
      v91 = (float)BYTE2(a6) / 255.0;
      v112 = (float)HIBYTE(a6) / 255.0;
      if ( qword_1E5DD76B268 != (_QWORD)xmmword_1E5DD76B270 )
      {
        LODWORD(v40) = COERCE_UNSIGNED_INT64(sub_1E5DD169290());
        v41 = sub_1E5DD166ED0();
        v42 = *(float *)&v41;
        v43 = v39 + 8;
        do
        {
          v94 = 0;
          v44 = v24 * *(float *)(v43 - 8);
          v95 = 0.0;
          v96 = 0;
          v45 = v24 * *(float *)(v43 - 4);
          v97 = 0.0;
          v92 = 0;
          v93 = 0.0;
          v46 = v24 * *(float *)(v43 + 4);
          v47 = (float)(v24 * *(float *)v43) + v26;
          v100[0] = (float)((float)(v44 * v42) - (float)(v45 * v40)) + v23;
          v100[2] = v47;
          v100[1] = (float)((float)(v45 * v42) + (float)(v44 * v40)) + v25;
          v48 = v24 * *(float *)(v43 + 8);
          v49 = v40 * v48;
          v50 = v42 * v48;
          v51 = v24 * *(float *)(v43 + 20);
          v52 = (float)(v42 * v46) - v49;
          v53 = v40 * v46;
          v54 = v24 * *(float *)(v43 + 16);
          v55 = v50 + v53;
          v56 = v24 * *(float *)(v43 + 12);
          v101[0] = v52 + v23;
          v101[2] = v56 + v26;
          v101[1] = v55 + v25;
          v57 = (float)(v24 * *(float *)(v43 + 24)) + v26;
          v102[0] = (float)((float)(v42 * v54) - (float)(v40 * v51)) + v23;
          v102[2] = v57;
          v102[1] = (float)((float)(v42 * v51) + (float)(v40 * v54)) + v25;
          WorldToScreen(v100, (float *)&v94, 0);
          WorldToScreen(v101, (float *)&v96, v58);
          WorldToScreen(v102, (float *)&v92, v59);
          if ( v95 >= 0.001 )
          {
            v60 = v97;
            if ( v97 >= 0.001 )
            {
              v61 = v93;
              if ( v93 >= 0.001
                && (float)((float)((float)(*((float *)&v92 + 1) - *((float *)&v94 + 1))
                                 * (float)(*(float *)&v96 - *(float *)&v94))
                         - (float)((float)(*((float *)&v96 + 1) - *((float *)&v94 + 1))
                                 * (float)(*(float *)&v92 - *(float *)&v94))) < 0.0 )
              {
                v62 = *(unsigned __int8 *)(v43 + 67);
                v63 = *(float *)(v43 + 28);
                v107[2] = v92;
                v64 = (float)v62;
                v65 = *(float *)(v43 + 32);
                v66 = *(unsigned __int8 *)(v43 + 66);
                v107[0] = v94;
                v107[1] = v96;
                v67 = (unsigned __int8)(int)(float)((float)*(unsigned __int8 *)(v43 + 64) * v99)
                    | (((unsigned __int8)(int)(float)((float)*(unsigned __int8 *)(v43 + 65) * v98)
                      | (((unsigned __int8)(int)(float)((float)v66 * v91)
                        | ((unsigned __int8)(int)(float)(v64 * v112) << 8)) << 8)) << 8);
                v103[2] = *(float *)(v43 + 36);
                v103[1] = (float)(v65 * v42) + (float)(v63 * v40);
                v103[0] = (float)(v63 * v42) - (float)(v65 * v40);
                v68 = sub_1E5DCC40B80(v103, v105, v67);
                v69 = *(float *)(v43 + 44);
                v70 = *(float *)(v43 + 40);
                v108 = v68;
                v104[2] = *(float *)(v43 + 48);
                v104[0] = (float)(v70 * v42) - (float)(v69 * v40);
                v104[1] = (float)(v69 * v42) + (float)(v70 * v40);
                v72 = sub_1E5DCC40B80(v104, v105, v71);
                v73 = *(float *)(v43 + 52);
                v74 = *(float *)(v43 + 56);
                v109 = v72;
                v106[2] = *(float *)(v43 + 60);
                v106[0] = (float)(v73 * v42) - (float)(v74 * v40);
                v106[1] = (float)(v74 * v42) + (float)(v73 * v40);
                v110 = sub_1E5DCC40B80(v106, v105, v75);
                v76 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v27) + 304LL;
                v111 = (float)((float)(v60 + v95) + v61) * 0.33333334;
                sub_1E5DCC44920(v76, v107);
              }
            }
          }
          v43 += 76;
        }
        while ( v43 - 8 != v38 );
      }
      v77 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v27);
      sub_1E5DCC44540(
        *(_QWORD *)(v77 + 304),
        *(_QWORD *)(v77 + 312),
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(v77 + 312) - *(_QWORD *)(v77 + 304)) >> 3),
        LOBYTE(v112));
      v78 = *(int **)(a1 + 56);
      v79 = *v78;
      v80 = v78[1];
      v81 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v27);
      v82 = *(_QWORD *)(v81 + 312);
      for ( i = *(_QWORD *)(v81 + 304); i != v82; ++*(_DWORD *)(a1 + 52) )
      {
        sub_1E5DCDF7890(a1, 3, 3);
        **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
        *(_QWORD *)(a1 + 80) += 2LL;
        **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 1;
        *(_QWORD *)(a1 + 80) += 2LL;
        **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 2;
        *(_QWORD *)(a1 + 80) += 2LL;
        v84 = *(_DWORD *)(i + 24);
        **(_QWORD **)(a1 + 72) = *(_QWORD *)i;
        v85 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v85 + 8) = v79;
        *(_DWORD *)(v85 + 12) = v80;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v84;
        *(_QWORD *)(a1 + 72) += 20LL;
        ++*(_DWORD *)(a1 + 52);
        v86 = *(_DWORD *)(i + 28);
        **(_QWORD **)(a1 + 72) = *(_QWORD *)(i + 8);
        v87 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v87 + 8) = v79;
        *(_DWORD *)(v87 + 12) = v80;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v86;
        *(_QWORD *)(a1 + 72) += 20LL;
        ++*(_DWORD *)(a1 + 52);
        v88 = *(_QWORD *)(i + 16);
        v89 = *(_DWORD *)(i + 32);
        i += 40;
        **(_QWORD **)(a1 + 72) = v88;
        v90 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v90 + 8) = v79;
        *(_DWORD *)(v90 + 12) = v80;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v89;
        *(_QWORD *)(a1 + 72) += 20LL;
      }
      *(_DWORD *)(a1 + 48) = v37;
    }
  }
}

