// RVA 0x3e4160  size 5708 B  kind function
// class -
// symbol sub_1E5DCFE4160  category unclassified
// body is Hex-Rays output, unmodified: 003e4160.c
// RVA 0x3E4160  EA 0x1E5DCFE4160  size 5708
// name sub_1E5DCFE4160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE4160(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  bool v5; // si
  __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // ecx
  char v10; // al
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rcx
  int v15; // edx
  unsigned int v16; // eax
  int v17; // edx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax

  v3 = a3;
  v5 = a3 != 0;
  switch ( (int)a2 )
  {
    case 3:
      if ( (unsigned int)a3 > 0xFFFF )
        return 43;
      *(_WORD *)(a1 + 2604) = a3;
      return 0;
    case 13:
      if ( (unsigned int)a3 > 0x20C49B )
        return 43;
      *(_DWORD *)(a1 + 2488) = 1000 * a3;
      return 0;
    case 14:
      if ( a3 < -1 )
        return 43;
      *(_QWORD *)(a1 + 784) = a3;
      return 0;
    case 19:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 792) = a3;
      return 0;
    case 20:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 796) = a3;
      return 0;
    case 21:
      if ( a3 < -1 )
        return 43;
      *(_QWORD *)(a1 + 816) = a3;
      return 0;
    case 27:
      *(_BYTE *)(a1 + 2626) = v5;
      return 0;
    case 32:
    case 250:
      v11 = a3 & 0xFFFF0000;
      if ( (unsigned __int16)a3 == 2 || (unsigned __int16)a3 == 3 || (unsigned __int16)a3 >= 8u || v11 > 0x7FFFF )
        return 43;
      v12 = 1608;
      if ( (_DWORD)a2 == 32 )
        v12 = 1416;
      *(_BYTE *)(v12 + a1) = a3;
      v13 = 1604;
      if ( (_DWORD)a2 == 32 )
        v13 = 1412;
      *(_DWORD *)(v13 + a1) = v11;
      return 0;
    case 33:
      if ( (unsigned int)a3 > 3 )
        return 43;
      *(_BYTE *)(a1 + 2614) = a3;
      return 0;
    case 34:
      *(_QWORD *)(a1 + 1304) = a3;
      return 0;
    case 41:
      *(_BYTE *)(a1 + 2649) = v5;
      return 0;
    case 42:
      *(_BYTE *)(a1 + 2645) = v5;
      return 0;
    case 43:
      v7 = *(_DWORD *)(a1 + 2828);
      v8 = *(_DWORD *)(a1 + 2828) & 0xFFFFFFEF;
      *(_BYTE *)(a1 + 2639) = v5;
      v9 = v7 | 0x10;
      if ( !a3 )
        v9 = v8;
      *(_DWORD *)(a1 + 2828) = v9;
      return 0;
    case 44:
      *(_BYTE *)(a1 + 2648) = v5;
      if ( a3 )
      {
        *(_BYTE *)(a1 + 2615) = 5;
        return 0;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 2615) != 5 )
          return 0;
        *(_BYTE *)(a1 + 2615) = 0;
        return 0;
      }
    case 45:
      *(_BYTE *)(a1 + 2640) = v5;
      return 0;
    case 46:
    case 54:
      if ( !a3 )
        goto LABEL_23;
      *(_BYTE *)(a1 + 2648) = 0;
      *(_BYTE *)(a1 + 2615) = 4;
      return 0;
    case 47:
      if ( a3 )
      {
        *(_BYTE *)(a1 + 2648) = 0;
        v10 = 1;
      }
      else
      {
LABEL_23:
        v10 = 0;
      }
      *(_BYTE *)(a1 + 2615) = v10;
      return 0;
    case 48:
      *(_BYTE *)(a1 + 2632) = v5;
      return 0;
    case 50:
      *(_BYTE *)(a1 + 2631) = v5;
      return 0;
    case 51:
      if ( (unsigned int)a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 2610) = a3;
      return 0;
    case 52:
      *(_BYTE *)(a1 + 2642) = v5;
      return 0;
    case 53:
      *(_BYTE *)(a1 + 2630) = v5;
      return 0;
    case 58:
      *(_BYTE *)(a1 + 2647) = v5;
      return 0;
    case 59:
      if ( (unsigned int)a3 > 0xFFFF )
        return 43;
      *(_WORD *)(a1 + 1704) = a3;
      return 0;
    case 60:
      if ( a3 < -1 )
        return 43;
      if ( *(_QWORD *)(a1 + 576) < a3 )
      {
        v14 = *(void **)(a1 + 2344);
        if ( *(void **)(a1 + 560) == v14 )
        {
          off_1E5DD2F6DA0(v14);
          *(_QWORD *)(a1 + 2344) = 0;
          *(_QWORD *)(a1 + 560) = 0;
        }
      }
      *(_QWORD *)(a1 + 576) = v3;
      return 0;
    case 61:
      *(_BYTE *)(a1 + 2629) = v5;
      return 0;
    case 64:
      *(_BYTE *)(a1 + 1417) = v5;
      sub_1E5DCFEC8C0(a1, 0);
      return 0;
    case 68:
      if ( a3 < -1 )
        return 43;
      *(_DWORD *)(a1 + 552) = a3;
      return 0;
    case 69:
      *(_BYTE *)(a1 + 2628) = v5;
      return 0;
    case 71:
      *(_DWORD *)(a1 + 2600) = a3;
      return 0;
    case 74:
      *(_BYTE *)(a1 + 2651) = v5;
      return 0;
    case 75:
      *(_BYTE *)(a1 + 2650) = v5;
      return 0;
    case 78:
      if ( (unsigned int)a3 > 0x20C49B )
        return 43;
      *(_DWORD *)(a1 + 2492) = 1000 * a3;
      return 0;
    case 80:
      if ( !a3 )
        return 0;
      *(_BYTE *)(a1 + 2615) = 0;
      *(_BYTE *)(a1 + 2648) = 0;
      return 0;
    case 81:
      *(_BYTE *)(a1 + 1418) = v5;
      sub_1E5DCFEC8C0(a1, 0);
      return 0;
    case 84:
      if ( a3 && (unsigned int)(a3 - 1) >= 2 )
      {
        if ( a3 < 0 )
          return 43;
        return 1;
      }
      else
      {
        *(_BYTE *)(a1 + 2616) = a3;
        return 0;
      }
    case 85:
      *(_BYTE *)(a1 + 2634) = v5;
      return 0;
    case 90:
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 2144));
      *(_QWORD *)(a1 + 2144) = 0;
      return sub_1E5DCFED190(a1);
    case 91:
    case 225:
      return 0;
    case 92:
      if ( a3 < -1 )
        return 43;
      *(_DWORD *)(a1 + 1712) = a3;
      return 0;
    case 96:
      *(_BYTE *)(a1 + 2625) = v5;
      return 0;
    case 98:
      v19 = 10485760;
      if ( a3 > 10485760 )
        goto LABEL_160;
      if ( a3 >= 1 )
      {
        v19 = a3;
        if ( a3 < 1024 )
          v19 = 1024;
LABEL_160:
        *(_DWORD *)(a1 + 1716) = v19;
        return 0;
      }
      else
      {
        *(_DWORD *)(a1 + 1716) = 0x4000;
        return 0;
      }
    case 99:
      *(_BYTE *)(a1 + 2652) = v5;
      return 0;
    case 101:
      if ( (unsigned int)a3 > 7 )
        return 43;
      *(_BYTE *)(a1 + 1706) = a3;
      return 0;
    case 105:
      *(_BYTE *)(a1 + 2644) = v5;
      return 0;
    case 106:
      *(_BYTE *)(a1 + 2635) = v5;
      return 0;
    case 107:
      if ( !a3 )
        goto LABEL_74;
      v15 = 0;
      *(_BYTE *)(a1 + 3366) = (a3 & 0x10) != 0;
      if ( (a3 & 0x10) != 0 )
        LODWORD(v3) = a3 & 0xFFFFFFED | 2;
      while ( 1 )
      {
        v16 = v15++;
        if ( _bittest((const int *)&v3, v16) )
          break;
        if ( v15 >= 31 )
          return 4;
      }
