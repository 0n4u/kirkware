// RVA 0x3a4790  size 61 B  kind function
// class -
// symbol sub_1E5DCFA4790  category unclassified
// body is Hex-Rays output, unmodified: 003a4790.c
// RVA 0x3A4790  EA 0x1E5DCFA4790  size 61
// name sub_1E5DCFA4790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4790(int a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 result; // rax

  v4 = 0;
  result = sub_1E5DCFA47E0(a1, a2, 0, 0, 0);
  if ( !(_DWORD)result )
    v4 = a2;
  *a3 = v4;
  return result;
}

