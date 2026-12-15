// RVA 0xd3670  size 188 B  kind function
// class -
// symbol sub_1E5DCCD3670  category unclassified
// body is Hex-Rays output, unmodified: 000d3670.c
// RVA 0xD3670  EA 0x1E5DCCD3670  size 188
// name sub_1E5DCCD3670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD3670(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // rbx

  v2 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v6 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v7 = v6 >> 1;
  if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v2 = v7 + v6;
    if ( v7 + v6 < a2 )
      v2 = a2;
  }
  v8 = (char *)operator_new(v2);
  memset(&v8[v5], 0, a2 - v5);
  memmove(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return sub_1E5DCC50E30(a1, (__int64)v8, a2, v2);
}

