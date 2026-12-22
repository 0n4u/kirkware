// RVA 0x376390  size 49 B  kind function
// class -
// symbol sub_1E5DCF76390  category unclassified
// body is Hex-Rays output, unmodified: 00376390.c
// RVA 0x376390  EA 0x1E5DCF76390  size 49
// name sub_1E5DCF76390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76390(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *a1;
    sub_1E5DCF76420(a1);
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(v2 + 16))(v2, a1);
  }
  return result;
}

