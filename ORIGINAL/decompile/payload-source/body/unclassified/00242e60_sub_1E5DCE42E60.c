// RVA 0x242e60  size 452 B  kind function
// class -
// symbol sub_1E5DCE42E60  category unclassified
// body is Hex-Rays output, unmodified: 00242e60.c
// RVA 0x242E60  EA 0x1E5DCE42E60  size 452
// name sub_1E5DCE42E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE42E60(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  char *v13; // rdi
  char *v14; // r14
  void *v15; // rcx
  _BYTE *v16; // r8
  _QWORD *v17; // rdx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx

  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = (__int64)&a2[-*a1] / 40;
  if ( v5 == 0x666666666666666LL )
    sub_1E5DCC21F50();
  v8 = v5 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v19 = v10 + v9;
    v11 = v8;
    if ( v19 >= v8 )
      v11 = v19;
    if ( v11 > 0x666666666666666LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x666666666666666LL;
  }
  v12 = 40 * v11;
  v13 = (char *)operator_new(40 * v11);
  *(_OWORD *)&v13[40 * v7] = *(_OWORD *)a3;
  v14 = &v13[40 * v7];
  v15 = v13;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a3 + 32);
  v16 = (_BYTE *)a1[1];
  v17 = (_QWORD *)*a1;
  if ( a2 == v16 )
  {
    v18 = v16 - (_BYTE *)v17;
  }
  else
  {
    memmove(v13, v17, a2 - (_BYTE *)v17);
    v15 = v14 + 40;
    v18 = a1[1] - (_QWORD)a2;
    v17 = a2;
  }
  memmove(v15, v17, v18);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(a1[2] - (_QWORD)v20) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator_delete(v20);
  }
  *a1 = v13;
  a1[1] = &v13[40 * v8];
  a1[2] = &v13[v12];
  return v14;
}

