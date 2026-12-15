// RVA 0x4bd9b0  size 40 B  kind function
// class -
// symbol sub_1E5DD0BD9B0  category crt-stl
// body is Hex-Rays output, unmodified: 004bd9b0.c
// RVA 0x4BD9B0  EA 0x1E5DD0BD9B0  size 40
// name sub_1E5DD0BD9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BD9B0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    result = sub_1E5DD0C58E0(*(LPVOID *)a1);
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0;
  return result;
}

