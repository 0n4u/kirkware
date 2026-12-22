// RVA 0x77e0  size 135 B  kind function
// class -
// symbol sub_1E5DCC077E0  category engine-netvar
// body is Hex-Rays output, unmodified: 000077e0.c
// RVA 0x77E0  EA 0x1E5DCC077E0  size 135
// name sub_1E5DCC077E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC077E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  unsigned int v6; // eax

  if ( !a2 )
    return 0xFFFFFFFFLL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( !v5
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5), v6 > 0xFF)
    || (result = *(unsigned int *)(((__int64)(int)v6 << 8) + a1 + 110884), (int)result < 0) )
  {
    result = LookupNetvarOffset(a2, (__int64)"m_iTeamNum");
    if ( result )
      return *(unsigned int *)(result + a2);
  }
  return result;
}

