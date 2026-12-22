// RVA 0x3ccc90  size 119 B  kind function
// class -
// symbol sub_1E5DCFCCC90  category unclassified
// body is Hex-Rays output, unmodified: 003ccc90.c
// RVA 0x3CCC90  EA 0x1E5DCFCCC90  size 119
// name sub_1E5DCFCCC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCCC90(__int64 a1, void *a2, size_t a3)
{
  __int64 v6; // rdi

  v6 = sub_1E5DD047C50();
  if ( (unsigned int)sub_1E5DCF79E20((__int64 *)v6, a3) )
  {
    *(_DWORD *)sub_1E5DD0450B0(a1) = 84;
    sub_1E5DD044CD0(a1, 0);
  }
  memmove(a2, *(const void **)(v6 + 56), a3);
  return sub_1E5DCF79F60((_QWORD *)v6);
}

