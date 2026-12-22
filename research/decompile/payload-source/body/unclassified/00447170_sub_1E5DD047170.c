// RVA 0x447170  size 68 B  kind function
// class -
// symbol sub_1E5DD047170  category unclassified
// body is Hex-Rays output, unmodified: 00447170.c
// RVA 0x447170  EA 0x1E5DD047170  size 68
// name sub_1E5DD047170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD047170(__int64 a1)
{
  void *v2; // rax
  void *v3; // rbx

  if ( !a1 )
    return nullptr;
  v2 = (void *)sub_1E5DD04DF30(a1, 368);
  v3 = v2;
  if ( v2 )
    memset(v2, 0, 0x170u);
  return v3;
}

