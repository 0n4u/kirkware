// RVA 0x1d3870  size 60 B  kind function
// class -
// symbol sub_1E5DCDD3870  category unclassified
// body is Hex-Rays output, unmodified: 001d3870.c
// RVA 0x1D3870  EA 0x1E5DCDD3870  size 60
// name sub_1E5DCDD3870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3870(_QWORD *a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // xmm1_8

  v3 = qword_1E5DD3EA8C8;
  result = 1;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 1u;
  *(_QWORD *)(v3 + 18952) = *a1;
  v5 = *a3;
  if ( a2 )
    result = a2;
  *(_DWORD *)(v3 + 18940) = result;
  *(_QWORD *)(v3 + 18960) = v5;
  return result;
}

