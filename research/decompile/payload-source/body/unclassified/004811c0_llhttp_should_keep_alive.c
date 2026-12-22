// RVA 0x4811c0  size 54 B  kind function
// class -
// symbol llhttp_should_keep_alive  category unclassified
// body is Hex-Rays output, unmodified: 004811c0.c
// RVA 0x4811C0  EA 0x1E5DD0811C0  size 54
// name llhttp_should_keep_alive
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall llhttp_should_keep_alive(_BYTE *a1)
{
  if ( a1[74] && a1[75] )
  {
    if ( (a1[82] & 2) == 0 )
      return !llhttp_message_needs_eof((__int64)a1);
  }
  else if ( (a1[82] & 1) != 0 )
  {
    return !llhttp_message_needs_eof((__int64)a1);
  }
  return 0;
}

