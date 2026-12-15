// RVA 0x39ef70  size 62 B  kind function
// class -
// symbol sub_1E5DCF9EF70  category unclassified
// body is Hex-Rays output, unmodified: 0039ef70.c
// RVA 0x39EF70  EA 0x1E5DCF9EF70  size 62
// name sub_1E5DCF9EF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9EF70(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 1000);
  if ( !v3 )
    return 0;
  if ( *(_DWORD *)(v3 + 1636) == 0xFFFF || a2 >= *(_DWORD *)(v3 + 32) )
    return 6;
  result = 0;
  if ( a3 )
    *a3 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 1240) + 2LL * a2);
  return result;
}

