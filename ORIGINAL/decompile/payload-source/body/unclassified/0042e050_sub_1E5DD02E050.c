// RVA 0x42e050  size 46 B  kind function
// class -
// symbol sub_1E5DD02E050  category unclassified
// body is Hex-Rays output, unmodified: 0042e050.c
// RVA 0x42E050  EA 0x1E5DD02E050  size 46
// name sub_1E5DD02E050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02E050(__int64 a1)
{
  LPVOID *v1; // rbx

  v1 = *(LPVOID **)(a1 + 456);
  off_1E5DD2F6DA0(*v1);
  *v1 = nullptr;
  sub_1E5DCFE8570((__int64)(v1 + 5));
  return 0;
}

