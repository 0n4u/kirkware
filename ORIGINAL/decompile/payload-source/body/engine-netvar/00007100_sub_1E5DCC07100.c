// RVA 0x7100  size 81 B  kind function
// class -
// symbol sub_1E5DCC07100  category engine-netvar
// body is Hex-Rays output, unmodified: 00007100.c
// RVA 0x7100  EA 0x1E5DCC07100  size 81
// name sub_1E5DCC07100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC07100(__int64 a1)
{
  __int64 v2; // rax

  v2 = LookupNetvarOffset(a1, (__int64)"m_fEffects");
  if ( v2 )
    return a1 + v2;
  RaiseException(0xC00000FD, 0, 0, nullptr);
  return a1;
}

