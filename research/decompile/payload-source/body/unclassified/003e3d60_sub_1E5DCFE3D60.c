// RVA 0x3e3d60  size 1009 B  kind function
// class -
// symbol sub_1E5DCFE3D60  category unclassified
// body is Hex-Rays output, unmodified: 003e3d60.c
// RVA 0x3E3D60  EA 0x1E5DCFE3D60  size 1009
// name sub_1E5DCFE3D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE3D60(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // edx
  int v11; // edx
  int v12; // edx

  if ( a2 > 20272 )
  {
    v10 = a2 - 20283;
    if ( v10 )
    {
      v11 = v10 - 18;
      if ( v11 )
      {
        v12 = v11 - 2;
        if ( v12 )
        {
          if ( v12 == 9 )
          {
            *(_QWORD *)(a1 + 696) = *a3;
            return 0;
          }
          else
          {
            return 48;
          }
        }
        else
        {
          *(_QWORD *)(a1 + 736) = *a3;
          return 0;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 720) = *a3;
        return 0;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 2584) = *a3;
      return 0;
    }
  }
  else if ( a2 == 20272 )
  {
    *(_QWORD *)(a1 + 2528) = *a3;
    return 0;
  }
  else
  {
    switch ( a2 )
    {
      case 20011:
        v8 = *a3;
        *(_QWORD *)(a1 + 584) = *a3;
        if ( v8 )
          return 0;
        *(_QWORD *)(a1 + 584) = sub_1E5DD0CC400;
        result = 0;
        break;
      case 20012:
        v9 = *a3;
        *(_QWORD *)(a1 + 608) = *a3;
        if ( v9 )
        {
          *(_BYTE *)(a1 + 2622) = 1;
        }
        else
        {
          *(_QWORD *)(a1 + 608) = sub_1E5DD0CCB6C;
          *(_BYTE *)(a1 + 2622) = 0;
        }
        result = 0;
        break;
      case 20056:
        v5 = *a3;
        *(_QWORD *)(a1 + 616) = *a3;
        *(_BYTE *)(a1 + 3132) = v5 != 0;
        result = 0;
        break;
      case 20079:
        *(_QWORD *)(a1 + 592) = *a3;
        result = 0;
        break;
      case 20094:
        *(_QWORD *)(a1 + 632) = *a3;
        result = 0;
        break;
      case 20108:
        if ( (unsigned __int8)sub_1E5DCFED1B0(a1, 8) )
        {
          *(_QWORD *)(a1 + 1432) = *a3;
          result = 0;
        }
        else
        {
          result = 4;
        }
        break;
      case 20130:
        *(_QWORD *)(a1 + 640) = *a3;
        result = 0;
        break;
      case 20148:
        *(_QWORD *)(a1 + 648) = *a3;
        result = 0;
        break;
      case 20163:
        *(_QWORD *)(a1 + 664) = *a3;
        result = 0;
        break;
      case 20167:
        *(_QWORD *)(a1 + 568) = *a3;
        result = 0;
        break;
      case 20196:
        *(_QWORD *)(a1 + 600) = *a3;
        result = 0;
        break;
      case 20198:
        *(_QWORD *)(a1 + 2448) = *a3;
        result = 0;
        break;
      case 20199:
        *(_QWORD *)(a1 + 2456) = *a3;
        result = 0;
        break;
      case 20200:
        *(_QWORD *)(a1 + 2464) = *a3;
        result = 0;
        break;
      case 20208:
        *(_QWORD *)(a1 + 680) = *a3;
        result = 0;
        break;
      case 20219:
        v7 = *a3;
        *(_QWORD *)(a1 + 624) = *a3;
        *(_BYTE *)(a1 + 3132) = v7 != 0;
        result = 0;
        break;
      default:
        return 48;
    }
  }
  return result;
}

