// RVA 0x149f20  size 169 B  kind function
// class -
// symbol sub_1E5DCD49F20  category unclassified
// body is Hex-Rays output, unmodified: 00149f20.c
// RVA 0x149F20  EA 0x1E5DCD49F20  size 169
// name sub_1E5DCD49F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD49F20(__int64 a1, unsigned __int64 a2)
{
  const void *v4; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rdi
  void *v7; // rbx

  v4 = *(const void **)a1;
  result = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 2);
  if ( a2 > result )
  {
    if ( a2 > 0x1555555555555555LL )
      sub_1E5DCC21F50();
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v4) >> 2);
    v7 = (void *)operator_new(12 * a2);
    memmove(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    return sub_1E5DCD4AD20(a1, v7, v6, a2);
  }
  return result;
}

