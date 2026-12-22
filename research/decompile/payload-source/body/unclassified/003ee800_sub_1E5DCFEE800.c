// RVA 0x3ee800  size 74 B  kind function
// class -
// symbol sub_1E5DCFEE800  category unclassified
// body is Hex-Rays output, unmodified: 003ee800.c
// RVA 0x3EE800  EA 0x1E5DCFEE800  size 74
// name sub_1E5DCFEE800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEE800(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0x7FFFFFFFFDF0A7E1LL;
  if ( a1 < 0x7FFFFFFFFDF0A7E1LL )
  {
    v3 = a1 + 34560000;
    if ( *(_QWORD *)(a2 + 104) > v3 )
    {
      result = 60 * ((v3 + 30) / 60);
      *(_QWORD *)(a2 + 104) = result;
    }
  }
  return result;
}

