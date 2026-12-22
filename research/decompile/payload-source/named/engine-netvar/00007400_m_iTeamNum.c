// RVA 0x7400  size 41 B  kind function
// class -
// symbol m_iTeamNum  category engine-netvar  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00007400.c
// RVA 0x7400  EA 0x1E5DCC07400  size 41
// name m_iTeamNum
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall m_iTeamNum(__int64 a1)
{
  __int64 result; // rax

  result = LookupNetvarOffset(a1, (__int64)"m_iTeamNum");
  if ( result )
    return *(unsigned int *)(result + a1);
  return result;
}

