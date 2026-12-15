// RVA 0x4fcdb0  size 664 B  kind function
// class -
// symbol sub_1E5DD0FCDB0  category unclassified
// body is Hex-Rays output, unmodified: 004fcdb0.c
// RVA 0x4FCDB0  EA 0x1E5DD0FCDB0  size 664
// name sub_1E5DD0FCDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FCDB0(__int64 a1, int a2)
{
  unsigned int v5; // r14d
  int v6; // ecx
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // esi
  _DWORD v12[58]; // [rsp+28h] [rbp-110h] BYREF

  if ( a2 == 134219273 )
  {
    *(_QWORD *)(a1 + 8) = 32;
    return 0;
  }
  v5 = 0;
  if ( (_BYTE)a2 )
    v5 = (unsigned __int8)a2 | 0x2000000;
  v6 = v5 | 0x2000000;
  if ( (v5 | 0x2000000) == 0x2000003 )
  {
    v7 = 16;
    goto LABEL_32;
  }
  switch ( v6 )
  {
    case 33554436:
      v7 = 20;
      break;
    case 33554437:
      v7 = 20;
      break;
    case 33554440:
      v7 = 28;
      break;
    case 33554441:
      v7 = 32;
      break;
    case 33554442:
      goto LABEL_31;
    case 33554443:
      v7 = 64;
      break;
    case 33554444:
      v7 = 28;
      break;
    case 33554445:
      v7 = 32;
      break;
    case 33554448:
      v7 = 28;
      break;
    case 33554449:
      v7 = 32;
      break;
    case 33554450:
LABEL_31:
      v7 = 48;
      break;
    default:
      v8 = 0;
      if ( v6 == 33554451 )
        v8 = 64;
      v7 = v8;
      if ( v6 != 33554451 )
        return 4294967162LL;
      break;
  }
LABEL_32:
  memset(v12, 0, 224);
  if ( (v5 & 0x7F000000) != 0x2000000 )
    return (unsigned int)-135;
  memset(v12, 0, 0xE0u);
  v9 = sub_1E5DD114540(v12, v5);
  if ( !v9 )
  {
    v10 = 1;
    goto LABEL_37;
  }
  v10 = 0;
  if ( v9 != -134 )
  {
LABEL_37:
    if ( !v9 )
      goto LABEL_42;
    goto LABEL_40;
  }
  v9 = -134;
LABEL_40:
  if ( !v10 )
    goto LABEL_44;
  sub_1E5DD113FA0(v12);
  v10 = 0;
LABEL_42:
  if ( v10 )
    sub_1E5DD113FA0(v12);
LABEL_44:
  if ( !v9 )
  {
    v11 = a2 & 0xFFFFFF00;
    if ( v11 != 134217984 )
    {
      if ( v11 == 134218752 )
      {
        *(_QWORD *)(a1 + 8) = v7;
        return v9;
      }
      if ( v11 != 134219008 )
      {
        if ( v11 == 134218240 )
        {
          if ( v5 - 33554441 <= 1 )
          {
            *(_QWORD *)(a1 + 8) = -1;
            return v9;
          }
        }
        else if ( v11 == 134218496 && v5 - 33554441 <= 1 )
        {
          *(_QWORD *)(a1 + 8) = 48;
          return v9;
        }
        return (unsigned int)-134;
      }
    }
    *(_QWORD *)(a1 + 8) = 255 * v7;
  }
  return v9;
}

