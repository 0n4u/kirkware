// RVA 0x7bcf0  size 803 B  kind function
// class -
// symbol sub_1E5DCC7BCF0  category crt-stl
// body is Hex-Rays output, unmodified: 0007bcf0.c
// RVA 0x7BCF0  EA 0x1E5DCC7BCF0  size 803
// name sub_1E5DCC7BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC7BCF0(char *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v8; // eax
  unsigned int v9; // r14d
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  size_t v15; // rsi
  unsigned __int64 v16; // r14
  char *v17; // rax
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  char *v21; // r15
  _QWORD *v22; // rdi
  void *v23; // rcx
  void *v24; // rcx
  _QWORD *v26; // [rsp+40h] [rbp-19h] BYREF
  __int64 v27; // [rsp+48h] [rbp-11h]
  _QWORD v28[2]; // [rsp+50h] [rbp-9h] BYREF
  size_t v29; // [rsp+60h] [rbp+7h]
  unsigned __int64 v30; // [rsp+68h] [rbp+Fh]
  _QWORD v31[2]; // [rsp+70h] [rbp+17h] BYREF
  size_t v32; // [rsp+80h] [rbp+27h]
  unsigned __int64 v33; // [rsp+88h] [rbp+2Fh]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 15;
  *a1 = 0;
  v8 = sub_1E5DD0A0D10();
  v9 = v8;
  v10 = a3;
  if ( a3[3] > 7u )
    v10 = (_QWORD *)*a3;
  v26 = v10;
  v27 = a3[2];
  sub_1E5DCC84A90(v31, v8, &v26);
  v11 = a4;
  if ( a4[3] > 7u )
    v11 = (_QWORD *)*a4;
  v26 = v11;
  v27 = a4[2];
  sub_1E5DCC84A90(v28, v9, &v26);
  v12 = 8;
  if ( !v29 )
    v12 = 4;
  sub_1E5DCC1E9F0((void **)a1, v29 + v32 + *(_QWORD *)(a2 + 8) + v12);
  sub_1E5DCC2A7F0((void **)a1, *(const void **)a2, *(_QWORD *)(a2 + 8));
  sub_1E5DCC2A7F0((void **)a1, ": \"", 3u);
  v13 = v31;
  if ( v33 > 0xF )
    v13 = (_QWORD *)v31[0];
  sub_1E5DCC2A7F0((void **)a1, v13, v32);
  if ( v29 )
  {
    sub_1E5DCC2A7F0((void **)a1, "\", \"", 4u);
    v14 = v28;
    if ( v30 > 0xF )
      v14 = (_QWORD *)v28[0];
    sub_1E5DCC2A7F0((void **)a1, v14, v29);
  }
  v15 = *((_QWORD *)a1 + 2);
  v16 = *((_QWORD *)a1 + 3);
  if ( v15 >= v16 )
  {
    v18 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v15 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v19 = (v15 + 1) | 0xF;
    if ( v19 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v20 = v16 >> 1;
      if ( v16 <= 0x7FFFFFFFFFFFFFFFLL - (v16 >> 1) )
      {
        v18 = (v15 + 1) | 0xF;
        if ( v19 < v16 + v20 )
          v18 = v16 + v20;
      }
    }
    v21 = (char *)operator_new(v18 + 1);
    *((_QWORD *)a1 + 2) = v15 + 1;
    *((_QWORD *)a1 + 3) = v18;
    if ( v16 <= 0xF )
    {
      memmove(v21, a1, v15);
      *(_WORD *)&v21[v15] = 34;
    }
    else
    {
      v22 = *(_QWORD **)a1;
      memmove(v21, *(const void **)a1, v15);
      *(_WORD *)&v21[v15] = 34;
      if ( v16 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v22 = (_QWORD *)*(v22 - 1);
      }
      operator_delete(v22);
    }
    *(_QWORD *)a1 = v21;
  }
  else
  {
    *((_QWORD *)a1 + 2) = v15 + 1;
    v17 = a1;
    if ( v16 > 0xF )
      v17 = *(char **)a1;
    *(_WORD *)&v17[v15] = 34;
  }
  if ( v30 > 0xF )
  {
    v23 = (void *)v28[0];
    if ( v30 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v28[0] - 8LL);
      if ( (unsigned __int64)(v28[0] - (_QWORD)v23 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v23);
  }
  v29 = 0;
  v30 = 15;
  LOBYTE(v28[0]) = 0;
  if ( v33 > 0xF )
  {
    v24 = (void *)v31[0];
    if ( v33 + 1 >= 0x1000 )
    {
      v24 = *(void **)(v31[0] - 8LL);
      if ( (unsigned __int64)(v31[0] - (_QWORD)v24 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  return a1;
}

