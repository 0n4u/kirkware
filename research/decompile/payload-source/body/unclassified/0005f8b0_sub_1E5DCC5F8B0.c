// RVA 0x5f8b0  size 95 B  kind function
// class -
// symbol sub_1E5DCC5F8B0  category unclassified
// body is Hex-Rays output, unmodified: 0005f8b0.c
// RVA 0x5F8B0  EA 0x1E5DCC5F8B0  size 95
// name sub_1E5DCC5F8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC5F8B0(char *a1, char a2, const void **a3)
{
  const void *v4; // rax
  char v6; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int8 v7; // [rsp+70h] [rbp+18h]

  v6 = a2;
  if ( a3[2] == (const void *)0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  v4 = a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v4 = *a3;
  sub_1E5DCC10D60(a1, v7, (__int64)a3, &v6, 1u, v4, (size_t)a3[2]);
  return a1;
}

