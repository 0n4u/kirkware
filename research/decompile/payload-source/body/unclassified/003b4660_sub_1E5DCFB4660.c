// RVA 0x3b4660  size 1207 B  kind function
// class -
// symbol sub_1E5DCFB4660  category unclassified
// body is Hex-Rays output, unmodified: 003b4660.c
// RVA 0x3B4660  EA 0x1E5DCFB4660  size 1207
// name sub_1E5DCFB4660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4660(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v5; // rbp
  char v6; // r12
  unsigned __int8 *v7; // r15
  unsigned __int8 **v8; // rsi
  int v9; // r9d
  int *v10; // r10
  int v11; // r8d
  __int64 v12; // rbx
  int v13; // edx
  unsigned __int8 *v14; // r11
  char v15; // al
  __int64 v16; // rax
  int *v17; // r14
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // ecx
  int *v24; // rax
  __int64 v25; // rdx
  unsigned __int8 *v26; // rcx
  __int64 v27; // rax
  unsigned __int8 *v28; // rax
  int v29; // eax

  v3 = a1 + 1208;
  *(_QWORD *)(a1 + 1616) = a1 + 1208;
  *(_QWORD *)(a1 + 1200) = a1 + 176;
  v5 = (unsigned __int64)&a2[a3];
  v6 = 0;
  v7 = a2;
  v8 = (unsigned __int8 **)(a1 + 1208);
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 1216) = a2;
  *(_QWORD *)(a1 + 1224) = v5;
  *(_QWORD *)(a1 + 1208) = a2;
  if ( (unsigned __int64)a2 < v5 )
  {
    while ( 1 )
    {
      v9 = *v7;
      v10 = *(int **)(a1 + 1200);
      ++v7;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = v7;
      switch ( v9 )
      {
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 14:
        case 15:
        case 21:
        case 22:
        case 30:
        case 31:
          return 160;
        case 10:
          v12 = 22;
          goto LABEL_11;
        case 11:
          v12 = 24;
          goto LABEL_11;
        case 12:
          if ( (unsigned __int64)v7 >= v5 )
            return 160;
          v15 = *v7++;
          if ( v15 == 7 )
          {
            v12 = 4;
          }
          else
          {
            if ( v15 != 12 )
              return 160;
            v12 = 20;
          }
LABEL_11:
          v11 = v12;
          if ( !v6 || (_DWORD)v12 == 20 )
            goto LABEL_13;
          return 160;
        case 13:
          v12 = 2;
          goto LABEL_11;
        case 255:
          if ( (unsigned __int64)(v7 + 4) > v5 )
            return 160;
          v18 = v7[3];
          v19 = (v7[2] | ((v7[1] | (*v7 << 8)) << 8)) << 8;
          v7 += 4;
          v13 = v18 | v19;
          if ( (unsigned int)(v13 + 32000) <= 0xFA00 )
            goto LABEL_18;
          if ( v6 )
            return 160;
          v6 = 1;
          goto LABEL_20;
        default:
          if ( (unsigned __int8)v9 < 0x20u )
            return 160;
          if ( (unsigned __int8)v9 >= 0xF7u )
          {
            if ( (unsigned __int64)++v7 > v5 )
              return 160;
            v20 = *v14;
            v21 = v9 << 8;
            if ( (unsigned __int8)v9 >= 0xFBu )
              v13 = 64148 - v21 - v20;
            else
              v13 = v21 + v20 - 63124;
          }
          else
          {
            v13 = v9 - 139;
          }
LABEL_18:
          if ( !v6 )
          {
            v13 <<= 16;
LABEL_20:
            v16 = ((__int64)v10 - a1 - 176) >> 2;
LABEL_14:
            if ( v16 >= 256 )
              return 160;
            *v10 = v13;
            v17 = v10 + 1;
            goto LABEL_51;
          }
LABEL_13:
          v16 = ((__int64)v10 - a1 - 176) >> 2;
          if ( !v11 )
            goto LABEL_14;
          v22 = dword_1E5DD19D290[v12];
          if ( v16 < v22 )
            return 161;
          v17 = &v10[-v22];
          switch ( v11 )
          {
            case 2:
              *(_DWORD *)(a1 + 88) = 1;
              *(_DWORD *)(a1 + 56) += *v17;
              *(_DWORD *)(a1 + 64) = v17[1];
              *(_DWORD *)(a1 + 68) = 0;
              return 0;
            case 4:
              *(_DWORD *)(a1 + 88) = 1;
              *(_DWORD *)(a1 + 56) += *v17;
              *(_DWORD *)(a1 + 60) += v17[1];
              *(_DWORD *)(a1 + 64) = v17[2];
              *(_DWORD *)(a1 + 68) = v17[3];
              return 0;
            case 20:
              *v17 = sub_1E5DCF753E0(*v17, v17[1]);
              ++v17;
              v6 = 0;
              break;
            case 22:
              v23 = *((__int16 *)v17 + 1);
              if ( *(_QWORD *)(a1 + 1672) )
              {
                v24 = (int *)sub_1E5DCF7C5D0(v23);
                if ( !v24 )
                  return 160;
                v23 = *v24;
              }
              if ( v23 < 0 || v23 >= *(_DWORD *)(a1 + 1652) || (__int64)v8 - a1 - 1208 >= 384 )
                return 160;
              *v8 = v7;
              v8 += 3;
              v25 = v23;
              v26 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 1656) + 8LL * v23);
              v8[1] = v26;
              v27 = *(_QWORD *)(a1 + 1664);
              if ( v27 )
              {
                v28 = &v26[*(unsigned int *)(v27 + 4 * v25)];
              }
              else
              {
                v29 = *(_DWORD *)(a1 + 1648);
                if ( v29 < 0 )
                  v29 = 0;
                v26 += v29;
                v8[1] = v26;
                v28 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 1656) + 8 * v25 + 8);
              }
              v8[2] = v28;
              *v8 = v26;
              if ( !v26 )
                return 160;
              *(_QWORD *)(a1 + 1616) = v8;
              v7 = v8[1];
              v5 = (unsigned __int64)v8[2];
              break;
            default:
              if ( (unsigned __int64)v8 <= v3 )
                return 160;
              v7 = *(v8 - 3);
              v8 -= 3;
              v5 = (unsigned __int64)v8[2];
              *(_QWORD *)(a1 + 1616) = v8;
              break;
          }
LABEL_51:
          *(_QWORD *)(a1 + 1200) = v17;
          if ( (unsigned __int64)v7 >= v5 )
            return 160;
          break;
      }
    }
  }
  return 160;
}

