// RVA 0x4bb660  size 493 B  kind function
// class -
// symbol sub_1E5DD0BB660  category unclassified
// body is Hex-Rays output, unmodified: 004bb660.c
// RVA 0x4BB660  EA 0x1E5DD0BB660  size 493
// name sub_1E5DD0BB660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0BB660(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  _QWORD *v9; // rsi
  __int64 v10; // r15
  unsigned __int64 i; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  size_t v14; // rdi
  const void *v15; // rdx
  char *v16; // r12
  size_t v17; // r8
  char *v18; // rcx
  size_t v19; // r15
  void *result; // rax
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // r8

  v3 = 1;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( v3 - v4 < a2 || v3 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v3 < v3 )
      sub_1E5DCC153C0();
    v3 *= 2LL;
  }
  v5 = a1[3] >> 1;
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_26;
  v4 = 8 * v3;
  if ( 8 * v3 < 0x1000 )
  {
    if ( v4 )
      v9 = (_QWORD *)sub_1E5DD09BEE4(v4);
    else
      v9 = nullptr;
    goto LABEL_15;
  }
  if ( v4 + 39 < v4 )
LABEL_26:
    sub_1E5DCC05B10(v4, a2);
  v6 = sub_1E5DD09BEE4(v4 + 39);
  if ( !v6 )
    goto LABEL_28;
  v9 = (_QWORD *)((v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v9 - 1) = v6;
LABEL_15:
  v10 = 8 * v5;
  for ( i = v3 >> 1; v3 <= i; v3 *= 2LL )
    ;
  v12 = a1[2];
  v13 = v3 - v12;
  v14 = 8 * v12 - v10;
  memmove(&v9[v5], (const void *)(v10 + a1[1]), v14);
  v15 = (const void *)a1[1];
  v16 = (char *)&v9[v5] + v14;
  if ( v5 > v13 )
  {
    memmove(v16, v15, 8 * v13);
    v19 = v10 - 8 * v13;
    memmove(v9, (const void *)(8 * v13 + a1[1]), v19);
    v18 = (char *)v9 + v19;
    v17 = 8 * v13;
  }
  else
  {
    memmove(v16, v15, 8 * v5);
    memset(&v16[v10], 0, 8 * (v13 - v5));
    v17 = 8 * v5;
    v18 = (char *)v9;
  }
  result = memset(v18, 0, v17);
  v21 = (char *)a1[1];
  if ( v21 )
  {
    v22 = 8LL * a1[2];
    if ( v22 < 0x1000 )
    {
LABEL_24:
      result = (void *)operator_delete(v21);
      goto LABEL_25;
    }
    v23 = *((char **)v21 - 1);
    v7 = v22 + 39;
    v8 = (char *)(v21 - v23);
    if ( (unsigned __int64)(v8 - 8) <= 0x1F )
    {
      v21 = v23;
      goto LABEL_24;
    }
LABEL_28:
    sub_1E5DD0C1FF4(v8, v7);
  }
LABEL_25:
  a1[2] += v13;
  a1[1] = v9;
  return result;
}

