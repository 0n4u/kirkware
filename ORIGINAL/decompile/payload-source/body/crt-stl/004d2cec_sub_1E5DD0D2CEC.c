// RVA 0x4d2cec  size 72 B  kind function
// class -
// symbol sub_1E5DD0D2CEC  category crt-stl
// body is Hex-Rays output, unmodified: 004d2cec.c
// RVA 0x4D2CEC  EA 0x1E5DD0D2CEC  size 72
// name sub_1E5DD0D2CEC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD0D2CEC(_QWORD *a1)
{
  __m128i *v2; // rax
  __int64 v3; // rbx
  __m128i *v4; // rdi

  v2 = (__m128i *)sub_1E5DD0D3B68();
  v3 = 0;
  v4 = v2;
  if ( v2 )
  {
    if ( (unsigned int)sub_1E5DD0D29EC(v2, a1) )
      return nullptr;
    return v4;
  }
  return (__m128i *)v3;
}

