// RVA 0x2730c0  size 2384 B  kind function
// class -
// symbol sub_1E5DCE730C0  category unclassified
// body is Hex-Rays output, unmodified: 002730c0.c
// RVA 0x2730C0  EA 0x1E5DCE730C0  size 2384
// name sub_1E5DCE730C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE730C0(__int64 a1, __int64 a2, __m128i *a3, _DWORD *a4, unsigned __int8 a5)
{
  __m128i v9; // xmm6
  __m128i v10; // xmm6
  __m128 v11; // xmm6
  __int64 *v12; // rsi
  int v13; // r10d
  unsigned int v14; // edi
  __int64 v15; // r11
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  char *v20; // r9
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdx
  _DWORD *v24; // rax
  _BYTE *v25; // r9
  __m128i *v26; // rax
  __int64 v27; // rcx
  int v28; // edi
  __m128i *v29; // rax
  char v30; // r8
  __m128i *v31; // rax
  __m128i *v32; // rax
  __m128i *v33; // rax
  __int8 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  bool v37; // zf
  unsigned int v38; // eax
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // edx
  int v42; // edx
  int v43; // edx
  unsigned int v44; // eax
  __m128i *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int8 v49; // [rsp+30h] [rbp-81h] BYREF
  unsigned __int8 v50[7]; // [rsp+31h] [rbp-80h] BYREF
  __int64 v51; // [rsp+38h] [rbp-79h] BYREF
  __int64 v52; // [rsp+40h] [rbp-71h]
  __int64 v53; // [rsp+48h] [rbp-69h]
  __int64 *v54; // [rsp+50h] [rbp-61h]
  int v55; // [rsp+58h] [rbp-59h]
  __int64 v56; // [rsp+60h] [rbp-51h]
  __int64 v57; // [rsp+68h] [rbp-49h]
  _QWORD v58[4]; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v59[48]; // [rsp+90h] [rbp-21h] BYREF
  char v60; // [rsp+110h] [rbp+5Fh]
  int v61; // [rsp+118h] [rbp+67h]

  v9 = _mm_cvtsi32_si128((char)a5);
  v10 = _mm_unpacklo_epi8(v9, v9);
  v11 = (__m128)_mm_shuffle_epi32(_mm_unpacklo_epi16(v10, v10), 0);
  v12 = (__int64 *)(a1 + 56);
  sub_1E5DCC50D90(&v51, a1 + 56);
  v54 = v12;
  v13 = 1;
  v61 = 1;
  v14 = 0;
  v15 = 0;
  v56 = 0;
  v55 = 0;
  v57 = 0;
  v60 = *(_BYTE *)(a1 + 24);
  if ( !a2 )
    goto LABEL_149;
  v16 = 4;
  while ( 2 )
  {
    v17 = *(_DWORD *)a2;
    switch ( *(_DWORD *)a2 )
    {
      case 0:
        if ( *(_DWORD *)(a2 + 16) != -3 )
          goto LABEL_5;
        a2 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
        goto LABEL_6;
      case 1:
        v22 = *(int *)(a2 + 16);
        if ( (int)v22 < 0 )
        {
          if ( a3 )
          {
            if ( a3->m128i_i8[0] )
            {
              v29 = a3 + 2;
              do
              {
                v29[-2] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v29 - 2));
                v29[-1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v29 - 1), v11);
                *(__m128 *)v29 = _mm_or_ps(v11, (__m128)_mm_loadu_si128(v29));
                v29[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v29 + 1), v11);
                v29 += 4;
                --v16;
              }
              while ( v16 );
              v28 = a5;
              a3->m128i_i8[0] |= 4u;
            }
            else
            {
LABEL_46:
              v28 = a5;
              memset(a3, a5, 0x100u);
              a3->m128i_i8[0] |= 4u;
            }
          }
          else
          {
LABEL_51:
            v28 = a5;
          }
          if ( a4 )
            *a4 |= v28;
          goto LABEL_149;
        }
        if ( v15 && v55 && v55 == (_DWORD)v22 )
        {
          v15 = 0;
          v56 = 0;
          a2 = v57;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)a1 + 400LL) )
          {
            if ( (_DWORD)v22 )
            {
              v23 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
              if ( v23 )
              {
                while ( 1 )
                {
                  if ( *(_DWORD *)v23 == 29 )
                  {
                    v24 = *(_DWORD **)(v23 + 16);
                    if ( !*v24 && v24[4] == (_DWORD)v22 )
                      break;
                  }
                  v23 = *(_QWORD *)(v23 + 8);
                  if ( !v23 )
                    goto LABEL_5;
                }
                v25 = (_BYTE *)(*v12 + v22);
                if ( (*v25 & 2) == 0 )
                {
                  *v25 |= 2u;
                  sub_1E5DCE730C0(a1, *(_QWORD *)(v23 + 8), (_DWORD)a3, (_DWORD)a4, a5);
                  v16 = 4;
                  v13 = v61;
                  v15 = v56;
                }
              }
            }
          }
