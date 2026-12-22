// RVA 0xcef20  size 149 B  kind function
// class -
// symbol sub_1E5DCCCEF20  category unclassified
// body is Hex-Rays output, unmodified: 000cef20.c
// RVA 0xCEF20  EA 0x1E5DCCCEF20  size 149
// name sub_1E5DCCCEF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCCEF20(__int64 a1, unsigned __int64 a2)
{
  const void *v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  void *v7; // rbx

  v4 = *(const void **)a1;
  result = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 3;
  if ( a2 > result )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v6 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v4) >> 3;
    v7 = (void *)operator_new(8 * a2);
    memmove(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    return sub_1E5DCC50890(a1, (__int64)v7, v6, a2);
  }
  return result;
}

