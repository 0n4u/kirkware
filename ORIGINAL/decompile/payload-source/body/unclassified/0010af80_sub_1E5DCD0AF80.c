// RVA 0x10af80  size 133 B  kind function
// class -
// symbol sub_1E5DCD0AF80  category unclassified
// body is Hex-Rays output, unmodified: 0010af80.c
// RVA 0x10AF80  EA 0x1E5DCD0AF80  size 133
// name sub_1E5DCD0AF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0AF80(__int64 a1, __int64 a2, char *a3)
{
  char *i; // rbx
  char *v6; // rsi
  __int64 result; // rax

  for ( i = a3; !i[25]; result = operator_delete(v6) )
  {
    sub_1E5DCD0AF80(a1, a2, *((_QWORD *)i + 2));
    v6 = i;
    i = *(char **)i;
    sub_1E5DCF603F0(v6 + 64);
    std::string::_Tidy_deallocate((__int64)(v6 + 32));
  }
  return result;
}

