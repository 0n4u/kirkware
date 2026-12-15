// RVA 0x3cb7c0  size 23 B  kind function
// class -
// symbol sub_1E5DCFCB7C0  category unclassified
// body is Hex-Rays output, unmodified: 003cb7c0.c
// RVA 0x3CB7C0  EA 0x1E5DCFCB7C0  size 23
// name sub_1E5DCFCB7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB7C0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ecx

  v2 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  if ( v2 <= *(_DWORD *)(*(_QWORD *)a2 + 4LL) )
    return (unsigned int)-(v2 < *(_DWORD *)(*(_QWORD *)a2 + 4LL));
  else
    return 1;
}

