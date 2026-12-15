// RVA 0x35dd60  size 431 B  kind function
// class -
// symbol sub_1E5DCF5DD60  category unclassified
// body is Hex-Rays output, unmodified: 0035dd60.c
// RVA 0x35DD60  EA 0x1E5DCF5DD60  size 431
// name sub_1E5DCF5DD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCF5DD60(void **a1, unsigned __int64 a2, __int64 a3, size_t a4, const void *a5, size_t a6)
{
  char *v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v10; // rbp
  char *v11; // r12
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rdi
  size_t v20; // r13
  _QWORD *v21; // rbx

  v6 = (char *)a1[2];
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v6 < a2 )
    std::_Xlength_error();
  v10 = (unsigned __int64)a1[3];
  v11 = &v6[a2];
  v12 = (unsigned __int64)&v6[a2] | 0xF;
  if ( v12 > 0x7FFFFFFFFFFFFFFFLL || (v13 = v10 >> 1, v10 > 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1)) )
  {
    v15 = 0x8000000000000027uLL;
  }
  else
  {
    v7 = v12;
    if ( v12 < v13 + v10 )
      v7 = v13 + v10;
    v14 = v7 + 1;
    if ( (unsigned __int64)(v7 + 1) < 0x1000 )
    {
      if ( v7 == -1 )
        v19 = nullptr;
      else
        v19 = (_QWORD *)sub_1E5DD09BEE4(v14);
      goto LABEL_15;
    }
    v15 = v7 + 40;
    if ( v7 + 40 < (unsigned __int64)(v7 + 1) )
      sub_1E5DCC05B10(v14, v12);
  }
  v16 = sub_1E5DD09BEE4(v15);
  if ( !v16 )
    goto LABEL_22;
  v19 = (_QWORD *)((v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v19 - 1) = v16;
LABEL_15:
  a1[2] = v11;
  a1[3] = (void *)v7;
  v20 = (size_t)&v6[-a4 + 1];
  if ( v10 <= 0xF )
  {
    memmove(v19, a1, a4);
    memmove((char *)v19 + a4, a5, a6);
    memmove((char *)v19 + a4 + a6, (char *)a1 + a4, v20);
    goto LABEL_21;
  }
  v21 = *a1;
  memmove(v19, *a1, a4);
  memmove((char *)v19 + a4, a5, a6);
  memmove((char *)v19 + a4 + a6, (char *)v21 + a4, v20);
  if ( v10 + 1 >= 0x1000 )
  {
    v18 = *(v21 - 1);
    v17 = v10 + 40;
    if ( (unsigned __int64)v21 - v18 - 8 <= 0x1F )
    {
      v21 = (_QWORD *)*(v21 - 1);
      goto LABEL_19;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v18, v17);
  }
LABEL_19:
  operator_delete(v21);
LABEL_21:
  *a1 = v19;
  return a1;
}

