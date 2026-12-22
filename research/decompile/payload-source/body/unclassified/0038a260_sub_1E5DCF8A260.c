// RVA 0x38a260  size 58 B  kind function
// class -
// symbol sub_1E5DCF8A260  category unclassified
// body is Hex-Rays output, unmodified: 0038a260.c
// RVA 0x38A260  EA 0x1E5DCF8A260  size 58
// name sub_1E5DCF8A260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A260(_BYTE *a1, __int64 a2, unsigned __int16 a3, int a4)
{
  int v4; // eax
  bool v5; // zf
  __int64 result; // rax

  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL);
  if ( v4 == 40 )
    v5 = a1[923] == 0;
  else
    v5 = v4 == 35;
  if ( v5 )
    *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL * a3) += a4;
  result = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(result + a3) |= 8u;
  return result;
}

