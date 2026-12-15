// RVA 0x8cc80  size 208 B  kind function
// class -
// symbol sub_1E5DCC8CC80  category crt-stl
// body is Hex-Rays output, unmodified: 0008cc80.c
// RVA 0x8CC80  EA 0x1E5DCC8CC80  size 208
// name sub_1E5DCC8CC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8CC80(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  char *v7; // rdi
  const void *v8; // rdx
  size_t v9; // rbx

  *a1 = *a2;
  sub_1E5DCC8CBC0(a1 + 1, (__int64)(a2 + 1));
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  v4 = (__int64)(a2[6] - a2[5]) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = 16 * v4;
    v6 = operator_new(v5);
    a1[5] = v6;
    a1[6] = v6;
    a1[7] = v5 + v6;
    v7 = (char *)a1[5];
    v8 = (const void *)a2[5];
    v9 = a2[6] - (_QWORD)v8;
    memmove(v7, v8, v9);
    a1[6] = &v7[v9 & 0xFFFFFFFFFFFFFFF0uLL];
  }
  return a1;
}

