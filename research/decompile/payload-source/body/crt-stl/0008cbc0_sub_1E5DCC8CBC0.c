// RVA 0x8cbc0  size 177 B  kind function
// class -
// symbol sub_1E5DCC8CBC0  category crt-stl
// body is Hex-Rays output, unmodified: 0008cbc0.c
// RVA 0x8CBC0  EA 0x1E5DCC8CBC0  size 177
// name sub_1E5DCC8CBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8CBC0(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rdi
  signed __int64 v8; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2;
  if ( v4 )
  {
    if ( v4 > 0x3FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v5 = 4 * v4;
    v6 = (char *)operator_new(v5);
    *a1 = v6;
    v7 = v6;
    a1[1] = v6;
    a1[2] = &v6[v5];
    v8 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    memmove(v6, *(const void **)a2, v8);
    a1[1] = &v7[4 * (v8 >> 2)];
  }
  a1[3] = *(_QWORD *)(a2 + 24);
  return a1;
}

