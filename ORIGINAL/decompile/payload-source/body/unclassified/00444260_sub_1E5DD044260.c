// RVA 0x444260  size 761 B  kind function
// class -
// symbol sub_1E5DD044260  category unclassified
// body is Hex-Rays output, unmodified: 00444260.c
// RVA 0x444260  EA 0x1E5DD044260  size 761
// name sub_1E5DD044260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD044260(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // eax

  if ( a1 && a2 )
  {
    sub_1E5DD0543A0();
    while ( 1 )
    {
      v4 = sub_1E5DD053B60(a1);
      v5 = *(_DWORD *)(a1 + 568);
      v6 = v4;
      v7 = *(_DWORD *)(a1 + 356);
      if ( v5 == 1229209940 )
        break;
      if ( (v7 & 4) != 0 )
        *(_DWORD *)(a1 + 356) = v7 | 0x2008;
      if ( v5 == 1229472850 )
      {
        sub_1E5DD050270(a1, a2, v6);
      }
      else if ( v5 == 1229278788 )
      {
        sub_1E5DD050200(a1, a2, v6);
      }
      else
      {
LABEL_11:
        v8 = sub_1E5DD0465E0(a1, v5);
        if ( v8 )
        {
          sub_1E5DD052F20(a1, a2, v6, v8);
          if ( v5 == 1347179589 )
          {
            *(_DWORD *)(a1 + 356) |= 2u;
          }
          else if ( v5 == 1229209940 )
          {
            *(_DWORD *)(a1 + 616) = 0;
            return;
          }
        }
        else
        {
          switch ( v5 )
          {
            case 0x504C5445u:
              sub_1E5DD050490(a1, a2, v6);
              break;
            case 0x49444154u:
              *(_DWORD *)(a1 + 616) = v6;
              return;
            case 0x624B4744u:
              sub_1E5DD0506F0(a1, a2, v6);
              break;
            case 0x6348524Du:
              sub_1E5DD050980(a1, a2, v6);
              break;
            case 0x63494350u:
              sub_1E5DD050C90(a1, a2, v6);
              break;
            case 0x65584966u:
              sub_1E5DD050DA0(a1, a2, v6);
              break;
            case 0x67414D41u:
              sub_1E5DD050F50(a1, a2, v6);
              break;
            case 0x68495354u:
              sub_1E5DD051060(a1, a2, v6);
              break;
            case 0x6F464673u:
              sub_1E5DD051B30(a1, a2, v6);
              break;
            case 0x7043414Cu:
              sub_1E5DD051CD0(a1, a2, v6);
              break;
            case 0x7343414Cu:
              sub_1E5DD052350(a1, a2, v6);
              break;
            case 0x70485973u:
              sub_1E5DD052010(a1, a2, v6);
              break;
            case 0x73424954u:
              sub_1E5DD052170(a1, a2, v6);
              break;
            case 0x73524742u:
              sub_1E5DD052860(a1, a2, v6);
              break;
            case 0x69434350u:
              sub_1E5DD051200(a1, a2, v6);
              break;
            case 0x73504C54u:
              sub_1E5DD052580(a1, a2, v6);
              break;
            case 0x74455874u:
              sub_1E5DD052980(a1, a2, v6);
              break;
            case 0x74494D45u:
              sub_1E5DD052B70(a1, a2, v6);
              break;
            case 0x74524E53u:
              sub_1E5DD052CB0(a1, a2, v6);
              break;
            case 0x7A545874u:
              sub_1E5DD0530B0(a1, a2, v6);
              break;
            case 0x69545874u:
              sub_1E5DD0517F0(a1, a2, v6);
              break;
            default:
              sub_1E5DD052F20(a1, a2, v6, 0);
              break;
          }
        }
      }
    }
    if ( (v7 & 1) == 0 )
      sub_1E5DD044AE0(a1, "Missing IHDR before IDAT");
    if ( *(_BYTE *)(a1 + 647) == 3 && (v7 & 2) == 0 )
      sub_1E5DD044AE0(a1, "Missing PLTE before IDAT");
    if ( (v7 & 8) != 0 )
      sub_1E5DD044AC0(a1, "Too many IDATs found");
    *(_DWORD *)(a1 + 356) |= 4u;
    goto LABEL_11;
  }
}

