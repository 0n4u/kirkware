// RVA 0x2435F0  EA 0x1E5DCE435F0  size 794
// name sub_1E5DCE435F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE435F0(char *a1, char *a2, char *a3, __int64 a4, __int64 a5, char *a6, __int64 a7, char a8, ...)
{
  char *v12; // rdi
  signed __int64 v13; // rbx
  char *v14; // r10
  char *v15; // r9
  _OWORD *v16; // r8
  char *v17; // rdx
  _OWORD *v18; // rbx
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  signed __int64 v21; // r14
  __int128 v22; // xmm6
  signed __int64 v23; // rbx
  char *v24; // r9
  char *v25; // rdx
  char *i; // r8
  __int128 v27; // xmm0
  char *v28; // r9
  char *v29; // r9
  unsigned __int64 v30; // rcx
  __int64 v31; // r9
  unsigned __int64 v32; // rcx
  __int64 v33; // r9

  if ( a4 <= a5 && a4 <= a7 )
  {
    v12 = a6;
    v13 = a2 - a1;
    sub_1E5DD16B4D0(a6, a1, a2 - a1);
    v14 = &a6[v13];
    v15 = &a6[v13 - 16];
    *(_OWORD *)a1 = *(_OWORD *)a2;
    v16 = a1 + 16;
    v17 = a2 + 16;
    while ( 1 )
    {
      v18 = v16 + 1;
      if ( *(float *)(*((_QWORD *)v12 + 1) + 52LL) <= *(float *)(*((_QWORD *)v17 + 1) + 52LL) )
      {
        v20 = *(_OWORD *)v12;
        v12 += 16;
        *v16 = v20;
        if ( v12 == v15 )
        {
          v21 = a3 - v17;
          v22 = *(_OWORD *)v15;
          sub_1E5DD16B4D0(v18, v17, v21);
          *(_OWORD *)((char *)v18 + v21) = v22;
          return;
        }
      }
      else
      {
        v19 = *(_OWORD *)v17;
        v17 += 16;
        *v16 = v19;
        if ( v17 == a3 )
        {
          sub_1E5DD16B4D0(v18, v12, v14 - v12);
          return;
        }
      }
      ++v16;
    }
  }
  if ( a5 > a7 )
  {
    if ( a4 > a5 )
    {
      v32 = (a2 - a1) >> 4;
      v33 = (__int64)a1;
      while ( (__int64)v32 > 0 )
      {
        if ( *(float *)(*(_QWORD *)(v33 + 16 * (v32 >> 1) + 8) + 52LL) <= *(float *)(*(_QWORD *)&a2[16 * (a5 >> 1) + 8]
                                                                                   + 52LL) )
        {
          v33 += 16 * (v32 >> 1) + 16;
          v32 += -1LL - (v32 >> 1);
        }
        else
        {
          v32 >>= 1;
        }
      }
      sub_1E5DCE43D70(
        (_DWORD)a1,
        (_DWORD)a2,
        (_DWORD)a3,
        a4,
        a5,
        (__int64)a6,
        a7,
        a8,
        v33,
        (__int64)&a2[16 * (a5 >> 1)],
        (v33 - (__int64)a1) >> 4,
        a5 >> 1);
    }
    else
    {
      v30 = (a3 - a2) >> 4;
      v31 = (__int64)a2;
      while ( (__int64)v30 > 0 )
      {
        if ( *(float *)(*(_QWORD *)&a1[16 * (a4 >> 1) + 8] + 52LL) <= *(float *)(*(_QWORD *)(v31 + 16 * (v30 >> 1) + 8)
                                                                               + 52LL) )
        {
          v30 >>= 1;
        }
        else
        {
          v31 += 16 * (v30 >> 1) + 16;
          v30 += -1LL - (v30 >> 1);
        }
      }
      sub_1E5DCE43D70(
        (_DWORD)a1,
        (_DWORD)a2,
        (_DWORD)a3,
        a4,
        a5,
        (__int64)a6,
        a7,
        a8,
        (__int64)&a1[16 * (a4 >> 1)],
        v31,
        a4 >> 1,
        (v31 - (__int64)a2) >> 4);
    }
  }
  else
  {
    v23 = a3 - a2;
    sub_1E5DD16B4D0(a6, a2, a3 - a2);
    v24 = a3 - 16;
    *((_OWORD *)a3 - 1) = *((_OWORD *)a2 - 1);
    v25 = &a6[v23 - 16];
    for ( i = a2 - 32; ; i -= 16 )
    {
      while ( 1 )
      {
        v24 -= 16;
        if ( *(float *)(*((_QWORD *)i + 1) + 52LL) > *(float *)(*((_QWORD *)v25 + 1) + 52LL) )
          break;
        v27 = *(_OWORD *)v25;
        v25 -= 16;
        *(_OWORD *)v24 = v27;
        if ( a6 == v25 )
        {
          v28 = v24 - 16;
          *(_OWORD *)v28 = *(_OWORD *)i;
          sub_1E5DD16B4D0(&v28[-(i - a1)], a1, i - a1);
          *(_OWORD *)a1 = *(_OWORD *)a6;
          return;
        }
      }
      *(_OWORD *)v24 = *(_OWORD *)i;
      if ( a1 == i )
        break;
    }
    v29 = v24 - 16;
    *(_OWORD *)v29 = *(_OWORD *)v25;
    sub_1E5DD16B4D0(&v29[-(v25 - a6)], a6, v25 - a6);
  }
}

