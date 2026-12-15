// RVA 0x3eeb60  size 27 B  kind function
// class -
// symbol sub_1E5DCFEEB60  category unclassified
// body is Hex-Rays output, unmodified: 003eeb60.c
// RVA 0x3EEB60  EA 0x1E5DCFEEB60  size 27
// name sub_1E5DCFEEB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEEB60(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 112LL) > *(_DWORD *)(*(_QWORD *)a1 + 112LL) )
    return 1;
  return result;
}

