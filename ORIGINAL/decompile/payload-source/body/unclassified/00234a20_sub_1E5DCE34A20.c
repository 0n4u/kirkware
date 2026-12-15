// RVA 0x234a20  size 92 B  kind function
// class -
// symbol sub_1E5DCE34A20  category unclassified
// body is Hex-Rays output, unmodified: 00234a20.c
// RVA 0x234A20  EA 0x1E5DCE34A20  size 92
// name sub_1E5DCE34A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE34A20(__int64 a1, __int64 a2)
{
  char *result; // rax

  result = (char *)_std_find_trivial_8(*(_QWORD *)(a1 + 696), *(_QWORD *)(a1 + 704), a2);
  if ( result != *(char **)(a1 + 704) )
  {
    *(_BYTE *)(a2 + 17) = 0;
    result = (char *)memmove(result, result + 8, *(_QWORD *)(a1 + 704) - (_QWORD)(result + 8));
    *(_QWORD *)(a1 + 704) -= 8LL;
  }
  return result;
}

