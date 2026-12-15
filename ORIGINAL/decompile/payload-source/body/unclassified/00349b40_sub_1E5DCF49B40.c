// RVA 0x349b40  size 249 B  kind function
// class -
// symbol sub_1E5DCF49B40  category unclassified
// body is Hex-Rays output, unmodified: 00349b40.c
// RVA 0x349B40  EA 0x1E5DCF49B40  size 249
// name sub_1E5DCF49B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF49B40(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( !a1 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 || *(_QWORD *)v2 != a1 || (unsigned int)(*(_DWORD *)(v2 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  *(_QWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 || *(_QWORD *)v3 != a1 || (unsigned int)(*(_DWORD *)(v3 + 8) - 16180) > 0x1F )
    return 4294967294LL;
  *(_DWORD *)(v3 + 36) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( *(_DWORD *)(v3 + 16) )
    *(_DWORD *)(a1 + 76) = *(_DWORD *)(v3 + 16) & 1;
  *(_QWORD *)(v3 + 8) = 16180;
  *(_QWORD *)(v3 + 136) = v3 + 1360;
  *(_QWORD *)(v3 + 104) = v3 + 1360;
  *(_QWORD *)(v3 + 96) = v3 + 1360;
  *(_DWORD *)(v3 + 20) = 0;
  *(_DWORD *)(v3 + 28) = 0x8000;
  *(_QWORD *)(v3 + 40) = 0;
  *(_QWORD *)(v3 + 72) = 0;
  *(_DWORD *)(v3 + 7136) = 1;
  *(_DWORD *)(v3 + 7140) = -1;
  return 0;
}

