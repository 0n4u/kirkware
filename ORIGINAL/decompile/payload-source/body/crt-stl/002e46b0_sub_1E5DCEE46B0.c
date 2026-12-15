// RVA 0x2e46b0  size 128 B  kind function
// class -
// symbol sub_1E5DCEE46B0  category crt-stl
// body is Hex-Rays output, unmodified: 002e46b0.c
// RVA 0x2E46B0  EA 0x1E5DCEE46B0  size 128
// name sub_1E5DCEE46B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEE46B0(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rdi
  char *v4; // rax
  char *v5; // rbx

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v3 = 8 * a2;
    v4 = (char *)operator_new(8 * a2);
    *a1 = v4;
    v5 = v4;
    a1[2] = &v4[v3];
    memset(v4, 0, v3);
    a1[1] = &v5[v3];
  }
  return a1;
}

