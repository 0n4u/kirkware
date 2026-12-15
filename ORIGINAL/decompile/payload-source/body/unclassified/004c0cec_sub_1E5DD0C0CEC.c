// RVA 0x4c0cec  size 149 B  kind function
// class -
// symbol sub_1E5DD0C0CEC  category unclassified
// body is Hex-Rays output, unmodified: 004c0cec.c
// RVA 0x4C0CEC  EA 0x1E5DD0C0CEC  size 149
// name sub_1E5DD0C0CEC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C0CEC(__int64 *a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r9
  int v5; // eax
  int v6; // ecx

  v3 = *a1;
  *a3 = 0;
  if ( *(_DWORD *)v3 != -529697949 )
    return 0;
  if ( *(_DWORD *)(v3 + 24) == 4 )
  {
    v5 = *(_DWORD *)(v3 + 32);
    if ( (v5 == 429065504 || (unsigned int)(v5 - 429065505) <= 1) && *(_QWORD *)(v3 + 40) == *(_QWORD *)(a2 + 40) )
      *a3 = 1;
  }
  if ( *(_DWORD *)v3 != -529697949 )
    return 0;
  if ( *(_DWORD *)(v3 + 24) != 4 )
    return 0;
  v6 = *(_DWORD *)(v3 + 32);
  if ( v6 != 429065504 && (unsigned int)(v6 - 429065505) > 1 )
    return 0;
  if ( *(_QWORD *)(v3 + 48) )
    return 0;
  *(_DWORD *)(sub_1E5DD0BE3E4() + 64) = 1;
  *a3 = 1;
  return 1;
}

