// RVA 0x587a94  size 44 B  kind function
// class -
// symbol sub_1E5DD187A94  category unclassified
// body is Hex-Rays output, unmodified: 00587a94.c
// RVA 0x587A94  EA 0x1E5DD187A94  size 44
// name sub_1E5DD187A94
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD187A94(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a2 + 32) )
    return sub_1E5DD09C330(
             *(_QWORD *)(a2 + 96),
             *(_QWORD *)(a2 + 104),
             *(_QWORD *)(a2 + 112),
             *(__int64 (__fastcall **)(__int64))(a2 + 120));
  return result;
}

