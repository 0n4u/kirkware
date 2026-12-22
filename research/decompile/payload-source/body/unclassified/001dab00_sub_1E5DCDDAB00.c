// RVA 0x1dab00  size 2098 B  kind function
// class -
// symbol sub_1E5DCDDAB00  category unclassified
// body is Hex-Rays output, unmodified: 001dab00.c
// RVA 0x1DAB00  EA 0x1E5DCDDAB00  size 2098
// name sub_1E5DCDDAB00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDAB00()
{
  __int64 v0; // rbx
  int v1; // esi
  __int64 v2; // rdi
  bool v3; // r14
  char v4; // si
  float v5; // xmm10_4
  int v6; // r15d
  double v7; // xmm0_8
  __m128 v8; // xmm2
  int v9; // ecx
  const char *v10; // rdx
  float v11; // xmm0_4
  int v12; // r14d
  float v13; // xmm1_4
  int v14; // esi
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm9_4
  float *v19; // rax
  float v20; // xmm14_4
  float v21; // xmm12_4
  float v22; // xmm14_4
  float v23; // xmm6_4
  float v24; // xmm11_4
  float v25; // xmm6_4
  int v26; // r14d
  float v27; // xmm2_4
  __int64 v28; // rcx
  float v29; // xmm1_4
  __m128 v30; // xmm3
  __int64 v31; // rdx
  __m128 v32; // xmm1
  float v33; // xmm7_4
  float v34; // xmm8_4
  float v35; // xmm2_4
  float v36; // xmm4_4
  float v37; // xmm5_4
  __m128 v38; // xmm6
  float v39; // xmm7_4
  int v40; // r9d
  __int64 v41; // r8
  __int64 v42; // rcx
  float v43; // xmm4_4
  __m128 v44; // xmm1
  float v45; // xmm0_4
  __m128 v46; // xmm3
  float v47; // xmm0_4
  __m128 v48; // xmm3
  __m128 v49; // xmm3
  __m128 v50; // xmm3
  __m128 v51; // [rsp+28h] [rbp-69h] BYREF
  float v52; // [rsp+F8h] [rbp+67h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 8);
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  v3 = (v1 & 2) != 0 && (*(_BYTE *)(qword_1E5DD3EA8C8 + 12) & 1) != 0;
  v4 = v1 & 1;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 19370) && v2 )
  {
    if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 8) != 0 )
      sub_1E5DCDDE510("[nav] NavMoveRequestForward %d\n", *(_DWORD *)(qword_1E5DD3EA8C8 + 19384));
    v5 = 0.0;
LABEL_38:
    if ( *(_DWORD *)(v0 + 19384) == -1 )
    {
      if ( v4 )
      {
        v7 = sub_1E5DCDDBA80();
        v5 = *(float *)&v7;
        if ( *(float *)&v7 != 0.0 )
        {
          v8 = *(__m128 *)(v2 + 504);
          *(__m128 *)(v0 + 19412) = v8;
          *(float *)(v0 + 19424) = *(float *)&v7 + *(float *)(v0 + 19424);
          *(float *)(v0 + 19416) = *(float *)&v7 + _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
        }
      }
    }
    goto LABEL_42;
  }
  *(_DWORD *)(qword_1E5DD3EA8C8 + 19384) = -1;
  *(_QWORD *)(v0 + 19372) = 0;
  if ( v2 && !*(_QWORD *)(v0 + 19704) && (*(_DWORD *)(v2 + 20) & 0x40000) == 0 )
  {
    v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18816);
    if ( (v6 & 1) == 0 && (v3 && sub_1E5DCDD4290(0x27Du, 0xFFFFFFFF, 5) || v4 && sub_1E5DCDD4290(0x201u, 0xFFFFFFFF, 5)) )
      *(_DWORD *)(v0 + 19384) = 0;
    if ( (v6 & 2) == 0 && (v3 && sub_1E5DCDD4290(0x27Eu, 0xFFFFFFFF, 5) || v4 && sub_1E5DCDD4290(0x202u, 0xFFFFFFFF, 5)) )
      *(_DWORD *)(v0 + 19384) = 1;
    if ( (v6 & 4) == 0 && (v3 && sub_1E5DCDD4290(0x27Fu, 0xFFFFFFFF, 5) || v4 && sub_1E5DCDD4290(0x203u, 0xFFFFFFFF, 5)) )
      *(_DWORD *)(v0 + 19384) = 2;
    if ( (v6 & 8) == 0 && (v3 && sub_1E5DCDD4290(0x280u, 0xFFFFFFFF, 5) || v4 && sub_1E5DCDD4290(0x204u, 0xFFFFFFFF, 5)) )
      *(_DWORD *)(v0 + 19384) = 3;
  }
  *(_DWORD *)(v0 + 19392) = *(_DWORD *)(v0 + 19384);
  v5 = 0.0;
  *(_DWORD *)(v0 + 19412) = 2139095039;
  *(_DWORD *)(v0 + 19416) = 2139095039;
  *(_DWORD *)(v0 + 19420) = -8388609;
  *(_DWORD *)(v0 + 19424) = -8388609;
  if ( v2 )
    goto LABEL_38;
