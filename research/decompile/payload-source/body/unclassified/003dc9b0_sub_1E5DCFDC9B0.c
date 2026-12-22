// RVA 0x3dc9b0  size 1144 B  kind function
// class -
// symbol sub_1E5DCFDC9B0  category unclassified
// body is Hex-Rays output, unmodified: 003dc9b0.c
// RVA 0x3DC9B0  EA 0x1E5DCFDC9B0  size 1144
// name sub_1E5DCFDC9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDC9B0(__int64 *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  int v7; // r14d
  int v8; // r15d
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  int v11; // ebp
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // r11d
  unsigned __int64 v15; // rdi
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // r13d
  unsigned __int8 *v19; // r8
  char v20; // r14
  unsigned __int8 v21; // r15
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // r11d
  int v26; // ebx
  int i; // r10d
  int v28; // edx
  __int64 v29; // r9
  unsigned __int64 v30; // r8
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  _BYTE *v35; // rcx
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-68h]
  int v38; // [rsp+24h] [rbp-64h]
  int v39; // [rsp+28h] [rbp-60h]
  int v40; // [rsp+2Ch] [rbp-5Ch]
  __int64 v41; // [rsp+30h] [rbp-58h]
  __int128 v42; // [rsp+38h] [rbp-50h] BYREF
  __int128 v43; // [rsp+48h] [rbp-40h]
  __int64 v44; // [rsp+58h] [rbp-30h]
  int v45; // [rsp+90h] [rbp+8h]

  if ( !a1 )
    return 33;
  if ( !a2 || !*(_QWORD *)(a2 + 16) )
    return 6;
  v7 = (a3 + 32) >> 6;
  v8 = (a4 + 32) >> 6;
  v45 = v7;
  v38 = v8;
  if ( v7 )
  {
    if ( v7 < 0 )
      return 6;
  }
  else if ( !v8 )
  {
    return 0;
  }
  if ( v8 < 0 )
    return 6;
  switch ( *(_BYTE *)(a2 + 26) )
  {
    case 1:
      if ( v7 <= 8 )
        break;
      v7 = 8;
LABEL_15:
      v45 = v7;
      break;
    case 3:
    case 4:
      v42 = xmmword_1E5DD1ADA10;
      v44 = 0;
      v43 = xmmword_1E5DD1ADA20;
      result = sub_1E5DCFDC2F0(a1, a2, (__int64)&v42, 1);
      if ( (_DWORD)result )
        return result;
      sub_1E5DCF7CD10(*a1, *(_QWORD *)(a2 + 16));
      v9 = v43;
      *(_OWORD *)a2 = v42;
      v10 = v44;
      *(_OWORD *)(a2 + 16) = v9;
      *(_QWORD *)(a2 + 32) = v10;
      break;
    case 5:
      v7 *= 3;
      goto LABEL_15;
    case 6:
      v8 *= 3;
      v38 = v8;
      break;
    case 7:
      return 0;
    default:
      break;
  }
  result = sub_1E5DCFDCF00(*a1, a2, (unsigned int)v7, (unsigned int)v8);
  if ( !(_DWORD)result )
  {
    v11 = *(_DWORD *)(a2 + 8);
    v37 = v11;
    if ( v11 <= 0 )
    {
      v11 = -v11;
      v37 = v11;
      v12 = (unsigned int)(v11 * (*(_DWORD *)a2 - 1));
    }
    else
    {
      v12 = v8 * v11;
    }
    v13 = *(_DWORD *)a2;
    v14 = 0;
    v15 = *(_QWORD *)(a2 + 16) + v12;
    v39 = 0;
    if ( *(_DWORD *)a2 )
    {
      v16 = v11 - 1;
      v17 = v11 - 1LL;
      v41 = v17;
      v40 = v11 - 1;
      while ( 1 )
      {
        if ( v17 < 0 )
          goto LABEL_39;
        v18 = v16 - 1;
        v19 = (unsigned __int8 *)(v17 + v15);
        v20 = 8 - v16;
        do
        {
          v21 = *v19;
          v22 = 1;
          if ( v45 < 1 )
            goto LABEL_37;
          LOBYTE(v23) = *v19;
          v24 = v18;
          while ( *(_BYTE *)(a2 + 26) == 1 )
          {
            LOBYTE(v23) = (v21 >> v22) | v23;
            *v19 = v23;
            if ( (__int64)&v19[-v15] > 0 )
            {
              LOBYTE(v23) = v23 | (*(v19 - 1) << (v20 + v24));
              *v19 = v23;
            }
LABEL_34:
            ++v22;
            --v24;
            if ( v22 > v45 )
              goto LABEL_37;
          }
          if ( v24 < 0 )
            goto LABEL_37;
          v25 = *(unsigned __int16 *)(a2 + 24);
          v26 = *(unsigned __int8 *)(v24 + v15);
          if ( v26 + (unsigned __int8)v23 <= v25 - 1 )
          {
            v23 = (unsigned __int8)(v26 + v23);
            *v19 = v23;
            if ( v23 == *(unsigned __int16 *)(a2 + 24) - 1 )
              goto LABEL_37;
            goto LABEL_34;
          }
          *v19 = v25 - 1;
LABEL_37:
          --v19;
          --v18;
          ++v20;
        }
        while ( (__int64)&v19[-v15] >= 0 );
        v11 = v37;
        v8 = v38;
        v16 = v40;
        v14 = v39;
LABEL_39:
        for ( i = 1; i <= v8; v16 = v11 - 1 )
        {
          v28 = 0;
          v29 = *(_DWORD *)(a2 + 8) * i;
          v30 = v15 - v29;
          if ( v11 > 0 )
          {
            if ( (unsigned int)v11 < 8 )
              goto LABEL_49;
            v31 = v16;
            v32 = v16 + v30;
            if ( v30 <= v15 + v31 && v32 >= v15 )
              goto LABEL_49;
            if ( (unsigned int)v11 < 0x40 )
              goto LABEL_58;
            do
            {
              v33 = v28;
              v28 += 64;
              *(__m128 *)(v33 + v30) = _mm_or_ps(
                                         (__m128)_mm_loadu_si128((const __m128i *)(v33 + v15)),
                                         (__m128)_mm_loadu_si128((const __m128i *)(v33 + v30)));
              *(__m128 *)(v33 + v30 + 16) = _mm_or_ps(
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v15 + 16)),
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v30 + 16)));
              *(__m128 *)(v33 + v30 + 32) = _mm_or_ps(
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v15 + 32)),
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v30 + 32)));
              *(__m128 *)(v33 + v30 + 48) = _mm_or_ps(
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v15 + 48)),
                                              (__m128)_mm_loadu_si128((const __m128i *)(v33 + v30 + 48)));
            }
            while ( v28 < v11 - (v11 & 0x3F) );
            if ( (v11 & 0x3Fu) >= 8 )
            {
LABEL_58:
              do
              {
                v34 = v28;
                v28 += 8;
                *(_QWORD *)(v34 + v30) |= *(_QWORD *)(v34 + v15);
              }
              while ( v28 < v11 - (v11 & 7) );
            }
            if ( v28 < v11 )
            {
LABEL_49:
              v35 = (_BYTE *)(v30 + v28);
              v36 = (unsigned int)(v11 - v28);
              do
              {
                *v35 |= v35[v29];
                ++v35;
                --v36;
              }
              while ( v36 );
            }
          }
          ++i;
        }
        v16 = v11 - 1;
        v17 = v41;
        v15 += *(int *)(a2 + 8);
        v13 = *(_DWORD *)a2;
        v39 = ++v14;
        if ( v14 >= *(_DWORD *)a2 )
        {
          v7 = v45;
          break;
        }
      }
    }
    *(_DWORD *)(a2 + 4) += v7;
    *(_DWORD *)a2 = v8 + v13;
    return 0;
  }
  return result;
}

