// RVA 0x4d5694  size 315 B  kind function
// class -
// symbol sub_1E5DD0D5694  category unclassified
// body is Hex-Rays output, unmodified: 004d5694.c
// RVA 0x4D5694  EA 0x1E5DD0D5694  size 315
// name sub_1E5DD0D5694
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD0D5694(__int16 a1, _WORD *a2)
{
  char v2; // di
  bool v5; // zf
  char v6; // dl
  _WORD *v7; // rcx
  __int16 v8; // ax
  unsigned __int16 v9; // bx
  __int64 v10; // rax
  __int64 v11; // rsi
  unsigned __int16 v12; // ax

  v2 = 1;
  if ( (a1 & 0x10) != 0 )
    goto LABEL_15;
  if ( !a2 )
    goto LABEL_14;
  if ( (unsigned __int16)(*a2 - 65) > 0x19u && (*a2 < 0x61u || *a2 > 0x7Au) || (v5 = a2[1] == 58, v6 = 1, !v5) )
    v6 = 0;
  v7 = a2;
  if ( v6 )
    v7 = a2 + 2;
  if ( !*v7 || (*v7 == 92 || *v7 == 47) && !v7[1] )
LABEL_15:
    v8 = 16704;
  else
LABEL_14:
    v8 = -32512;
  v9 = v8 | ~(a1 << 7) & 0x80;
  if ( !a2
    || (v10 = sub_1E5DD1649EC(a2, 46), (v11 = v10) == 0)
    || (unsigned int)sub_1E5DD0E6C50(v10, L".exe")
    && (unsigned int)sub_1E5DD0E6C50(v11, L".cmd")
    && (unsigned int)sub_1E5DD0E6C50(v11, L".bat")
    && (unsigned int)sub_1E5DD0E6C50(v11, L".com") )
  {
    v2 = 0;
  }
  v12 = v9 | 0x40;
  if ( !v2 )
    v12 = v9;
  return v12 | (v12 >> 3) & 0x38 | ((unsigned __int16)(v12 | (v12 >> 3) & 0x38) >> 6) & 7;
}

