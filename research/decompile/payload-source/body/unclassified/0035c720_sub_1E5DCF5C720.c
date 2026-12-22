// RVA 0x35c720  size 394 B  kind function
// class -
// symbol sub_1E5DCF5C720  category unclassified
// body is Hex-Rays output, unmodified: 0035c720.c
// RVA 0x35C720  EA 0x1E5DCF5C720  size 394
// name sub_1E5DCF5C720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCF5C720(void **a1, unsigned __int64 a2, __int64 a3, const void *a4, size_t a5)
{
  size_t v5; // r14
  __int64 v6; // rbx
  void *v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r13
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  char *v18; // r15
  _QWORD *v19; // rbx

  v5 = (size_t)a1[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlength_error();
  v9 = (void *)(v5 + a2);
  v10 = (v5 + a2) | 0xF;
  v11 = (unsigned __int64)a1[3];
  if ( v10 > 0x7FFFFFFFFFFFFFFFLL || (v12 = v11 >> 1, v11 > 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1)) )
  {
    v13 = 0x8000000000000027uLL;
  }
  else
  {
    v6 = v10;
    if ( v10 < v12 + v11 )
      v6 = v12 + v11;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v17 = nullptr;
      else
        v17 = (_QWORD *)sub_1E5DD09BEE4(v6 + 1);
      goto LABEL_15;
    }
    v13 = v6 + 40;
    if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
      sub_1E5DCC05B10(v13, v10);
  }
  v14 = sub_1E5DD09BEE4(v13);
  if ( !v14 )
    goto LABEL_22;
  v17 = (_QWORD *)((v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v17 - 1) = v14;
LABEL_15:
  a1[2] = v9;
  v18 = (char *)v17 + v5;
  a1[3] = (void *)v6;
  if ( v11 <= 0xF )
  {
    memmove(v17, a1, v5);
    memmove((char *)v17 + v5, a4, a5);
    v18[a5] = 0;
    goto LABEL_21;
  }
  v19 = *a1;
  memmove(v17, *a1, v5);
  memmove((char *)v17 + v5, a4, a5);
  v18[a5] = 0;
  if ( v11 + 1 >= 0x1000 )
  {
    v16 = *(v19 - 1);
    v15 = v11 + 40;
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
      goto LABEL_19;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v16, v15);
  }
LABEL_19:
  operator_delete(v19);
LABEL_21:
  *a1 = v17;
  return a1;
}

