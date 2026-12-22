// RVA 0x481160  size 93 B  kind function
// class -
// symbol llhttp_message_needs_eof  category unclassified
// body is Hex-Rays output, unmodified: 00481160.c
// RVA 0x481160  EA 0x1E5DD081160  size 93
// name llhttp_message_needs_eof
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall llhttp_message_needs_eof(__int64 a1)
{
  unsigned __int16 v1; // r8
  __int16 v2; // cx
  _BOOL8 result; // rax

  result = false;
  if ( *(_BYTE *)(a1 + 72) != 1 )
  {
    v1 = *(_WORD *)(a1 + 84);
    if ( v1 / 0x64u != 1 && v1 != 204 && v1 != 304 )
    {
      v2 = *(_WORD *)(a1 + 82);
      if ( (v2 & 0x40) == 0 && ((v2 & 0x208) == 0x200 || (v2 & 0x28) == 0) )
        return true;
    }
  }
  return result;
}

