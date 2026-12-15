// RVA 0x1d5af0  size 585 B  kind function
// class -
// symbol sub_1E5DCDD5AF0  category unclassified
// body is Hex-Rays output, unmodified: 001d5af0.c
// RVA 0x1D5AF0  EA 0x1E5DCDD5AF0  size 585
// name sub_1E5DCDD5AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD5AF0(const char *a1, float *a2)
{
  __int64 result; // rax
  float v4; // edx
  float v5; // xmm2_4
  float v6; // xmm3_4
  bool v7; // zf
  int v8; // r8d
  const char *v9; // r9
  float v10; // xmm3_4
  float v11; // xmm2_4
  const char *v12; // rax
  const char *v13; // r11
  __int64 v14; // r10
  const char *v15; // r9
  const char *v16; // [rsp+30h] [rbp-28h]
  const char *v17; // [rsp+38h] [rbp-20h]
  const char *v18; // [rsp+40h] [rbp-18h]

  result = qword_1E5DD3EA8C8;
  v4 = *a2;
  switch ( LODWORD(v4) )
  {
    case 1:
      v5 = a2[3];
      if ( v5 == -3.4028235e38 && a2[4] == -3.4028235e38 )
      {
        if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
          return sub_1E5DCDDE510("[io] %s: MousePos (-FLT_MAX, -FLT_MAX)\n", a1);
      }
      else if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
      {
        v6 = a2[4];
        v16 = "Mouse";
        v17 = "TouchScreen";
        v18 = "Pen";
        return sub_1E5DCDDE510("[io] %s: MousePos (%.1f, %.1f) (%s)\n", a1, v5, v6, (&v16)[*((int *)a2 + 5)]);
      }
      break;
    case 3:
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
      {
        v7 = *((_BYTE *)a2 + 16) == 0;
        v8 = *((_DWORD *)a2 + 3);
        v16 = "Mouse";
        v9 = "Up";
        if ( !v7 )
          v9 = "Down";
        v17 = "TouchScreen";
        v18 = "Pen";
        return sub_1E5DCDDE510("[io] %s: MouseButton %d %s (%s)\n", a1, v8, v9, (&v16)[*((int *)a2 + 5)]);
      }
      break;
    case 2:
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
      {
        v10 = a2[4];
        v11 = a2[3];
        v16 = "Mouse";
        v17 = "TouchScreen";
        v18 = "Pen";
        return sub_1E5DCDDE510("[io] %s: MouseWheel (%.3f, %.3f) (%s)\n", a1, v11, v10, (&v16)[*((int *)a2 + 5)]);
      }
      break;
    case 4:
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
      {
        v12 = sub_1E5DCDD3C30(*((_DWORD *)a2 + 3));
        v15 = "Up";
        if ( *(_BYTE *)(v14 + 16) )
          v15 = "Down";
        return sub_1E5DCDDE510("[io] %s: Key \"%s\" %s\n", v13, v12, v15);
      }
      break;
    case 5:
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
        return sub_1E5DCDDE510("[io] %s: Text: %c (U+%08X)\n", a1, *((unsigned int *)a2 + 3), *((_DWORD *)a2 + 3));
      break;
    default:
      if ( LODWORD(v4) == 6 && (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 0x40) != 0 )
        return sub_1E5DCDDE510("[io] %s: AppFocused %d\n", a1, *((unsigned __int8 *)a2 + 12));
      break;
  }
  return result;
}

