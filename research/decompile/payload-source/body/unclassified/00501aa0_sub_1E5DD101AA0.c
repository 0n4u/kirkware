// RVA 0x501aa0  size 228 B  kind function
// class -
// symbol sub_1E5DD101AA0  category unclassified
// body is Hex-Rays output, unmodified: 00501aa0.c
// RVA 0x501AA0  EA 0x1E5DD101AA0  size 228
// name sub_1E5DD101AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD101AA0(LPVOID *a1)
{
  void *v2; // rcx

  if ( a1 && *a1 )
  {
    if ( a1[1] )
    {
      switch ( *(_DWORD *)*a1 )
      {
        case 3:
          sub_1E5DD1216F0();
          break;
        case 4:
        case 5:
          sub_1E5DD123950();
          break;
        case 8:
        case 9:
          sub_1E5DD126440();
          break;
        case 0xA:
        case 0xB:
          sub_1E5DD127270();
          break;
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          sub_1E5DD127DE0();
          break;
        default:
          break;
      }
      sub_1E5DD0C58E0(a1[1]);
    }
    v2 = a1[2];
    if ( v2 )
      sub_1E5DD1016D0(v2, 2LL * *((unsigned __int8 *)*a1 + 5));
    sub_1E5DD1016B0(a1, 0x18u);
  }
}

