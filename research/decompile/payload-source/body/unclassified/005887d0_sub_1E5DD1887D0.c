// RVA 0x5887d0  size 65 B  kind function
// class -
// symbol sub_1E5DD1887D0  category unclassified
// body is Hex-Rays output, unmodified: 005887d0.c
// RVA 0x5887D0  EA 0x1E5DD1887D0  size 65
// name sub_1E5DD1887D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1887D0(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(a2 + 32);
  sub_1E5DCCD3640(*(const void **)(a2 + 152), *v3, *(char **)(a2 + 136));
  *v3 = *(_QWORD *)(a2 + 48);
  sub_1E5DD0BE040(nullptr, nullptr);
  JUMPOUT(0x1E5DD188811LL);
}

