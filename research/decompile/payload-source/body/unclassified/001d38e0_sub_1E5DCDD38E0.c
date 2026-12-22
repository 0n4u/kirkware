// RVA 0x1d38e0  size 50 B  kind function
// class -
// symbol sub_1E5DCDD38E0  category unclassified
// body is Hex-Rays output, unmodified: 001d38e0.c
// RVA 0x1D38E0  EA 0x1E5DCDD38E0  size 50
// name sub_1E5DCDD38E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD38E0(unsigned __int64 *a1, unsigned __int64 *a2)
{
  __int64 result; // rax

  result = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 0x10u;
  *(__m128d *)(result + 18996) = _mm_unpacklo_pd((__m128d)*a1, (__m128d)*a2);
  *(_QWORD *)(result + 19016) = 0;
  *(_QWORD *)(result + 19024) = 0;
  return result;
}

