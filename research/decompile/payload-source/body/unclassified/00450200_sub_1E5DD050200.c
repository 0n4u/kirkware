// RVA 0x450200  size 97 B  kind function
// class -
// symbol sub_1E5DD050200  category unclassified
// body is Hex-Rays output, unmodified: 00450200.c
// RVA 0x450200  EA 0x1E5DD050200  size 97
// name sub_1E5DD050200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD050200(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ecx
  __int64 result; // rax

  v5 = a1[89];
  if ( (v5 & 5) != 5 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"out of place");
  a1[89] = v5 | 0x18;
  result = sub_1E5DD04F980(a1, a3);
  if ( a3 )
    return sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
  return result;
}

