// RVA 0x130b0  size 41 B  kind function
// class -
// symbol m_iClip1  category engine-netvar  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 000130b0.c
// RVA 0x130B0  EA 0x1E5DCC130B0  size 41
// name m_iClip1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall m_iClip1(__int64 a1)
{
  __int64 result; // rax

  result = LookupNetvarOffset(a1, (__int64)"m_iClip1");
  if ( result )
    return *(unsigned int *)(result + a1);
  return result;
}

