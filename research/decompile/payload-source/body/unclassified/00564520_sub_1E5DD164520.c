// RVA 0x564520  size 628 B  kind function
// class -
// symbol sub_1E5DD164520  category unclassified
// body is Hex-Rays output, unmodified: 00564520.c
// RVA 0x564520  EA 0x1E5DD164520  size 628
// name sub_1E5DD164520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164520(unsigned __int8 *a1, int *a2, __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v5; // r9d
  int v6; // r8d
  int v7; // eax
  unsigned int v8; // eax
  int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // r10d
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // r8d
  int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int v18; // esi
  unsigned int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // edi
  unsigned int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // r11d
  unsigned int v25; // eax
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  __int64 result; // rax

  v4 = *a1 - 48;
  if ( v4 >= 0xA )
    goto LABEL_45;
  v5 = a1[1] - 48;
  if ( v5 >= 0xA )
    goto LABEL_45;
  v6 = v5 + 10 * v4;
  *a2 = v6;
  if ( v6 < 0 )
    return 4294958080LL;
  if ( a3 != 4 )
  {
    v9 = 1900;
    if ( v6 < 50 )
      v9 = 2000;
    goto LABEL_11;
  }
  v7 = a1[2];
  a1 += 2;
  v8 = v7 - 48;
  v9 = 100 * v6;
  if ( v8 >= 0xA || (v10 = a1[1] - 48, v10 >= 0xA) )
  {
LABEL_45:
    *a2 = -1;
    return 4294958080LL;
  }
  v6 = v10 + 10 * v8;
  *a2 = v6;
  if ( v6 < 0 )
    return 4294958080LL;
LABEL_11:
  v11 = v6 + v9;
  *a2 = v6 + v9;
  v12 = -1;
  v13 = a1[2] - 48;
  if ( v13 >= 0xA || (v14 = a1[3] - 48, v14 >= 0xA) )
    v15 = -1;
  else
    v15 = v14 + 10 * v13;
  a2[1] = v15;
  v16 = a1[4] - 48;
  if ( v16 >= 0xA || (v17 = a1[5] - 48, v17 >= 0xA) )
    v18 = -1;
  else
    v18 = v17 + 10 * v16;
  a2[2] = v18;
  v19 = a1[6] - 48;
  if ( v19 >= 0xA || (v20 = a1[7] - 48, v20 >= 0xA) )
    v21 = -1;
  else
    v21 = v20 + 10 * v19;
  a2[3] = v21;
  v22 = a1[8] - 48;
  if ( v22 >= 0xA || (v23 = a1[9] - 48, v23 >= 0xA) )
    v24 = -1;
  else
    v24 = v23 + 10 * v22;
  a2[4] = v24;
  v25 = a1[10] - 48;
  if ( v25 < 0xA )
  {
    v26 = a1[11] - 48;
    if ( v26 < 0xA )
      v12 = v26 + 10 * v25;
  }
  a2[5] = v12;
  switch ( v15 )
  {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
      v27 = 31;
      goto LABEL_38;
    case 2:
      if ( (v11 & 3) != 0 || v11 == 100 * (v11 / 0x64) && v11 != 400 * (v11 / 0x190) )
        v27 = 28;
      else
        v27 = 29;
      goto LABEL_38;
    case 4:
    case 6:
    case 9:
    case 11:
      v27 = 30;
LABEL_38:
      if ( v18 - 1 >= v27 || v11 > 0x270F || v21 > 0x17 || v24 > 0x3B || v12 > 0x3B )
        goto LABEL_44;
      result = 0;
      break;
    default:
LABEL_44:
      result = 4294958080LL;
      break;
  }
  return result;
}

