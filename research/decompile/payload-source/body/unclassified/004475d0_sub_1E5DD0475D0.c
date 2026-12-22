// RVA 0x4475d0  size 96 B  kind function
// class -
// symbol sub_1E5DD0475D0  category unclassified
// body is Hex-Rays output, unmodified: 004475d0.c
// RVA 0x4475D0  EA 0x1E5DD0475D0  size 96
// name sub_1E5DD0475D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0475D0(__int64 a1, void **a2)
{
  void *v3; // rbx
  __int64 result; // rax

  if ( a1 && a2 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      *a2 = nullptr;
      sub_1E5DD047630(a1, v3, 0xFFFF, 0xFFFFFFFFLL);
      memset(v3, 0, 0x170u);
      return sub_1E5DD04DE40(a1, v3);
    }
  }
  return result;
}

