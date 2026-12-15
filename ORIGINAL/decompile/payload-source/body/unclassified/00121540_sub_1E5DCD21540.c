// RVA 0x121540  size 224 B  kind function
// class -
// symbol sub_1E5DCD21540  category unclassified
// body is Hex-Rays output, unmodified: 00121540.c
// RVA 0x121540  EA 0x1E5DCD21540  size 224
// name sub_1E5DCD21540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD21540(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  char *v7; // rax
  char *v8; // rsi
  size_t v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rdx

  v2 = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v5 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( v5 )
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = 16 * v5;
    v7 = (char *)operator_new(v6);
    *a1 = v7;
    v8 = v7;
    a1[1] = v7;
    a1[2] = &v7[v6];
    v9 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove(v7, *(const void **)a2, v9);
    a1[1] = &v8[v9 & 0xFFFFFFFFFFFFFFF0uLL];
  }
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  v10 = *(_QWORD **)a2;
  v11 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD **)a2 != v11 )
  {
    do
    {
      v2 += v10[1];
      v10 += 2;
    }
    while ( v10 != v11 );
  }
  a1[3] = v2;
  return a1;
}

