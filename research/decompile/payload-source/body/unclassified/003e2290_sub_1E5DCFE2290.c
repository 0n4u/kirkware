// RVA 0x3e2290  size 2036 B  kind function
// class -
// symbol sub_1E5DCFE2290  category unclassified
// body is Hex-Rays output, unmodified: 003e2290.c
// RVA 0x3E2290  EA 0x1E5DCFE2290  size 2036
// name sub_1E5DCFE2290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE2290(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rsi
  void *v8; // rcx

  if ( (int)a2 < 10000 )
    return sub_1E5DCFE4160(a1, a2, *(unsigned int *)a3);
  if ( (int)a2 >= 20000 )
  {
    if ( (int)a2 >= 30000 )
    {
      v7 = *a3;
      if ( (int)a2 >= 40000 )
      {
        switch ( (int)a2 )
        {
          case 40291:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2352), v7);
            break;
          case 40292:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2360), v7);
            break;
          case 40293:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2384), v7);
            break;
          case 40294:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2392), v7);
            break;
          case 40295:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2368), v7);
            break;
          case 40297:
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2400), v7);
            break;
          case 40309:
            if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 64) )
              goto LABEL_45;
            result = sub_1E5DCFE2130((LPVOID *)(a1 + 2376), v7);
            break;
          case 40310:
            if ( (unsigned __int8)sub_1E5DCFED1B0(a1, 64) )
              result = sub_1E5DCFE2130((LPVOID *)(a1 + 2408), v7);
            else
LABEL_45:
              result = 4;
            break;
          default:
            result = 48;
            break;
        }
      }
      else
      {
        switch ( (int)a2 )
        {
          case 30115:
            if ( v7 < -1 )
              goto LABEL_23;
            *(_QWORD *)(a1 + 784) = v7;
            result = 0;
            break;
          case 30116:
            if ( v7 < -1 )
              goto LABEL_23;
            *(_QWORD *)(a1 + 816) = v7;
            result = 0;
            break;
          case 30117:
            if ( v7 < 0 )
              goto LABEL_23;
            *(_QWORD *)(a1 + 1744) = v7;
            result = 0;
            break;
          case 30120:
            if ( v7 < -1 )
              goto LABEL_23;
            if ( *(_QWORD *)(a1 + 576) < v7 )
            {
              v8 = *(void **)(a1 + 2344);
              if ( *(void **)(a1 + 560) == v8 )
              {
                off_1E5DD2F6DA0(v8);
                *(_QWORD *)(a1 + 2344) = 0;
                *(_QWORD *)(a1 + 560) = 0;
              }
            }
            *(_QWORD *)(a1 + 576) = v7;
            result = 0;
            break;
          case 30145:
            if ( v7 < 0 )
              goto LABEL_23;
            *(_QWORD *)(a1 + 800) = v7;
            result = 0;
            break;
          case 30146:
            if ( v7 < 0 )
            {
LABEL_23:
              result = 43;
            }
            else
            {
              *(_QWORD *)(a1 + 808) = v7;
              result = 0;
            }
            break;
          case 30270:
            *(_QWORD *)(a1 + 1304) = v7;
            result = 0;
            break;
          default:
LABEL_38:
            result = 48;
            break;
        }
      }
    }
    else
    {
      return sub_1E5DCFE3D60();
    }
  }
  else
  {
    v5 = a2 - 10023;
    switch ( (int)a2 )
    {
      case 10023:
      case 10028:
      case 10039:
      case 10070:
      case 10093:
      case 10104:
      case 10187:
      case 10203:
      case 10228:
      case 10243:
        v6 = *a3;
        switch ( v5 )
        {
          case 0:
            *(_QWORD *)(a1 + 824) = v6;
            result = 0;
            break;
          case 5:
            *(_QWORD *)(a1 + 1760) = v6;
            result = 0;
            break;
          case 16:
            *(_QWORD *)(a1 + 1768) = v6;
            result = 0;
            break;
          case 47:
            *(_QWORD *)(a1 + 1280) = v6;
            result = 0;
            break;
          case 70:
            *(_QWORD *)(a1 + 1776) = v6;
            result = 0;
            break;
          case 81:
            *(_QWORD *)(a1 + 1736) = v6;
            result = 0;
            break;
          case 164:
            *(_QWORD *)(a1 + 2592) = v6;
            result = 0;
            break;
          case 180:
            *(_QWORD *)(a1 + 1288) = v6;
            *(_QWORD *)(a1 + 4560) = v6;
            result = 0;
            break;
          case 205:
            *(_QWORD *)(a1 + 1696) = v6;
            result = 0;
            break;
          case 220:
            *(_QWORD *)(a1 + 1296) = v6;
            result = 0;
            break;
          default:
            goto LABEL_38;
        }
        break;
      case 10024:
      case 10037:
      case 10100:
      case 10240:
      case 10241:
      case 10269:
        result = sub_1E5DCFE57B0(a1, a2, a3);
        break;
      default:
        result = sub_1E5DCFE2BB0(a1, a2, *a3);
        break;
    }
  }
  return result;
}

