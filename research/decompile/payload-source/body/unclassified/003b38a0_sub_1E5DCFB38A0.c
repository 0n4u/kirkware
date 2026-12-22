// RVA 0x3b38a0  size 48 B  kind function
// class -
// symbol sub_1E5DCFB38A0  category unclassified
// body is Hex-Rays output, unmodified: 003b38a0.c
// RVA 0x3B38A0  EA 0x1E5DCFB38A0  size 48
// name sub_1E5DCFB38A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB38A0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    result = *(_QWORD *)(a1 + 32);
    *(_OWORD *)(v1 + 152) = *(_OWORD *)result;
    *(_OWORD *)(v1 + 168) = *(_OWORD *)(result + 16);
    *(_QWORD *)(v1 + 184) = *(_QWORD *)(result + 32);
  }
  return result;
}

