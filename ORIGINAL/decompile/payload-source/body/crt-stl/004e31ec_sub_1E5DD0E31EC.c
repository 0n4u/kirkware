// RVA 0x4e31ec  size 108 B  kind function
// class -
// symbol sub_1E5DD0E31EC  category crt-stl
// body is Hex-Rays output, unmodified: 004e31ec.c
// RVA 0x4E31EC  EA 0x1E5DD0E31EC  size 108
// name sub_1E5DD0E31EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E31EC(WCHAR a1, unsigned __int16 a2)
{
  int v2; // ebx
  unsigned int v3; // eax
  WORD CharType; // [rsp+30h] [rbp+8h] BYREF
  WCHAR SrcStr; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( a1 != 0xFFFF )
  {
    if ( a1 < 0x100u )
    {
      v3 = *((unsigned __int16 *)off_1E5DD2F9278 + a1);
      return v2 & v3;
    }
    SrcStr = a1;
    CharType = 0;
    if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    {
      v3 = CharType;
      return v2 & v3;
    }
  }
  return 0;
}

