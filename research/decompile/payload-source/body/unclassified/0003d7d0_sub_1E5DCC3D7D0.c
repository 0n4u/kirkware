// RVA 0x3d7d0  size 1490 B  kind function
// class -
// symbol sub_1E5DCC3D7D0  category unclassified
// body is Hex-Rays output, unmodified: 0003d7d0.c
// RVA 0x3D7D0  EA 0x1E5DCC3D7D0  size 1490
// name sub_1E5DCC3D7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3D7D0(
        __int64 *a1,
        float *a2,
        int *a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        int *a9,
        int *a10)
{
  int *v10; // r14
  __int64 v11; // rsi
  float *v12; // rbp
  __int64 v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // ebx
  char v17; // r13
  __m128i v18; // xmm7
  __m128i v19; // xmm6
  int v20; // r15d
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rcx
  __m128i v29; // xmm1
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm1_4
  __int64 v33; // r12
  __int64 v34; // rbp
  int v35; // ecx
  _DWORD *v36; // r14
  int v37; // eax
  int v38; // r8d
  int v39; // eax
  unsigned __int64 v40; // rbp
  bool v41; // cc
  __int128 *v42; // r14
  unsigned __int64 v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // [rsp+40h] [rbp-128h]
  float v46; // [rsp+48h] [rbp-120h] BYREF
  __int128 v47; // [rsp+58h] [rbp-110h] BYREF
  unsigned __int64 v48; // [rsp+68h] [rbp-100h]
  __int64 v49; // [rsp+70h] [rbp-F8h]
  __int64 v50; // [rsp+170h] [rbp+8h]
  char v53; // [rsp+188h] [rbp+20h]

  v53 = a4;
  v10 = a3;
  v11 = *a1;
  v12 = a2;
  v13 = qword_1E5DD3EA8C8;
  v50 = qword_1E5DD3EA8C8;
  v45 = a1[1];
  if ( *a1 != v45 )
  {
    v14 = a8;
    v15 = a1[1];
    while ( !*(_QWORD *)(v11 + 16) )
    {
LABEL_57:
      v11 += 56;
      if ( v11 == v15 )
        return;
    }
    v16 = *(_DWORD *)(v11 + 32);
    if ( a6 )
    {
      v16 = *a10;
    }
    else if ( a5 )
    {
      v16 = *a9;
    }
    else if ( a4 )
    {
      v16 = -1267699600;
    }
    v17 = *(_BYTE *)(v11 + 53);
    v18 = 0;
    v19 = 0;
    v20 = *(_BYTE *)(v11 + 52) != 0;
    if ( *(_BYTE *)(v11 + 40) )
    {
      v18 = (__m128i)*(unsigned int *)(v11 + 44);
      v19 = (__m128i)*(unsigned int *)(v11 + 48);
      goto LABEL_28;
    }
    v21 = *(_DWORD *)(v11 + 36);
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
        {
          v17 = 1;
          v18 = (__m128i)*((unsigned int *)v12 + 2);
          v20 |= 4u;
          *(float *)v18.m128i_i32 = (float)(*(float *)v18.m128i_i32 + *v12) + 4.0;
          v19 = (__m128i)COERCE_UNSIGNED_INT((float)v10[2]);
          v30 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)v19.m128i_i32;
          *(float *)v19.m128i_i32 = (float)(*(float *)v19.m128i_i32 + v12[1]) + 3.0;
          v10[2] = (int)v30;
          goto LABEL_30;
        }
        if ( v23 == 1 )
        {
          v20 |= 4u;
          v17 = 1;
          if ( v14 )
            v24 = v14;
          else
            v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 56) + 96LL) + 24LL);
          sub_1E5DCDD3070(v24, 0x7FFFFFFFFFFFFFFFLL, 22);
          v27 = v11;
          if ( *(_QWORD *)(v11 + 24) > 0xFu )
            v27 = *(_QWORD *)v11;
          v28 = qword_1E5DD3EA8C8;
          if ( v27 )
          {
            sub_1E5DCDFF070(
              *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
              (unsigned int)&v46,
              v25,
              v26,
              -1082130432,
              v27,
              0,
              0);
            *(float *)v19.m128i_i32 = (float)(int)(float)(v46 + 0.99998999);
            v46 = *(float *)v19.m128i_i32;
          }
          sub_1E5DCDD3120(v28);
          v18 = (__m128i)*(unsigned int *)v12;
          v29 = 0;
          *(float *)v29.m128i_i32 = (float)v10[3];
          *(float *)v18.m128i_i32 = (float)(*(float *)v18.m128i_i32 - *(float *)v19.m128i_i32) - 3.0;
          v19 = v29;
          *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 - (float)v10[4];
          *(float *)v19.m128i_i32 = (float)(*(float *)v29.m128i_i32 + v12[1]) + 3.0;
          v10[3] = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)v29.m128i_i32);
          goto LABEL_30;
        }
