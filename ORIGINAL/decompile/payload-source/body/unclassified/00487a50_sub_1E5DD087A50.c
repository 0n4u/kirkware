// RVA 0x487a50  size 32 B  kind function
// class -
// symbol sub_1E5DD087A50  category unclassified
// body is Hex-Rays output, unmodified: 00487a50.c
// RVA 0x487A50  EA 0x1E5DD087A50  size 32
// name sub_1E5DD087A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087A50(void *a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, void *); // r8

  if ( a2 && (v2 = *(__int64 (__fastcall **)(_QWORD, void *))(a2 + 8)) != nullptr )
    return v2(*(_QWORD *)(a2 + 16), a1);
  else
    return sub_1E5DD0C58E0(a1);
}

