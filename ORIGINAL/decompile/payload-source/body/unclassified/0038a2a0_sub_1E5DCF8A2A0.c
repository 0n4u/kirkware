// RVA 0x38a2a0  size 79 B  kind function
// class -
// symbol sub_1E5DCF8A2A0  category unclassified
// body is Hex-Rays output, unmodified: 0038a2a0.c
// RVA 0x38A2A0  EA 0x1E5DCF8A2A0  size 79
// name sub_1E5DCF8A2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A2A0(_BYTE *a1, __int64 a2, unsigned __int16 a3, int a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) == 40 && a1[923] && a1[924] && a1[925] )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_BYTE *)(result + a3) |= 0x10u;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL * a3 + 4) += a4;
    result = *(_QWORD *)(a2 + 40);
    *(_BYTE *)(result + a3) |= 0x10u;
  }
  return result;
}

