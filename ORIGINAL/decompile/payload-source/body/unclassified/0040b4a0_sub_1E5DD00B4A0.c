// RVA 0x40b4a0  size 69 B  kind function
// class -
// symbol sub_1E5DD00B4A0  category unclassified
// body is Hex-Rays output, unmodified: 0040b4a0.c
// RVA 0x40B4A0  EA 0x1E5DD00B4A0  size 69
// name sub_1E5DD00B4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00B4A0(__int64 a1, __int64 a2)
{
  void *v3; // rbx

  sub_1E5DCFE91E0(a2, a1, (__int64)"destroy");
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    sub_1E5DCFE8570((__int64)v3 + 8);
    off_1E5DD2F6DA0(v3);
  }
}

