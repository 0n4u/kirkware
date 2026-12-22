// RVA 0x2435f0  size 794 B  kind function
// class -
// symbol sub_1E5DCE435F0  category unclassified
// body is Hex-Rays output, unmodified: 002435f0.c
// RVA 0x2435F0  EA 0x1E5DCE435F0  size 794
// name sub_1E5DCE435F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCE435F0(char *a1, char *a2, char *a3, __int64 a4, __int64 a5, char *a6, __int64 a7, char a8, ...)
{
  __int128 *v12; // rdi
  signed __int64 v13; // rbx
  char *v14; // r10
  __int128 *v15; // r9
  _OWORD *v16; // r8
  char *v17; // rdx
  char *v18; // rbx
  __int128 v19; // xmm0
  void *result; // rax
  __int128 v21; // xmm0
  size_t v22; // r14
  __int128 v23; // xmm6
  signed __int64 v24; // rbx
  char *v25; // r9
  char *v26; // rdx
  char *i; // r8
  __int128 v28; // xmm0
  char *v29; // r9
  char *v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // r9
  unsigned __int64 v33; // rcx
  __int64 v34; // r9

  if ( a4 <= a5 && a4 <= a7 )
  {
    v12 = (__int128 *)a6;
    v13 = a2 - a1;
    memmove(a6, a1, a2 - a1);
    v14 = &a6[v13];
    v15 = (__int128 *)&a6[v13 - 16];
    *(_OWORD *)a1 = *(_OWORD *)a2;
    v16 = a1 + 16;
    v17 = a2 + 16;
    while ( 1 )
    {
      v18 = (char *)(v16 + 1);
      if ( *(float *)(*((_QWORD *)v12 + 1) + 52LL) <= *(float *)(*((_QWORD *)v17 + 1) + 52LL) )
      {
        v21 = *v12++;
        *v16 = v21;
        if ( v12 == v15 )
        {
          v22 = a3 - v17;
          v23 = *v15;
          result = memmove(v18, v17, v22);
          *(_OWORD *)&v18[v22] = v23;
          return result;
        }
      }
      else
      {
        v19 = *(_OWORD *)v17;
        v17 += 16;
        *v16 = v19;
        if ( v17 == a3 )
          return memmove(v18, v12, v14 - (char *)v12);
      }
      ++v16;
    }
  }
  if ( a5 > a7 )
  {
    if ( a4 > a5 )
    {
      v33 = (a2 - a1) >> 4;
      v34 = (__int64)a1;
      while ( (__int64)v33 > 0 )
      {
        if ( *(float *)(*(_QWORD *)(v34 + 16 * (v33 >> 1) + 8) + 52LL) <= *(float *)(*(_QWORD *)&a2[16 * (a5 >> 1) + 8]
                                                                                   + 52LL) )
        {
          v34 += 16 * (v33 >> 1) + 16;
          v33 += -1LL - (v33 >> 1);
        }
        else
        {
          v33 >>= 1;
        }
      }
      return (void *)sub_1E5DCE43D70(
                       (_DWORD)a1,
                       (_DWORD)a2,
                       (_DWORD)a3,
                       a4,
                       a5,
                       (__int64)a6,
                       a7,
                       a8,
                       v34,
                       (__int64)&a2[16 * (a5 >> 1)],
                       (v34 - (__int64)a1) >> 4,
                       a5 >> 1);
    }
    else
    {
      v31 = (a3 - a2) >> 4;
      v32 = (__int64)a2;
      while ( (__int64)v31 > 0 )
      {
        if ( *(float *)(*(_QWORD *)&a1[16 * (a4 >> 1) + 8] + 52LL) <= *(float *)(*(_QWORD *)(v32 + 16 * (v31 >> 1) + 8)
                                                                               + 52LL) )
        {
          v31 >>= 1;
        }
        else
        {
          v32 += 16 * (v31 >> 1) + 16;
          v31 += -1LL - (v31 >> 1);
        }
      }
      return (void *)sub_1E5DCE43D70(
                       (_DWORD)a1,
                       (_DWORD)a2,
                       (_DWORD)a3,
                       a4,
                       a5,
                       (__int64)a6,
                       a7,
                       a8,
                       (__int64)&a1[16 * (a4 >> 1)],
                       v32,
                       a4 >> 1,
                       (v32 - (__int64)a2) >> 4);
    }
  }
  else
  {
    v24 = a3 - a2;
    memmove(a6, a2, a3 - a2);
    v25 = a3 - 16;
    *((_OWORD *)a3 - 1) = *((_OWORD *)a2 - 1);
    v26 = &a6[v24 - 16];
    for ( i = a2 - 32; ; i -= 16 )
    {
      while ( 1 )
      {
        v25 -= 16;
        if ( *(float *)(*((_QWORD *)i + 1) + 52LL) > *(float *)(*((_QWORD *)v26 + 1) + 52LL) )
          break;
        v28 = *(_OWORD *)v26;
        v26 -= 16;
        *(_OWORD *)v25 = v28;
        if ( a6 == v26 )
        {
          v29 = v25 - 16;
          *(_OWORD *)v29 = *(_OWORD *)i;
          result = memmove(&v29[-(i - a1)], a1, i - a1);
          *(_OWORD *)a1 = *(_OWORD *)a6;
          return result;
        }
      }
      *(_OWORD *)v25 = *(_OWORD *)i;
      if ( a1 == i )
        break;
    }
    v30 = v25 - 16;
    *(_OWORD *)v30 = *(_OWORD *)v26;
    return memmove(&v30[-(v26 - a6)], a6, v26 - a6);
  }
}

