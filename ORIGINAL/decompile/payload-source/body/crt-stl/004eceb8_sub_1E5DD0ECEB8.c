// RVA 0x4eceb8  size 178 B  kind function
// class -
// symbol sub_1E5DD0ECEB8  category crt-stl
// body is Hex-Rays output, unmodified: 004eceb8.c
// RVA 0x4ECEB8  EA 0x1E5DD0ECEB8  size 178
// name sub_1E5DD0ECEB8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

UINT __fastcall sub_1E5DD0ECEB8(__int16 *a1, __int64 a2)
{
  UINT result; // eax
  UINT LCData; // [rsp+30h] [rbp+8h] BYREF

  LCData = 0;
  if ( a1 && *a1 && (unsigned int)sub_1E5DD0EF1A0(a1, L"ACP") )
  {
    if ( (unsigned int)sub_1E5DD0EF1A0(a1, L"OCP") )
      return sub_1E5DD0D33E4(a1);
    if ( GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x2000000Bu, (LPWSTR)&LCData, 2) )
      return LCData;
    return 0;
  }
  if ( !GetLocaleInfoW(*(_DWORD *)(a2 + 8), 0x20001004u, (LPWSTR)&LCData, 2) )
    return 0;
  result = LCData;
  if ( !LCData )
    return GetACP();
  return result;
}