LABEL_74:
      *(_DWORD *)(a1 + 544) = v3;
      return 0;
    case 110:
      if ( (unsigned int)a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 2611) = a3;
      return 0;
    case 111:
      if ( !a3 )
        goto LABEL_95;
      v17 = 0;
      *(_BYTE *)(a1 + 3382) = (a3 & 0x10) != 0;
      if ( (a3 & 0x10) != 0 )
        LODWORD(v3) = a3 & 0xFFFFFFED | 2;
      break;
    case 112:
      if ( (unsigned int)a3 > 0x20C49B )
        return 43;
      *(_DWORD *)(a1 + 2500) = 1000 * a3;
      return 0;
    case 113:
      if ( (unsigned int)a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 2617) = a3;
      return 0;
    case 114:
      if ( a3 < 0 )
        return 43;
      *(_QWORD *)(a1 + 1744) = a3;
      return 0;
    case 119:
      if ( (unsigned int)a3 > 3 )
        return 43;
      *(_BYTE *)(a1 + 2612) = a3;
      return 0;
    case 121:
      *(_BYTE *)(a1 + 2653) = v5;
      return 0;
    case 129:
      if ( (unsigned int)a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 1757) = a3;
      return 0;
    case 136:
      *(_BYTE *)(a1 + 2654) = v5;
      return 0;
    case 137:
      *(_BYTE *)(a1 + 2637) = v5;
      return 0;
    case 138:
      if ( (unsigned int)a3 > 3 )
        return 43;
      *(_BYTE *)(a1 + 1756) = a3;
      return 0;
    case 139:
      if ( (unsigned int)a3 > 0xFFFF )
        return 43;
      *(_WORD *)(a1 + 2606) = sub_1E5DCFE84C0((unsigned int)a3);
      return 0;
    case 140:
      if ( (unsigned int)a3 > 0xFFFF )
        return 43;
      *(_WORD *)(a1 + 2608) = sub_1E5DCFE84C0((unsigned int)a3);
      return 0;
    case 141:
      if ( a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 2618) = a3 != 0;
      *(_BYTE *)(a1 + 2619) = a3 == 2;
      return 0;
    case 150:
      *(_BYTE *)(a1 + 1420) = v5;
      *(_BYTE *)(a1 + 1612) = v5;
      return 0;
    case 154:
      if ( (unsigned int)a3 > 2 )
        return 43;
      *(_BYTE *)(a1 + 1758) = a3;
      return 0;
    case 155:
      *(_DWORD *)(a1 + 2488) = a3;
      return 0;
    case 156:
      *(_DWORD *)(a1 + 2492) = a3;
      return 0;
    case 157:
      *(_BYTE *)(a1 + 2655) = a3 == 0;
      return 0;
    case 158:
      *(_BYTE *)(a1 + 2656) = a3 == 0;
      return 0;
    case 159:
      if ( (unsigned int)a3 > 0x1FF )
        return 43;
      *(_DWORD *)(a1 + 1784) = a3;
      return 0;
    case 161:
      if ( a3 < 0 )
        return 43;
      *(_BYTE *)(a1 + 2613) = a3 & 7;
      return 0;
    case 166:
      if ( (unsigned int)a3 > 1 )
        return 43;
      *(_BYTE *)(a1 + 2657) = a3 != 0;
      return 0;
    case 171:
      *(_DWORD *)(a1 + 2416) = a3;
      return 0;
    case 172:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 2) )
        return 4;
      *(_BYTE *)(a1 + 1488) = v5;
      return 0;
    case 178:
      if ( a3 >= 8 )
      {
        if ( a3 > 65464 )
          LODWORD(v3) = 65464;
        *(_DWORD *)(a1 + 776) = v3;
        return 0;
      }
      else
      {
        *(_DWORD *)(a1 + 776) = 512;
        return 0;
      }
    case 180:
      *(_BYTE *)(a1 + 2658) = v5;
      return 0;
    case 181:
      *(_DWORD *)(a1 + 2420) = a3;
      return 0;
    case 182:
      *(_DWORD *)(a1 + 2424) = a3;
      return 0;
    case 188:
      *(_BYTE *)(a1 + 2636) = v5;
      return 0;
    case 189:
      switch ( a3 )
      {
        case 1:
          *(_DWORD *)(a1 + 2440) = 1;
          result = 0;
          break;
        case 2:
          *(_DWORD *)(a1 + 2440) = 2;
          result = 0;
          break;
        case 3:
          *(_DWORD *)(a1 + 2440) = 3;
          result = 0;
          break;
        case 4:
          *(_DWORD *)(a1 + 2440) = 4;
          result = 0;
          break;
        case 5:
          *(_DWORD *)(a1 + 2440) = 5;
          result = 0;
          break;
        case 6:
          *(_DWORD *)(a1 + 2440) = 6;
          result = 0;
          break;
        case 7:
          *(_DWORD *)(a1 + 2440) = 7;
          result = 0;
          break;
        case 8:
          *(_DWORD *)(a1 + 2440) = 8;
          result = 0;
          break;
        case 9:
          *(_DWORD *)(a1 + 2440) = 9;
          result = 0;
          break;
        case 10:
          *(_DWORD *)(a1 + 2440) = 10;
          result = 0;
          break;
        case 11:
          *(_DWORD *)(a1 + 2440) = 11;
          result = 0;
          break;
        default:
          return 43;
      }
      return result;
    case 193:
      *(_DWORD *)(a1 + 4400) = a3;
      return 0;
    case 194:
      *(_DWORD *)(a1 + 4404) = a3;
      return 0;
    case 197:
      *(_BYTE *)(a1 + 2638) = v5;
      return 0;
    case 207:
      *(_BYTE *)(a1 + 2643) = v5;
      return 0;
    case 212:
      *(_DWORD *)(a1 + 1752) = a3;
      return 0;
    case 213:
      *(_BYTE *)(a1 + 2660) = v5;
      return 0;
    case 214:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2508) = a3;
      return 0;
    case 215:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2512) = a3;
      return 0;
    case 216:
      *(_BYTE *)(a1 + 1408) = a3;
      *(_BYTE *)(a1 + 1491) = a3 & 1;
      *(_BYTE *)(a1 + 1492) = (a3 & 2) != 0;
      *(_BYTE *)(a1 + 1493) = (a3 & 4) != 0;
      *(_BYTE *)(a1 + 1494) = (a3 & 8) != 0;
      *(_BYTE *)(a1 + 1495) = (a3 & 0x10) != 0;
      *(_BYTE *)(a1 + 1496) = (a3 & 0x20) != 0;
      *(_BYTE *)(a1 + 1490) = (a3 & 0x40) != 0;
      return 0;
    case 218:
      *(_BYTE *)(a1 + 2659) = v5;
      return 0;
    case 226:
      *(_BYTE *)(a1 + 2662) = v5;
      return 0;
    case 227:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2520) = a3;
      return 0;
    case 229:
      *(_BYTE *)(a1 + 2624) = a3 & 1;
      return 0;
    case 232:
      if ( !(unsigned __int8)sub_1E5DCFEC4A0() )
        return 4;
      *(_BYTE *)(a1 + 1419) = v5;
      sub_1E5DCFEC8C0(a1, 0);
      return 0;
    case 233:
      if ( !(unsigned __int8)sub_1E5DCFECBD0() )
        return 4;
      *(_BYTE *)(a1 + 1489) = v5;
      return 0;
    case 234:
      *(_BYTE *)(a1 + 2663) = v5;
      return 0;
    case 237:
      *(_BYTE *)(a1 + 2664) = v5;
      return 0;
    case 239:
    case 244:
      return 4;
    case 242:
      *(_BYTE *)(a1 + 2623) = v5;
      return 0;
    case 245:
      *(_BYTE *)(a1 + 2641) = v5;
      return 0;
    case 248:
      LOBYTE(a2) = 1;
      *(_BYTE *)(a1 + 1609) = v5;
      sub_1E5DCFEC8C0(a1, a2);
      return 0;
    case 249:
      LOBYTE(a2) = 1;
      *(_BYTE *)(a1 + 1610) = v5;
      sub_1E5DCFEC8C0(a1, a2);
      return 0;
    case 261:
      *(_BYTE *)(a1 + 1600) = a3;
      *(_BYTE *)(a1 + 1683) = a3 & 1;
      *(_BYTE *)(a1 + 1684) = (a3 & 2) != 0;
      *(_BYTE *)(a1 + 1685) = (a3 & 4) != 0;
      *(_BYTE *)(a1 + 1686) = (a3 & 8) != 0;
      *(_BYTE *)(a1 + 1687) = (a3 & 0x10) != 0;
      *(_BYTE *)(a1 + 1688) = (a3 & 0x20) != 0;
      return 0;
    case 265:
      *(_BYTE *)(a1 + 2665) = v5;
      return 0;
    case 267:
      if ( (*(_BYTE *)(a1 + 1707) & 0xFA) != 0 )
        return 4;
      *(_BYTE *)(a1 + 1707) = a3;
      return 0;
    case 271:
      *(_DWORD *)(a1 + 2496) = a3;
      return 0;
    case 274:
      *(_BYTE *)(a1 + 2667) = v5;
      return 0;
    case 275:
      *(_BYTE *)(a1 + 2666) = v5;
      return 0;
    case 278:
      *(_BYTE *)(a1 + 2669) = v5;
      return 0;
    case 280:
      v20 = 0x200000;
      if ( a3 <= 0x200000 )
      {
        v20 = a3;
        if ( a3 < 0x4000 )
          v20 = 0x4000;
      }
      *(_DWORD *)(a1 + 1720) = v20;
      return 0;
    case 281:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2544) = a3;
      return 0;
    case 285:
      *(_BYTE *)(a1 + 2674) = v5;
      return 0;
    case 286:
      if ( !a3 )
        return 43;
      v22 = *(_QWORD *)(a1 + 2696);
      if ( !v22 )
      {
        v22 = sub_1E5DCFF7AA0();
        *(_QWORD *)(a1 + 2696) = v22;
        if ( !v22 )
          return 27;
      }
      return sub_1E5DCFF7A90(v22, (unsigned int)v3);
    case 288:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 768) = a3;
      return 0;
    case 290:
      *(_BYTE *)(a1 + 2620) = v5;
      return 0;
    case 299:
      if ( (a3 & 1) != 0 )
      {
        if ( *(_QWORD *)(a1 + 2688) )
        {
          return 0;
        }
        else
        {
          v21 = sub_1E5DCFF8E60();
          *(_QWORD *)(a1 + 2688) = v21;
          if ( v21 )
            return 0;
          else
            return 27;
        }
      }
      else
      {
        sub_1E5DCFF8DD0(a1 + 2688);
        return 0;
      }
    case 306:
      *(_BYTE *)(a1 + 2671) = v5;
      return 0;
    case 307:
      *(_BYTE *)(a1 + 2672) = v5;
      return 0;
    case 308:
      if ( !(unsigned __int8)sub_1E5DCFEC4A0() )
        return 4;
      *(_BYTE *)(a1 + 2673) = v5;
      return 0;
    case 314:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 772) = a3;
      return 0;
    case 315:
      *(_BYTE *)(a1 + 2621) = a3 & 1;
      return 0;
    case 321:
      if ( !(unsigned __int8)sub_1E5DCFED1B0(a1, 256) )
        return 4;
      if ( (int)v3 < -1 )
        return 43;
      *(_DWORD *)(a1 + 1708) = v3;
      return 0;
    case 322:
      *(_BYTE *)(a1 + 2627) = v5;
      return 0;
    case 324:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2500) = a3;
      return 0;
    case 326:
      if ( a3 < 0 )
        return 43;
      *(_DWORD *)(a1 + 2516) = a3;
      return 0;
    default:
      return 48;
  }
  while ( 1 )
  {
    v18 = v17++;
    if ( _bittest((const int *)&v3, v18) )
      break;
    if ( v17 >= 31 )
      return 4;
  }
LABEL_95:
  *(_DWORD *)(a1 + 548) = v3;
  return 0;
}

