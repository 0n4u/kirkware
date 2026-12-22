// RVA 0x1b2690  size 973 B  kind function
// class -
// symbol sub_1E5DCDB2690  category engine-netvar
// body is Hex-Rays output, unmodified: 001b2690.c
// RVA 0x1B2690  EA 0x1E5DCDB2690  size 973
// name sub_1E5DCDB2690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDB2690(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // rax
  float *v17; // rax
  __m128 v18; // xmm6
  float v19; // ebx
  __int64 v20; // rax
  float *v21; // rax
  float v22; // xmm1_4
  __m128 v23; // xmm3
  float v24; // xmm0_4
  __int64 v25; // r9
  bool v26; // al
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // rcx
  float v32; // xmm14_4
  float v33; // xmm7_4
  float v34; // xmm15_4
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  int v48; // [rsp+20h] [rbp-E0h]
  int v49; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+20h] [rbp-E0h]
  __int128 v51; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+40h] [rbp-C0h]
  __int128 v53; // [rsp+50h] [rbp-B0h]
  __int128 v54; // [rsp+60h] [rbp-A0h]
  __int128 v55; // [rsp+70h] [rbp-90h]
  __int128 v56; // [rsp+80h] [rbp-80h]
  float v57; // [rsp+90h] [rbp-70h] BYREF
  float v58; // [rsp+94h] [rbp-6Ch]
  float v59; // [rsp+98h] [rbp-68h]
  float v60; // [rsp+9Ch] [rbp-64h]
  float v61; // [rsp+A0h] [rbp-60h]
  float v62; // [rsp+A4h] [rbp-5Ch]
  float v63; // [rsp+A8h] [rbp-58h]
  float v64; // [rsp+ACh] [rbp-54h]
  float v65; // [rsp+B0h] [rbp-50h]
  float v66; // [rsp+B4h] [rbp-4Ch]
  float v67; // [rsp+B8h] [rbp-48h]
  float v68; // [rsp+BCh] [rbp-44h]
  float v69; // [rsp+C0h] [rbp-40h]
  float v70; // [rsp+C4h] [rbp-3Ch]
  float v71; // [rsp+C8h] [rbp-38h]
  float v72; // [rsp+CCh] [rbp-34h]
  float v73; // [rsp+D0h] [rbp-30h]
  float v74; // [rsp+D4h] [rbp-2Ch]
  float v75; // [rsp+D8h] [rbp-28h]
  float v76; // [rsp+DCh] [rbp-24h]
  float v77; // [rsp+E0h] [rbp-20h]
  float v78; // [rsp+E4h] [rbp-1Ch]
  float v79; // [rsp+E8h] [rbp-18h]
  float v80; // [rsp+ECh] [rbp-14h]
  float v81[16]; // [rsp+F0h] [rbp-10h]
  float v82; // [rsp+1A0h] [rbp+A0h]

  if ( !a1 )
    return 0;
  if ( !a2 )
    return 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10);
  if ( !v11 )
    return 0;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v11);
  if ( !v12 )
    return 0;
  v13 = LookupNetvarOffset(a2, (__int64)"m_nHitboxSet");
  v14 = 0;
  v15 = v13 ? *(_DWORD *)(v13 + a2) : 0;
  if ( !(v12 + *(int *)(v12 + 176) + 12LL * v15) )
    return 0;
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v17 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
  v18 = (__m128)*(unsigned __int64 *)v17;
  v19 = v17[2];
  v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v21 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
  v22 = v19 + *(float *)(a1 + 28);
  v23 = (__m128)*(unsigned __int64 *)v21;
  v24 = v21[2] + *(float *)(a1 + 28);
  *(_QWORD *)v81 = *(_QWORD *)(a1 + 20);
  v25 = 0;
  v59 = v22;
  v62 = v22;
  v65 = v22;
  v68 = v22;
  v71 = v24;
  v74 = v24;
  v77 = v24;
  v80 = v24;
  v61 = _mm_shuffle_ps(v23, v23, 85).m128_f32[0] + v81[1];
  v64 = v61;
  v73 = v61;
  v76 = v61;
  v57 = v18.m128_f32[0] + v81[0];
  v58 = _mm_shuffle_ps(v18, v18, 85).m128_f32[0] + v81[1];
  v60 = v18.m128_f32[0] + v81[0];
  v63 = v23.m128_f32[0] + v81[0];
  v66 = v23.m128_f32[0] + v81[0];
  v67 = v58;
  v69 = v18.m128_f32[0] + v81[0];
  v70 = v58;
  v72 = v18.m128_f32[0] + v81[0];
  v75 = v23.m128_f32[0] + v81[0];
  v78 = v23.m128_f32[0] + v81[0];
  v79 = v58;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  do
  {
    v26 = WorldToScreen((float *)((char *)&v57 + v25), (float *)((char *)&v51 + v25), 1);
    v31 = v14 + 1;
    if ( !v26 )
      v31 = v14;
    v25 = v29 + 12;
    v14 = v31;
  }
  while ( v30 != 1 );
  if ( !(_DWORD)v31 )
    return 0;
  v32 = fmaxf(
          fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(fmaxf(fmaxf(*(float *)&v51, *((float *)&v51 + 3)), *((float *)&v52 + 2)), *((float *)&v53 + 1)),
                *(float *)&v54),
              *((float *)&v54 + 3)),
            *((float *)&v55 + 2)),
          *((float *)&v56 + 1));
  v33 = fminf(
          fminf(
            fminf(
              fminf(
                fminf(fminf(fminf(*(float *)&v51, *((float *)&v51 + 3)), *((float *)&v52 + 2)), *((float *)&v53 + 1)),
                *(float *)&v54),
              *((float *)&v54 + 3)),
            *((float *)&v55 + 2)),
          *((float *)&v56 + 1));
  v34 = fminf(
          fminf(
            fminf(
              fminf(
                fminf(fminf(fminf(*((float *)&v51 + 1), *(float *)&v52), *((float *)&v52 + 3)), *((float *)&v53 + 2)),
                *((float *)&v54 + 1)),
              *(float *)&v55),
            *((float *)&v55 + 3)),
          *((float *)&v56 + 2));
  v82 = fmaxf(
          fmaxf(
            fmaxf(
              fmaxf(
                fmaxf(fmaxf(fmaxf(*((float *)&v51 + 1), *(float *)&v52), *((float *)&v52 + 3)), *((float *)&v53 + 2)),
                *((float *)&v54 + 1)),
              *(float *)&v55),
            *((float *)&v55 + 3)),
          *((float *)&v56 + 2));
  if ( (unsigned __int16)sub_1E5DD0C58B0(v31, v27, v28, v25, LODWORD(v33)) == 2
    || (unsigned __int16)sub_1E5DD0C58B0(v36, v35, v37, v38, v48) == 2
    || (unsigned __int16)sub_1E5DD0C58B0(v40, v39, v41, v42, v49) == 2
    || (unsigned __int16)sub_1E5DD0C58B0(v44, v43, v45, v46, v50) == 2 )
  {
    return 0;
  }
  *a3 = (int)v33;
  *a4 = (int)v34;
  *a5 = (int)v32 - (int)v33;
  *a6 = (int)v82 - (int)v34;
  return 1;
}

