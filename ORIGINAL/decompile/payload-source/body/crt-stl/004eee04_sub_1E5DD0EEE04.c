// RVA 0x4eee04  size 189 B  kind function
// class -
// symbol sub_1E5DD0EEE04  category crt-stl
// body is Hex-Rays output, unmodified: 004eee04.c
// RVA 0x4EEE04  EA 0x1E5DD0EEE04  size 189
// name sub_1E5DD0EEE04
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0EEE04(__int64 a1, DWORD a2, WCHAR *a3, int a4, WCHAR *a5, int a6)
{
  unsigned int v6; // ebx
  int v10; // eax
  int result; // eax
  int v12; // ebx

  v6 = a4;
  if ( a4 > 0 )
    v6 = sub_1E5DD0DE230(a3, a4);
  v10 = a6;
  if ( a6 > 0 )
    v10 = sub_1E5DD0DE230(a5, a6);
  if ( v6 && v10 )
    return sub_1E5DD0E27AC(a1, a2, a3, v6, a5, v10, 0, 0, 0);
  v12 = v6 - v10;
  result = ((v12 >> 31) & 0xFFFFFFFE) + 3;
  if ( !v12 )
    return 2;
  return result;
}

