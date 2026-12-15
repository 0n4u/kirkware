// RVA 0x480fd0  size 238 B  kind function
// class -
// symbol sub_1E5DD080FD0  category unclassified
// body is Hex-Rays output, unmodified: 00480fd0.c
// RVA 0x480FD0  EA 0x1E5DD080FD0  size 238
// name sub_1E5DD080FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD080FD0(__int64 a1)
{
  __int16 v1; // dx
  BOOL v2; // eax
  char v3; // r9
  __int16 v4; // r8
  __int16 v6; // r8

  v1 = *(_WORD *)(a1 + 82);
  v2 = (v1 & 8) != 0 || *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(a1 + 80) && (*(_BYTE *)(a1 + 73) == 5 || (v1 & 0x40) != 0 || !v2) )
    return 1;
  v3 = *(_BYTE *)(a1 + 72);
  if ( v3 != 2 )
    goto LABEL_17;
  v4 = *(_WORD *)(a1 + 84);
  if ( v4 == 101 )
    return 1;
  if ( v4 != 100 )
  {
LABEL_17:
    if ( (v1 & 0x40) == 0 )
    {
      if ( v3 != 2 || (v6 = *(_WORD *)(a1 + 84), (unsigned __int16)(v6 - 102) > 1u) && v6 != 204 && v6 != 304 )
      {
        if ( (v1 & 8) != 0 )
          return 2;
        if ( (v1 & 0x200) != 0 )
        {
          if ( v3 == 1 && (*(_BYTE *)(a1 + 78) & 0xA) == 0 )
            return 5;
          return 4;
        }
        if ( (v1 & 0x20) != 0 )
        {
          if ( *(_QWORD *)(a1 + 64) )
            return 3;
        }
        else if ( (unsigned int)llhttp_message_needs_eof() )
        {
          return 4;
        }
      }
    }
  }
  return 0;
}

