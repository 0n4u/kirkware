// RVA 0x4a0cf0  size 31 B  kind function
// class -
// symbol sub_1E5DD0A0CF0  category unknown
// body is Hex-Rays output, unmodified: 004a0cf0.c
// RVA 0x4A0CF0  EA 0x1E5DD0A0CF0  size 31
// name sub_1E5DD0A0CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0A0CF0(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( a1 != (void *)-1LL && !CloseHandle(a1) )
    sub_1E5DD0CEBC4(v2, v1);
}

