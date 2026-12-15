// RVA 0x3be90  size 169 B  kind function
// class -
// symbol sub_1E5DCC3BE90  category unclassified
// body is Hex-Rays output, unmodified: 0003be90.c
// RVA 0x3BE90  EA 0x1E5DCC3BE90  size 169
// name sub_1E5DCC3BE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3BE90(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rdi
  signed __int64 v8; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3;
  if ( v4 )
  {
    if ( v4 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = 8 * v4;
    v6 = (char *)operator_new(v5);
    *a1 = v6;
    v7 = v6;
    a1[1] = v6;
    a1[2] = &v6[v5];
    v8 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove(v6, *(const void **)a2, v8);
    a1[1] = &v7[8 * (v8 >> 3)];
  }
  return a1;
}

