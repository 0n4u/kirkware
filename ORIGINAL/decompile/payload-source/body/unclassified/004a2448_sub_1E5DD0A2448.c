// RVA 0x4a2448  size 43 B  kind function
// class -
// symbol sub_1E5DD0A2448  category unclassified
// body is Hex-Rays output, unmodified: 004a2448.c
// RVA 0x4A2448  EA 0x1E5DD0A2448  size 43
// name sub_1E5DD0A2448
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A2448(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *a1 = 0;
  a1[1] = 0;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a1 = *a2;
  result = a2[1];
  a1[1] = result;
  return result;
}

