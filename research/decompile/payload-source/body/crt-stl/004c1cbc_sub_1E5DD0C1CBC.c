// RVA 0x4c1cbc  size 76 B  kind function
// class -
// symbol sub_1E5DD0C1CBC  category crt-stl
// body is Hex-Rays output, unmodified: 004c1cbc.c
// RVA 0x4C1CBC  EA 0x1E5DD0C1CBC  size 76
// name sub_1E5DD0C1CBC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C1CBC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  DWORD LastError; // eax

  v2 = 0;
  if ( *(_BYTE *)(a2 + 16) )
  {
    v2 = *(_QWORD *)(a2 + 8);
  }
  else
  {
    LastError = GetLastError();
    *(_QWORD *)(a2 + 8) = 0;
    *(_BYTE *)(a2 + 16) = 1;
    SetLastError(LastError);
  }
  return a1 + 8 * v2;
}

