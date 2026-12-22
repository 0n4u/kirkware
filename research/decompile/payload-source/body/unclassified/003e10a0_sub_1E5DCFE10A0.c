// RVA 0x3e10a0  size 55 B  kind function
// class -
// symbol sub_1E5DCFE10A0  category unclassified
// body is Hex-Rays output, unmodified: 003e10a0.c
// RVA 0x3E10A0  EA 0x1E5DCFE10A0  size 55
// name sub_1E5DCFE10A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE10A0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    sub_1E5DD0CBCA8(v2);
    *(_QWORD *)(a1 + 64) = 0;
  }
  result = off_1E5DD2F6DA0(*(LPVOID *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0;
  return result;
}