LABEL_5:
          a2 = *(_QWORD *)(a2 + 8);
        }
        goto LABEL_6;
      case 2:
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          v30 = *(_BYTE *)(a2 + 24);
          if ( v60 )
          {
            do
            {
              if ( *(_BYTE *)((unsigned __int8)v14 + **(_QWORD **)(a1 + 8) + 260LL) == v30 )
                a3->m128i_i8[0] |= a5;
              ++v14;
              a3 = (__m128i *)((char *)a3 + 1);
            }
            while ( v14 < 0x100 );
          }
          else
          {
            do
            {
              if ( (_BYTE)v14 == v30 )
                a3->m128i_i8[0] |= a5;
              ++v14;
              a3 = (__m128i *)((char *)a3 + 1);
            }
            while ( v14 < 0x100 );
          }
        }
        goto LABEL_149;
      case 4:
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          a3->m128i_i8[10] |= a5;
          a3->m128i_i8[13] |= a5;
          a3->m128i_i8[12] |= a5;
          a3[8].m128i_i8[5] |= a5;
        }
        if ( a4 )
          sub_1E5DCE730C0(a1, *(_QWORD *)(a2 + 8), 0, (_DWORD)a4, a5);
        goto LABEL_149;
      case 5:
        goto LABEL_41;
      case 6:
      case 0x1F:
        if ( !a3 )
          goto LABEL_51;
        if ( !a3->m128i_i8[0] )
          goto LABEL_46;
        v32 = a3 + 2;
        do
        {
          v32[-2] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v32 - 2), v11);
          v32[-1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v32 - 1), v11);
          *(__m128 *)v32 = _mm_or_ps((__m128)_mm_loadu_si128(v32), v11);
          v32[1] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v32 + 1));
          v32 += 4;
          --v16;
        }
        while ( v16 );
        goto LABEL_50;
      case 9:
        sub_1E5DCE730C0(a1, *(_QWORD *)(a2 + 8), (_DWORD)a3, (_DWORD)a4, a5);
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          do
          {
            if ( !sub_1E5DCE6C570(*(_QWORD **)(a1 + 8), v14, *(_DWORD *)(a1 + 80)) )
              a3->m128i_i8[0] &= ~a5;
            ++v14;
            a3 = (__m128i *)((char *)a3 + 1);
          }
          while ( v14 < 0x100 );
        }
        goto LABEL_149;
      case 0xA:
        sub_1E5DCE730C0(a1, *(_QWORD *)(a2 + 8), (_DWORD)a3, (_DWORD)a4, a5);
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          do
          {
            if ( sub_1E5DCE6C570(*(_QWORD **)(a1 + 8), v14, *(_DWORD *)(a1 + 80)) )
              a3->m128i_i8[0] &= ~a5;
            ++v14;
            a3 = (__m128i *)((char *)a3 + 1);
          }
          while ( v14 < 0x100 );
        }
        goto LABEL_149;
      case 0xC:
        goto LABEL_146;
      case 0xD:
        goto LABEL_39;
      case 0xE:
        if ( !a3 )
          goto LABEL_149;
        if ( *(_BYTE *)(a2 + 37) )
        {
          a3->m128i_i8[0] |= 4u;
          do
          {
            v49 = v14;
            if ( &v49 != sub_1E5DCE6C660(&v49, v50, a2, *(_QWORD *)a1, v60) )
              a3->m128i_i8[0] |= a5;
            ++v14;
            a3 = (__m128i *)((char *)a3 + 1);
          }
          while ( v14 < 0x100 );
        }
        else
        {
          if ( !a3->m128i_i8[0] )
            goto LABEL_43;
          v33 = a3 + 2;
          do
          {
            v33[-2] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v33 - 2), v11);
            v33[-1] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v33 - 1));
            *(__m128 *)v33 = _mm_or_ps((__m128)_mm_loadu_si128(v33), v11);
            v33[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v33 + 1), v11);
            v33 += 4;
            --v16;
          }
          while ( v16 );
          a3->m128i_i8[0] |= 4u;
        }
        goto LABEL_149;
      case 0xF:
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          if ( v60 )
          {
            do
            {
              if ( *(_BYTE *)(*(unsigned __int8 *)((unsigned __int8)v14 + **(_QWORD **)(a1 + 8) + 260LL) + a2 + 16) )
                a3->m128i_i8[0] |= a5;
              ++v14;
              a3 = (__m128i *)((char *)a3 + 1);
            }
            while ( v14 < 0x100 );
          }
          else
          {
            do
            {
              if ( *(_BYTE *)((unsigned __int8)v14 + a2 + 16) )
                a3->m128i_i8[0] |= a5;
              ++v14;
              a3 = (__m128i *)((char *)a3 + 1);
            }
            while ( v14 < 0x100 );
          }
        }
        goto LABEL_149;
      case 0x10:
        a2 = *(_QWORD *)(a2 + 16);
        v13 = -1;
        goto LABEL_6;
      case 0x11:
      case 0x12:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
        if ( (*(_BYTE *)(a2 + 24) & 4) != 0 )
        {
          if ( a3 )
          {
            a3->m128i_i8[0] |= 4u;
            v34 = &a3->m128i_i8[1];
            v35 = a2 - (_QWORD)a3;
            v36 = 64;
            do
            {
              if ( (v34[v35 + 23] & 3) != 0 )
                *(v34 - 1) |= a5;
              if ( (v34[v35 + 24] & 3) != 0 )
                *v34 |= a5;
              if ( (v34[v35 + 25] & 3) != 0 )
                v34[1] |= a5;
              if ( (v34[v35 + 26] & 3) != 0 )
                v34[2] |= a5;
              v34 += 4;
              --v36;
            }
            while ( v36 );
          }
          if ( a4 )
          {
            v37 = (*(_BYTE *)(a2 + 280) & 3) == 0;
LABEL_147:
            if ( !v37 )
              *a4 |= a5;
          }
          goto LABEL_149;
        }
        if ( v17 != 18 && v17 != 22 && v17 != 23 && (unsigned int)(v17 - 24) > 1
          || (v38 = *(_DWORD *)(a2 + 304), v38 < 0x40)
          && (v39 = v38, v40 = *(_QWORD *)(a1 + 40), !_bittest64(&v40, v39)) )
        {
          v41 = v17 - 18;
          if ( !v41 || (v42 = v41 - 4) == 0 || (v43 = v42 - 1) == 0 || (unsigned int)(v43 - 1) <= 1 )
          {
            v44 = *(_DWORD *)(a2 + 304);
            if ( v44 <= 0x40 )
              *(_QWORD *)(a1 + 40) |= 1LL << v44;
          }
          sub_1E5DCE730C0(a1, *(_QWORD *)(a2 + 8), (_DWORD)a3, (_DWORD)a4, a5);
          if ( *(_DWORD *)a2 == 17 || !*(_QWORD *)(a2 + 288) || !v61 )
            sub_1E5DCE730C0(a1, *(_QWORD *)(a2 + 16), (_DWORD)a3, (_DWORD)a4, a5);
          goto LABEL_149;
        }
        if ( !a3 )
          goto LABEL_51;
        if ( !a3->m128i_i8[0] )
          goto LABEL_46;
        v45 = a3 + 2;
        do
        {
          v45[-2] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v45 - 2));
          v45[-1] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v45 - 1));
          *(__m128 *)v45 = _mm_or_ps(v11, (__m128)_mm_loadu_si128(v45));
          v45[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v45 + 1), v11);
          v45 += 4;
          --v16;
        }
        while ( v16 );
