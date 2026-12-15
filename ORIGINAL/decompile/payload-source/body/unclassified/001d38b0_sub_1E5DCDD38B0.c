// RVA 0x1d38b0  size 46 B  kind function
// class -
// symbol sub_1E5DCDD38B0  category unclassified
// body is Hex-Rays output, unmodified: 001d38b0.c
// RVA 0x1D38B0  EA 0x1E5DCDD38B0  size 46
// name sub_1E5DCDD38B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD38B0(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = qword_1E5DD3EA8C8;
  result = 1;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(_QWORD *)(v2 + 18968) = *a1;
  if ( a2 )
    result = a2;
  *(_DWORD *)(v2 + 18944) = result;
  return result;
}

