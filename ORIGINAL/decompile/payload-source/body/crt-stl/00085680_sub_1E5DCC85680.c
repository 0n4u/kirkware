// RVA 0x85680  size 110 B  kind function
// class -
// symbol sub_1E5DCC85680  category crt-stl
// body is Hex-Rays output, unmodified: 00085680.c
// RVA 0x85680  EA 0x1E5DCC85680  size 110
// name sub_1E5DCC85680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC85680(_QWORD *a1, __int64 a2, size_t a3, _QWORD *a4)
{
  size_t v4; // rbx
  size_t v5; // rdi
  size_t v6; // r8
  int result; // eax

  v4 = a3;
  v5 = a4[2];
  if ( a4[3] > 0xFu )
    a4 = (_QWORD *)*a4;
  if ( a1[2] < a3 )
    v4 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v6 = v4;
  if ( v5 < v4 )
    v6 = v5;
  result = memcmp(a1, a4, v6);
  if ( !result )
  {
    if ( v4 >= v5 )
      return v4 > v5;
    else
      return -1;
  }
  return result;
}

