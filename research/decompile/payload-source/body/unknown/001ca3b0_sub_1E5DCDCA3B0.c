// RVA 0x1ca3b0  size 48 B  kind function
// class -
// symbol sub_1E5DCDCA3B0  category unknown
// body is Hex-Rays output, unmodified: 001ca3b0.c
// RVA 0x1CA3B0  EA 0x1E5DCDCA3B0  size 48
// name sub_1E5DCDCA3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCA3B0(int a1)
{
  __int64 result; // rax
  int v2; // edx

  result = qword_1E5DD3EA8C8;
  if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
  {
    v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v2 == a1 || !v2 )
      *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
    *(_DWORD *)(result + 18880) |= 4u;
  }
  return result;
}

