// RVA 0x3e0d20  size 145 B  kind function
// class -
// symbol sub_1E5DCFE0D20  category unclassified
// body is Hex-Rays output, unmodified: 003e0d20.c
// RVA 0x3E0D20  EA 0x1E5DCFE0D20  size 145
// name sub_1E5DCFE0D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0D20(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __m128i si128; // xmm0

  v2 = off_1E5DD2F6D98(96);
  v3 = v2;
  if ( v2 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1AE1F0);
    *(_QWORD *)v2 = 0;
    *(_QWORD *)(v2 + 8) = 0;
    *(_QWORD *)(v2 + 16) = 0;
    *(__m128i *)(v2 + 24) = si128;
    *(_QWORD *)(v2 + 40) = si128.m128i_i64[0];
    if ( (unsigned int)sub_1E5DCFE97B0(a1, v2 + 48, 23) )
    {
      off_1E5DD2F6DA0((LPVOID)v3);
      return 0;
    }
    *(_DWORD *)(v3 + 72) = 0;
    *(_QWORD *)(v3 + 80) = 0;
    *(_QWORD *)(v3 + 88) = 0;
  }
  return v3;
}

