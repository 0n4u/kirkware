// RVA 0x24110  size 676 B  kind function
// class -
// symbol sub_1E5DCC24110  category unclassified
// body is Hex-Rays output, unmodified: 00024110.c
// RVA 0x24110  EA 0x1E5DCC24110  size 676
// name sub_1E5DCC24110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC24110(_BYTE *a1, char a2)
{
  int v2; // r8d
  __int64 result; // rax

  if ( a2 < 0 )
    sub_1E5DCC17520((__int64)"Invalid type specification.");
  v2 = 0;
  switch ( a2 )
  {
    case 0:
      break;
    case 65:
    case 69:
    case 70:
    case 71:
    case 97:
    case 101:
    case 102:
    case 103:
      v2 = 2;
      break;
    case 66:
    case 88:
    case 98:
    case 100:
    case 111:
    case 120:
      v2 = 1;
      break;
    case 80:
    case 112:
      v2 = 4;
      break;
    case 99:
      v2 = 5;
      break;
    case 115:
      v2 = 3;
      break;
    default:
      sub_1E5DCC17520((__int64)"Invalid presentation type specifier");
  }
  switch ( a1[24] )
  {
    case 1:
    case 2:
    case 3:
    case 4:
      if ( v2 )
      {
        if ( ((v2 - 1) & 0xFFFFFFFB) != 0 )
          sub_1E5DCC17520((__int64)"Invalid presentation type for integer");
      }
      else
      {
        v2 = 1;
      }
      break;
    case 5:
      if ( !v2 )
        goto LABEL_31;
      if ( ((v2 - 1) & 0xFFFFFFFD) != 0 )
        sub_1E5DCC17520((__int64)"Invalid presentation type for bool");
      return result;
    case 6:
      if ( v2 )
      {
        if ( ((v2 - 1) & 0xFFFFFFFB) != 0 )
          sub_1E5DCC17520((__int64)"Invalid presentation type for char");
      }
      else
      {
        v2 = 5;
      }
      break;
    case 7:
    case 8:
    case 9:
      if ( v2 )
      {
        if ( v2 != 2 )
          sub_1E5DCC17520((__int64)"Invalid presentation type for floating-point");
      }
      else
      {
        v2 = 2;
      }
      break;
    case 0xA:
      if ( v2 )
      {
        if ( v2 != 4 )
          sub_1E5DCC17520((__int64)"Invalid presentation type for pointer");
      }
      else
      {
        v2 = 4;
      }
      break;
    case 0xB:
    case 0xC:
      if ( v2 )
      {
        if ( v2 != 3 )
          sub_1E5DCC17520((__int64)"Invalid presentation type for string");
      }
      else
      {
LABEL_31:
        v2 = 3;
      }
      return result;
    default:
      break;
  }
  if ( a1[25] && (unsigned int)(v2 - 1) > 1 )
    sub_1E5DCC17520((__int64)"Hash/sign modifier requires an arithmetic presentation type");
  if ( a1[26] && (((v2 - 1) & 0xFFFFFFFC) != 0 || v2 == 3) )
    sub_1E5DCC17520((__int64)"Zero modifier requires an arithmetic or pointer presentation type");
  result = *(_QWORD *)a1;
  *(_BYTE *)(*(_QWORD *)a1 + 8LL) = a2;
  return result;
}

