// RVA 0x2435F0  EA 0x1E5DCE435F0  size 794
// name sub_1E5DCE435F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCE435F0(
        char *Src,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        char *Srca,
        __int64 a7,
        char a8)
{
  char *v12; // rdi
  __int64 v13; // rbx
  char *v14; // r10
  char *v15; // r9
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
  char *v34; // r9

  if ( a4 <= a5 && a4 <= a7 )
  {
    v12 = Srca;
    v13 = a2 - Src;
    memcpy(Srca, Src, a2 - Src);
    v14 = &Srca[v13];
    v15 = &Srca[v13 - 16];
    *(_OWORD *)Src = *(_OWORD *)a2;
    v16 = Src + 16;
    v17 = a2 + 16;
    while ( 1 )
    {
      v18 = (char *)(v16 + 1);
      if ( *(float *)(*((_QWORD *)v12 + 1) + 52LL) <= *(float *)(*((_QWORD *)v17 + 1) + 52LL) )
      {
        v21 = *(_OWORD *)v12;
        v12 += 16;
        *v16 = v21;
        if ( v12 == v15 )
        {
          v22 = a3 - v17;
          v23 = *(_OWORD *)v15;
          result = memcpy(v18, v17, v22);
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
          return memcpy(v18, v12, v14 - v12);
      }
      ++v16;
    }
  }
  if ( a5 > a7 )
  {
    if ( a4 > a5 )
    {
      v33 = (a2 - Src) >> 4;
      v34 = Src;
      while ( (__int64)v33 > 0 )
      {
        if ( *(float *)(*(_QWORD *)&v34[16 * (v33 >> 1) + 8] + 52LL) <= *(float *)(*(_QWORD *)&a2[16 * (a5 >> 1) + 8]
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
                       (_DWORD)Src,
                       (_DWORD)a2,
                       (_DWORD)a3,
                       a4,
                       a5,
                       (__int64)Srca,
                       a7,
                       a8,
                       (__int64)v34,
                       (__int64)&a2[16 * (a5 >> 1)],
                       (v34 - Src) >> 4,
                       a5 >> 1);
    }
    else
    {
      v31 = (a3 - a2) >> 4;
      v32 = (__int64)a2;
      while ( (__int64)v31 > 0 )
      {
        if ( *(float *)(*(_QWORD *)&Src[16 * (a4 >> 1) + 8] + 52LL) <= *(float *)(*(_QWORD *)(v32 + 16 * (v31 >> 1) + 8)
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
                       (_DWORD)Src,
                       (_DWORD)a2,
                       (_DWORD)a3,
                       a4,
                       a5,
                       (__int64)Srca,
                       a7,
                       a8,
                       (__int64)&Src[16 * (a4 >> 1)],
                       v32,
                       a4 >> 1,
                       (v32 - (__int64)a2) >> 4);
    }
  }
  else
  {
    v24 = a3 - a2;
    memcpy(Srca, a2, a3 - a2);
    v25 = a3 - 16;
    *((_OWORD *)a3 - 1) = *((_OWORD *)a2 - 1);
    v26 = &Srca[v24 - 16];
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
        if ( Srca == v26 )
        {
          v29 = v25 - 16;
          *(_OWORD *)v29 = *(_OWORD *)i;
          result = memcpy(&v29[-(i - Src)], Src, i - Src);
          *(_OWORD *)Src = *(_OWORD *)Srca;
          return result;
        }
      }
      *(_OWORD *)v25 = *(_OWORD *)i;
      if ( Src == i )
        break;
    }
    v30 = v25 - 16;
    *(_OWORD *)v30 = *(_OWORD *)v26;
    return memcpy(&v30[-(v26 - Srca)], Srca, v26 - Srca);
  }
}

