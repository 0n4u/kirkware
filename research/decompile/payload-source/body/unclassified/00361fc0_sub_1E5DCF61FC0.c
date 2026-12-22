// RVA 0x361fc0  size 447 B  kind function
// class -
// symbol sub_1E5DCF61FC0  category unclassified
// body is Hex-Rays output, unmodified: 00361fc0.c
// RVA 0x361FC0  EA 0x1E5DCF61FC0  size 447
// name sub_1E5DCF61FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF61FC0(__int64 *a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _OWORD *v14; // rbx
  _QWORD *v15; // r14
  _OWORD *v16; // r15
  size_t v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-50h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v21 = v7 + 1;
  v8 = (a1[2] - *a1) >> 5;
  v9 = v8 >> 1;
  if ( v8 > 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_19;
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
    v10 = v9 + v8;
  if ( v10 > 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v8 = 32 * v10;
  if ( 32 * v10 < 0x1000 )
  {
    if ( v8 )
      v14 = (_OWORD *)sub_1E5DD09BEE4(v8);
    else
      v14 = nullptr;
    goto LABEL_13;
  }
  if ( v8 + 39 < v8 )
LABEL_19:
    sub_1E5DCC05B10(v8, v9);
  v11 = sub_1E5DD09BEE4(v8 + 39);
  if ( !v11 )
    sub_1E5DD0C1FF4(v13, v12);
  v14 = (_OWORD *)((v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v14 - 1) = v11;
LABEL_13:
  v15 = (_QWORD *)((char *)v14 + (v6 & 0xFFFFFFFFFFFFFFE0uLL));
  v16 = v15 + 4;
  *(_OWORD *)v15 = 0;
  v15[2] = 0;
  v15[3] = 0;
  v17 = -1;
  do
    ++v17;
  while ( a3[v17] );
  std::string::string(v15, a3, v17);
  v18 = a1[1];
  v19 = *a1;
  if ( a2 == v18 )
  {
    v16 = v14;
  }
  else
  {
    sub_1E5DCC2AE10(v19, a2, v14);
    v19 = a2;
    v18 = a1[1];
  }
  sub_1E5DCC2AE10(v19, v18, v16);
  sub_1E5DCC2AFE0(a1, (__int64)v14, v21, v10);
  return v15;
}

