// RVA 0x2faa0  size 44 B  kind function
// class -
// symbol sub_1E5DCC2FAA0  category unknown
// body is Hex-Rays output, unmodified: 0002faa0.c
// RVA 0x2FAA0  EA 0x1E5DCC2FAA0  size 44
// name sub_1E5DCC2FAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2FAA0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0;
  }
  return result;
}

