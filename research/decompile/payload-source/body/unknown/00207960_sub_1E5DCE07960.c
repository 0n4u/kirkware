// RVA 0x207960  size 1340 B  kind function
// class -
// symbol sub_1E5DCE07960  category unknown
// body is Hex-Rays output, unmodified: 00207960.c
// RVA 0x207960  EA 0x1E5DCE07960  size 1340
// name sub_1E5DCE07960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE07960()
{
  __int64 v0; // r13
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // ecx
  float v6; // xmm7_4
  char v7; // cl
  float v8; // xmm7_4
  char v9; // al
  float v10; // xmm7_4
  int v11; // ebp
  int v12; // edi
  float v13; // xmm9_4
  __int64 v14; // r15
  int v15; // r8d
  __int64 v16; // r12
  __int64 v17; // rdx
  float v18; // xmm6_4
  float v19; // xmm6_4
  int v20; // r14d
  char v21; // al
  char v22; // cl
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // r9
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // r8
  float v32; // xmm2_4
  float v33; // xmm1_4
  int v34; // eax
  float v35; // xmm2_4
  __int128 v36; // xmm0
  __int64 result; // rax
  __int64 v38; // rcx
  float v39[2]; // [rsp+30h] [rbp-D8h] BYREF
  float v40[4]; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v41; // [rsp+48h] [rbp-C0h] BYREF
  char v42; // [rsp+110h] [rbp+8h] BYREF
  char v43; // [rsp+118h] [rbp+10h] BYREF
  int v44; // [rsp+120h] [rbp+18h]
  float v45; // [rsp+128h] [rbp+20h] BYREF
  float v46; // [rsp+12Ch] [rbp+24h]

  v0 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v1 = *(_QWORD *)(v0 + 16456);
  v2 = *(_QWORD *)(v1 + 424);
  *(_BYTE *)(v1 + 184) = 1;
  v3 = *(_QWORD *)(v0 + 16456);
  v4 = *(int *)(v3 + 456);
  v5 = *(_DWORD *)(*(_QWORD *)(v3 + 464) + 4 * v4 - 4);
  *(_DWORD *)(v3 + 456) = v4 - 1;
  *(_DWORD *)(v3 + 444) = v5;
  if ( *(int *)(v2 + 16) > 1 )
  {
    sub_1E5DCDCC8E0();
    sub_1E5DCDFC1E0(v2 + 112, *(int **)(v1 + 664));
  }
  v6 = *(float *)(v2 + 32);
  v44 = *(_DWORD *)(v2 + 4);
  v7 = v44;
  v8 = fmaxf(v6, *(float *)(v1 + 260));
  *(float *)(v2 + 32) = v8;
  *(float *)(v1 + 260) = v8;
  if ( (v7 & 0x10) == 0 )
    *(_DWORD *)(v1 + 280) = *(_DWORD *)(v2 + 40);
  v9 = 0;
  if ( (v7 & 1) == 0 && !*(_BYTE *)(v1 + 187) )
  {
    v10 = fminf(v8, *(float *)(v1 + 580));
    v11 = -1;
    v12 = 1;
    v13 = fmaxf(*(float *)(v2 + 36), *(float *)(v1 + 572));
    if ( *(int *)(v2 + 16) > 1 )
    {
      v14 = 28;
      do
      {
        v15 = v12;
        v16 = *(_QWORD *)(v2 + 104);
        v17 = *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 424LL);
        if ( v17 )
        {
          if ( v12 < 0 )
            v15 = *(_DWORD *)(v17 + 12);
          v18 = (float)((float)(*(float *)(v17 + 24) - *(float *)(v17 + 20))
                      * *(float *)(28LL * v15 + *(_QWORD *)(v17 + 104)))
              + *(float *)(v17 + 20);
        }
        else
        {
          v18 = 0.0;
        }
        v19 = v18 + *(float *)(v1 + 32);
        v20 = v12 + *(_DWORD *)v2;
        v40[1] = v13;
        v40[3] = v10;
        v40[0] = v19 - 4.0;
        v40[2] = v19 + 4.0;
        if ( sub_1E5DCDD66B0((__int64)v40, v20, nullptr, 8) )
        {
          v21 = 0;
          v43 = 0;
          v42 = 0;
          if ( (v44 & 2) == 0
            && ((sub_1E5DCE08A90((unsigned int)v40, v20, (unsigned int)&v43, (unsigned int)&v42, 0),
                 v21 = v43,
                 v22 = v42,
                 v43)
             || v42)
            && (*(_DWORD *)(v0 + 20152) = 4, v22) )
          {
            v23 = 33;
            if ( (*(_BYTE *)(v14 + v16 + 8) & 2) == 0 )
              v11 = v12;
          }
          else
          {
            v23 = (v21 != 0) + 31LL;
          }
          v46 = v10;
          v41 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v23 + 14804);
          v41.m128_f32[3] = _mm_shuffle_ps(v41, v41, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v45 = (float)(int)v19;
          v39[0] = v45;
          v39[1] = v13 + 1.0;
          v24 = sub_1E5DCDC7170(v41.m128_f32);
          sub_1E5DCDF9D50(*(_QWORD *)(v1 + 664), v39, &v45, v24, 1.0);
        }
        v25 = *(_DWORD *)(v2 + 16);
        ++v12;
        v14 += 28;
      }
      while ( v12 < v25 );
      if ( v11 == -1 )
      {
        v9 = 0;
      }
      else
      {
        if ( !*(_BYTE *)(v2 + 9) )
        {
          v26 = 0;
          if ( v25 + 1 > 0 )
          {
            v27 = 0;
            do
            {
              v27 += 28;
              ++v26;
              *(_DWORD *)(*(_QWORD *)(v2 + 104) + v27 - 24) = *(_DWORD *)(*(_QWORD *)(v2 + 104) + v27 - 28);
            }
            while ( v26 < *(_DWORD *)(v2 + 16) + 1 );
          }
        }
        v28 = qword_1E5DD3EA8C8;
        v29 = v11 - 1;
        *(_BYTE *)(v2 + 9) = 1;
        v42 = 1;
        v30 = *(_QWORD *)(v28 + 16456);
        v31 = *(_QWORD *)(v30 + 424);
        if ( v31 )
        {
          if ( v29 < 0 )
            v29 = *(_DWORD *)(v31 + 12);
          v32 = (float)((float)(*(float *)(v31 + 24) - *(float *)(v31 + 20))
                      * *(float *)(28LL * v29 + *(_QWORD *)(v31 + 104)))
              + *(float *)(v31 + 20);
        }
        else
        {
          v32 = 0.0;
        }
        v33 = fmaxf(
                (float)((float)(*(float *)(v28 + 3656) - *(float *)(v28 + 16572)) + 4.0) - *(float *)(v30 + 32),
                *(float *)(v28 + 14688) + v32);
        if ( (*(_BYTE *)(v2 + 4) & 4) != 0 )
        {
          v34 = v11 + 1;
          if ( v31 )
          {
            if ( v34 < 0 )
              v34 = *(_DWORD *)(v31 + 12);
            v35 = (float)((float)(*(float *)(v31 + 24) - *(float *)(v31 + 20))
                        * *(float *)(28LL * v34 + *(_QWORD *)(v31 + 104)))
                + *(float *)(v31 + 20);
          }
          else
          {
            v35 = 0.0;
          }
          v33 = fminf(v33, v35 - *(float *)(v28 + 14688));
        }
        sub_1E5DCE076C0(v11, v33);
        v9 = v42;
      }
    }
  }
  *(_BYTE *)(v2 + 9) = v9;
  *(_OWORD *)(v1 + 536) = *(_OWORD *)(v1 + 552);
  v36 = *(_OWORD *)(v2 + 76);
  *(_QWORD *)(v1 + 424) = 0;
  *(_OWORD *)(v1 + 552) = v36;
  *(_DWORD *)(v1 + 328) = 0;
  result = qword_1E5DD3EA8C8;
  *(float *)(v1 + 256) = (float)(int)(float)((float)(*(float *)(v1 + 324) + *(float *)(v1 + 32)) + 0.0);
  v38 = *(_QWORD *)(result + 16456);
  *(_BYTE *)(v38 + 352) = !*(_QWORD *)(result + 19944) && !*(_QWORD *)(v38 + 424);
  return result;
}