LABEL_28:
        v33 = a7;
        if ( !v17 )
        {
LABEL_44:
          v40 = *(_QWORD *)(v11 + 16);
          v41 = *(_QWORD *)(v11 + 24) <= 0xFu;
          v47 = 0;
          v48 = 0;
          v42 = (__int128 *)v11;
          v49 = 0;
          if ( !v41 )
            v42 = *(__int128 **)v11;
          if ( v40 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v40 > 0xF )
          {
            v43 = v40 | 0xF;
            if ( (v40 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v43 < 0x16 )
                v43 = 22;
            }
            else
            {
              v43 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v47 = operator_new(v43 + 1);
            v48 = v40;
            v49 = v43;
            memmove((void *)v47, v42, v40 + 1);
          }
          else
          {
            v48 = v40;
            v49 = 15;
            v47 = *v42;
          }
          sub_1E5DCDED1F0(
            qword_1E5DD76BCB8,
            _mm_cvtsi128_si32(v18),
            _mm_cvtsi128_si32(v19),
            v16,
            v20,
            v33,
            (__int64)&v47);
          if ( v17 )
            sub_1E5DCDD3120(v44);
          a4 = v53;
          v15 = v45;
          v13 = v50;
          v10 = a3;
          v12 = a2;
          v14 = a8;
          goto LABEL_57;
        }
        v13 = v50;
LABEL_30:
        v34 = qword_1E5DD3EA8C8;
        if ( !v14 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 56) + 96LL) + 24LL);
          if ( !v14 )
          {
            v14 = *(_QWORD *)(qword_1E5DD3EA8C8 + 72);
            if ( !v14 )
              v14 = **(_QWORD **)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL);
          }
        }
        sub_1E5DCDD2FD0(v14);
        v35 = *(_DWORD *)(v34 + 19092);
        v36 = (_DWORD *)(v34 + 19088);
        v37 = *(_DWORD *)(v34 + 19088);
        if ( v37 == v35 )
        {
          v38 = v37 + 1;
          if ( v35 )
            v39 = v35 + v35 / 2;
          else
            v39 = 8;
          if ( v39 > v38 )
            v38 = v39;
          sub_1E5DCDDF040(v34 + 19088, (unsigned int)v38);
        }
        *(_QWORD *)(*(_QWORD *)(v34 + 19096) + 8LL * (int)(*v36)++) = v14;
        sub_1E5DCDF77D0(*(_QWORD *)(*(_QWORD *)(v34 + 16456) + 664LL), *(_QWORD *)(*(_QWORD *)(v14 + 64) + 8LL));
        if ( a8 )
          v33 = a8;
        else
          v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 56) + 96LL) + 24LL);
        goto LABEL_44;
      }
      v19 = (__m128i)*((unsigned int *)v12 + 3);
      v18 = (__m128i)*((unsigned int *)v12 + 2);
      v31 = (float)v10[1];
      *(float *)v19.m128i_i32 = (float)((float)(*(float *)v19.m128i_i32 + v12[1]) + 7.0) + v31;
      *(float *)v18.m128i_i32 = (float)(*(float *)v18.m128i_i32 * 0.5) + *v12;
      v10[1] = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 14.0) + v31);
    }
    else
    {
      v18 = (__m128i)*((unsigned int *)v12 + 2);
      v19 = (__m128i)*((unsigned int *)v12 + 1);
      v32 = (float)*v10;
      *(float *)v19.m128i_i32 = (float)(*(float *)v19.m128i_i32 - 10.0) - v32;
      *(float *)v18.m128i_i32 = (float)(*(float *)v18.m128i_i32 * 0.5) + *v12;
      *v10 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 14.0) + v32);
    }
    v20 |= 6u;
    goto LABEL_28;
  }
}