LABEL_50:
        a3->m128i_i8[0] |= 4u;
        goto LABEL_51;
      case 0x14:
        if ( a3 )
        {
          a3->m128i_i8[0] |= 4u;
          a3->m128i_i8[10] |= a5;
          a3->m128i_i8[13] |= a5;
        }
LABEL_146:
        v37 = a4 == nullptr;
        goto LABEL_147;
      case 0x1C:
        v60 = *(_BYTE *)(a2 + 16);
        goto LABEL_5;
      case 0x1D:
        v18 = *(_QWORD *)(a2 + 16);
        v55 = *(_DWORD *)(v18 + 16);
        v19 = v55;
        v20 = (char *)(v55 + *v12);
        v21 = *v20;
        if ( (*v20 & 1) == 0 )
        {
          if ( v15 )
            goto LABEL_38;
          v15 = a2;
          v56 = a2;
          v57 = *(_QWORD *)(a2 + 8);
          a2 = v18;
          *v20 = v21 | 1;
LABEL_6:
          v61 = ++v13;
          if ( !a2 )
            goto LABEL_149;
          continue;
        }
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 44LL) )
          *(_DWORD *)(*(_QWORD *)a1 + 44LL) = 2;
        *(_QWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0;
        if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x40000) == 0 )
        {
          sub_1E5DCC0CA20((__int64)v58, (__int64)"Encountered an infinite recursion.");
          sub_1E5DCE44DA0((__int64)v59, v58, 2, 0);
          sub_1E5DCE44E20(v59);
        }
