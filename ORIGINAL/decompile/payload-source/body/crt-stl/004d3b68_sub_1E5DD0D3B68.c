// RVA 0x4d3b68  size 75 B  kind function
// class -
// symbol sub_1E5DD0D3B68  category crt-stl
// body is Hex-Rays output, unmodified: 004d3b68.c
// RVA 0x4D3B68  EA 0x1E5DD0D3B68  size 75
// name sub_1E5DD0D3B68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3B68(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = sub_1E5DD0DE918(a1, a2);
  v3 = v2;
  if ( !v2
    || (result = *(_QWORD *)(v2 + 104)) == 0
    && (*(_QWORD *)(v3 + 104) = sub_1E5DD0E0740(36), sub_1E5DD0E06E0(nullptr), (result = *(_QWORD *)(v3 + 104)) == 0) )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return 0;
  }
  return result;
}

