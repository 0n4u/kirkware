// RVA 0x50d90  size 150 B  kind function
// class -
// symbol sub_1E5DCC50D90  category crt-stl
// body is Hex-Rays output, unmodified: 00050d90.c
// RVA 0x50D90  EA 0x1E5DCC50D90  size 150
// name sub_1E5DCC50D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC50D90(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  char *v5; // rax
  char *v6; // rdi
  size_t v7; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = (char *)operator_new(v4);
    *a1 = v5;
    v6 = v5;
    a1[1] = v5;
    a1[2] = &v5[v4];
    v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove(v5, *(const void **)a2, v7);
    a1[1] = &v6[v7];
  }
  return a1;
}

