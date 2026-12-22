// RVA 0x4810c0  size 85 B  kind function
// class -
// symbol sub_1E5DD0810C0  category unclassified
// body is Hex-Rays output, unmodified: 004810c0.c
// RVA 0x4810C0  EA 0x1E5DD0810C0  size 85
// name sub_1E5DD0810C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0810C0(_BYTE *a1)
{
  _WORD *v2; // rbx
  BOOL v3; // edx

  if ( !a1[74] || !a1[75] )
  {
    v2 = a1 + 82;
    if ( (a1[82] & 1) == 0 )
      goto LABEL_4;
LABEL_6:
    v3 = llhttp_message_needs_eof() == 0;
    goto LABEL_7;
  }
  v2 = a1 + 82;
  if ( (a1[82] & 2) == 0 )
    goto LABEL_6;
LABEL_4:
  v3 = 0;
LABEL_7:
  *v2 = 0;
  a1[81] = 0;
  return v3;
}

