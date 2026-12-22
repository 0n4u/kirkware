// RVA 0x4ac2c0  size 591 B  kind function
// class -
// symbol sub_1E5DD0AC2C0  category unclassified
// body is Hex-Rays output, unmodified: 004ac2c0.c
// RVA 0x4AC2C0  EA 0x1E5DD0AC2C0  size 591
// name sub_1E5DD0AC2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0AC2C0(_QWORD *a1, char *a2, const void *a3, size_t a4)
{
  _QWORD *v7; // r12
  _BYTE *v8; // r14
  char *v9; // r15
  void *result; // rax
  char *v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // r14
  size_t v20; // r13
  size_t v21; // r8
  const void *v22; // rdx
  char *v23; // rcx
  char *v24; // rdi
  char *v25; // rdi
  _BYTE *v26; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-48h]

  v7 = a1 + 1;
  v8 = (_BYTE *)*a1;
  v26 = (_BYTE *)*a1;
  v9 = (char *)a1[1];
  result = (void *)(a1[2] - (_QWORD)v9);
  if ( !a4 )
    return result;
  if ( a4 <= (unsigned __int64)result )
  {
    if ( a4 >= v9 - a2 )
    {
      v25 = &a2[a4];
      memmove(&a2[a4], a2, v9 - a2);
      *v7 = &v25[v9 - a2];
    }
    else
    {
      v24 = &v9[-a4];
      memmove(v9, &v9[-a4], a4);
      *v7 = &v9[a4];
      memmove(&v9[-(v24 - a2)], a2, v24 - a2);
    }
    return memmove(a2, a3, a4);
  }
  v11 = (char *)(v9 - v8);
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
    sub_1E5DCC21F50();
  v27 = (__int64)&v11[a4];
  v13 = a1[2] - (_QWORD)v8;
  v14 = v13 >> 1;
  if ( v13 > 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
  {
    v15 = 0x8000000000000026uLL;
LABEL_6:
    v16 = sub_1E5DD09BEE4(v15);
    if ( !v16 )
      sub_1E5DD0C1FF4(v18, v17);
    v19 = (char *)((v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v19 - 1) = v16;
    goto LABEL_16;
  }
  v12 = (unsigned __int64)&v11[a4];
  if ( v14 + v13 >= (unsigned __int64)&v11[a4] )
    v12 = v14 + v13;
  if ( v12 >= 0x1000 )
  {
    v15 = v12 + 39;
    if ( v12 + 39 < v12 )
      sub_1E5DCC05B10(v15, v13);
    goto LABEL_6;
  }
  if ( v12 )
    v19 = (char *)sub_1E5DD09BEE4(v12);
  else
    v19 = nullptr;
LABEL_16:
  v20 = a2 - v26;
  memmove(&v19[a2 - v26], a3, a4);
  if ( a4 == 1 && a2 == v9 )
  {
    v21 = (size_t)v11;
    v22 = v26;
    v23 = v19;
  }
  else
  {
    memmove(v19, v26, v20);
    v23 = &v19[v20 + a4];
    v21 = v9 - a2;
    v22 = a2;
  }
  memmove(v23, v22, v21);
  return (void *)sub_1E5DCC50E30((__int64)a1, (__int64)v19, v27, v12);
}

