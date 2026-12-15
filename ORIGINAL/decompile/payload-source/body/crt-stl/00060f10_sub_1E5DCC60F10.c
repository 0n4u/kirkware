// RVA 0x60f10  size 54 B  kind function
// class -
// symbol sub_1E5DCC60F10  category crt-stl
// body is Hex-Rays output, unmodified: 00060f10.c
// RVA 0x60F10  EA 0x1E5DCC60F10  size 54
// name sub_1E5DCC60F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC60F10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCC631E0(a1, *(_QWORD *)(a1 + 8), a2);
  result = sub_1E5DCC57A00(*(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}