LABEL_38:
        *(_BYTE *)(*v12 + v19) |= 1u;
LABEL_39:
        if ( a4 )
          *a4 |= a5;
LABEL_41:
        if ( a3 )
        {
          if ( a3->m128i_i8[0] )
          {
            v31 = a3 + 2;
            do
            {
              v31[-2] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v31 - 2), v11);
              v31[-1] = (__m128i)_mm_or_ps(v11, (__m128)_mm_loadu_si128(v31 - 1));
              *(__m128 *)v31 = _mm_or_ps((__m128)_mm_loadu_si128(v31), v11);
              v31[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v31 + 1), v11);
              v31 += 4;
              --v16;
            }
            while ( v16 );
            a3->m128i_i8[0] |= 4u;
          }
          else
          {
LABEL_43:
            memset(a3, a5, 0x100u);
            a3->m128i_i8[0] |= 4u;
          }
        }
LABEL_149:
        if ( v12 != &v51 )
        {
          v46 = v51;
          v51 = *v12;
          *v12 = v46;
          v47 = v12[1];
          v12[1] = v52;
          v52 = v47;
          v48 = v53;
          v53 = v12[2];
          v12[2] = v48;
        }
        sub_1E5DCC10990((__int64)&v51);
        return;
      case 0x20:
        if ( a3 )
        {
          if ( a3->m128i_i8[0] )
          {
            v26 = a3 + 2;
            v27 = 4;
            do
            {
              v26[-2] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v26 - 2), v11);
              v26[-1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v26 - 1), v11);
              *(__m128 *)v26 = _mm_or_ps((__m128)_mm_loadu_si128(v26), v11);
              v26[1] = (__m128i)_mm_or_ps((__m128)_mm_loadu_si128(v26 + 1), v11);
              v26 += 4;
              --v27;
            }
            while ( v27 );
            a3->m128i_i8[0] |= 4u;
          }
          else
          {
            memset(a3, a5, 0x100u);
            v16 = 4;
            v13 = v61;
            v15 = v56;
            a3->m128i_i8[0] |= 4u;
          }
        }
        goto LABEL_5;
      default:
        goto LABEL_5;
    }
  }
}