LABEL_42:
  v9 = *(_DWORD *)(v0 + 19384);
  *(_BYTE *)(v0 + 19370) = 0;
  if ( v9 != -1 )
    sub_1E5DCDD99D0(v9, *(_DWORD *)(v0 + 19392), *(_DWORD *)(v0 + 19372), *(_DWORD *)(v0 + 19376));
  if ( *(_BYTE *)(v0 + 19368) && !*(_DWORD *)(v0 + 19232) )
  {
    if ( (*(_BYTE *)(v0 + 24564) & 8) != 0 )
    {
      if ( v2 )
        v10 = *(const char **)(v2 + 8);
      else
        v10 = "<NULL>";
      sub_1E5DCDDE510("[nav] NavInitRequest: from move, window \"%s\", layer=%d\n", v10, *(_DWORD *)(v0 + 19280));
    }
    *(_WORD *)(v0 + 19301) = 257;
    *(_DWORD *)(v0 + 19312) = 0;
    *(_BYTE *)(v0 + 19298) = 0;
  }
  if ( !*(_BYTE *)(v0 + 19368) )
    goto LABEL_72;
  if ( *(_DWORD *)(v0 + 19276) != 3 )
    goto LABEL_72;
  if ( *(_DWORD *)(v0 + 19280) )
    goto LABEL_72;
  if ( !v2 )
    goto LABEL_72;
  v11 = *(float *)(v2 + 272);
  v12 = *(_DWORD *)(v0 + 19372);
  v13 = *(float *)(v2 + 276);
  v14 = v12 & 0xA;
  v15 = (float)(*(float *)(v2 + 504) - 1.0) - v11;
  v16 = (float)(*(float *)(v2 + 508) - 1.0) - v13;
  v17 = (float)(*(float *)(v2 + 512) + 1.0) - v11;
  v18 = (float)(*(float *)(v2 + 516) + 1.0) - v13;
  v19 = sub_1E5DCDD7560(&v52, v2);
  v20 = *v19 - *(float *)(v2 + 132);
  v21 = v20 + v17;
  v22 = v20 + v15;
  v23 = v19[1] - *(float *)(v2 + 136);
  v24 = v23 + v18;
  v25 = v23 + v16;
  v26 = v12 & 5;
  if ( !v26 )
    goto LABEL_61;
  if ( v14 )
  {
LABEL_72:
    v30 = 0;
    v51 = 0;
    if ( !v2 )
    {
      v39 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 255).m128_f32[0];
      v37 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 170).m128_f32[0];
      v36 = 0.0;
      v38.m128_f32[0] = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 85).m128_f32[0];
      goto LABEL_92;
    }
  }
  else
  {
LABEL_61:
    if ( *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 936) < v22
      || *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 940) < v25
      || v21 < *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 944)
      || v24 < *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 948) )
    {
      if ( (*(_BYTE *)(v0 + 24564) & 8) != 0 )
        sub_1E5DCDDE510("[nav] NavMoveRequest: clamp NavRectRel for gamepad move\n");
      v27 = fminf(v21 - v22, sub_1E5DCDC58C0(v2) * 0.5);
      v29 = fminf(v24 - v25, sub_1E5DCDC58C0(v28) * 0.5);
      if ( v26 )
      {
        v51.m128_i32[0] = -8388609;
        v51.m128_i32[2] = 2139095039;
      }
      else
      {
        v51.m128_f32[2] = v21 - v27;
        v51.m128_f32[0] = v27 + v22;
      }
      if ( v14 )
      {
        v51.m128_i32[1] = -8388609;
        v51.m128_i32[3] = 2139095039;
      }
      else
      {
        v51.m128_f32[3] = v24 - v29;
        v51.m128_f32[1] = v29 + v25;
      }
      sub_1E5DCDC47C0((float *)(v2 + 16LL * *(int *)(v0 + 19280) + 936), v51.m128_f32);
      *(_DWORD *)(v0 + 19232) = 0;
      v51 = 0;
    }
    else
    {
      v51 = 0;
    }
  }
  v31 = *(int *)(v0 + 19280);
  if ( *(float *)(v2 + 16 * v31 + 936) > *(float *)(v2 + 16 * v31 + 944)
    || *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 940) > *(float *)(v2 + 16LL * *(int *)(v0 + 19280) + 948) )
  {
    v32 = 0;
  }
  else
  {
    v32 = *(__m128 *)(v2 + 16LL * *(int *)(v0 + 19280) + 936);
  }
  v33 = *(float *)(v2 + 276);
  v34 = *(float *)(v2 + 272) + v32.m128_f32[0];
  v35 = *(float *)(v2 + 272) + _mm_shuffle_ps(v32, v32, 170).m128_f32[0];
  v36 = v34;
  v37 = v35;
  v51.m128_f32[0] = v34;
  v38.m128_f32[0] = (float)(v33 + _mm_shuffle_ps(v32, v32, 85).m128_f32[0]) + v5;
  v39 = (float)(v33 + _mm_shuffle_ps(v32, v32, 255).m128_f32[0]) + v5;
  *(unsigned __int64 *)((char *)v51.m128_u64 + 4) = __PAIR64__(LODWORD(v35), v38.m128_u32[0]);
  v51.m128_f32[3] = v39;
  if ( !*(_BYTE *)(v0 + 19368) )
    goto LABEL_90;
  v40 = *(_DWORD *)(v0 + 19384);
  v41 = *(_QWORD *)(v2 + 912);
  v42 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  v43 = *(float *)(v42 + 272);
  v44 = (__m128)*(unsigned int *)(v42 + 276);
  if ( *(char *)(v0 + 19372) >= 0 )
  {
    if ( *(float *)(v41 + 8 * v31 + 968) == 3.4028235e38 )
      *(float *)(v41 + 8 * v31 + 968) = fminf(v34 + 1.0, v35) - v43;
    if ( *(float *)(v41 + 8 * v31 + 972) == 3.4028235e38 )
      *(float *)(v41 + 8 * v31 + 972) = (float)((float)(v39 + v38.m128_f32[0]) * 0.5) - v44.m128_f32[0];
  }
  if ( (unsigned int)(v40 - 2) <= 1 )
  {
    v45 = *(float *)(v41 + 8 * v31 + 968);
    if ( v45 != 3.4028235e38 )
    {
      v36 = v43 + v45;
      v46 = _mm_shuffle_ps(v51, v51, 210);
      v46.m128_f32[0] = v36;
      v37 = v36;
      v30 = _mm_shuffle_ps(v46, v46, 201);
      v30.m128_f32[0] = v36;
      goto LABEL_92;
    }
  }
  if ( v40 )
  {
    v51.m128_f32[2] = v35;
    v36 = v34;
    v51.m128_f32[0] = v34;
    v37 = v35;
    if ( v40 != 1 )
      goto LABEL_90;
  }
  v47 = *(float *)(v41 + 8 * v31 + 972);
  v36 = v34;
  v51.m128_f32[0] = v34;
  v37 = v35;
  v51.m128_f32[2] = v35;
  if ( v47 == 3.4028235e38 )
  {
LABEL_90:
    v30 = v51;
  }
  else
  {
    v38 = v44;
    v36 = v34;
    v38.m128_f32[0] = v44.m128_f32[0] + v47;
    v37 = v35;
    v39 = v44.m128_f32[0] + v47;
    v48 = _mm_shuffle_ps(v38, v38, 0);
    v48.m128_f32[0] = v44.m128_f32[0] + v47;
    v49 = _mm_shuffle_ps(v48, v48, 225);
    v49.m128_f32[0] = v34;
    v50 = _mm_shuffle_ps(v49, v49, 210);
    v50.m128_f32[0] = v35;
    v30 = _mm_shuffle_ps(v50, v50, 201);
  }
LABEL_92:
  *(__m128 *)(v0 + 19396) = v30;
  if ( *(float *)(v0 + 19412) > v36 )
    *(float *)(v0 + 19412) = v36;
  if ( *(float *)(v0 + 19416) > v38.m128_f32[0] )
    *(_DWORD *)(v0 + 19416) = v38.m128_i32[0];
  if ( v37 > *(float *)(v0 + 19420) )
    *(float *)(v0 + 19420) = v37;
  if ( v39 > *(float *)(v0 + 19424) )
    *(float *)(v0 + 19424) = v39;
}

