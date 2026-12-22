// RVA 0x26f360  size 854 B  kind function
// class -
// symbol sub_1E5DCE6F360  category unclassified
// body is Hex-Rays output, unmodified: 0026f360.c
// RVA 0x26F360  EA 0x1E5DCE6F360  size 854
// name sub_1E5DCE6F360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6F360(__int64 *a1, const void *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // r15
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  char *v10; // rbx
  int v11; // esi
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  int *v20; // rdx
  int v21; // ecx
  char v22; // [rsp+60h] [rbp+8h] BYREF

  result = *a1;
  if ( !*(_DWORD *)(*a1 + 44) )
  {
    sub_1E5DCE6F290(a1, 6, 0x10u);
    *(_QWORD *)(*a1 + 56) = a3 - (_QWORD)a2;
    v7 = a3 - (_QWORD)a2 + 1;
    v8 = (_QWORD *)(*a1 + 344);
    v9 = *(_QWORD *)(*a1 + 360);
    if ( *v8 - v9 < v7 )
      sub_1E5DCE45040(*a1 + 344, v7 + v9 - *(_QWORD *)(*a1 + 352));
    v10 = (char *)v8[2];
    v8[2] = &v10[v7];
    *(_QWORD *)(*a1 + 48) = v10;
    memmove(v10, a2, a3 - (_QWORD)a2);
    v11 = 0;
    *(_BYTE *)(v10 - (_BYTE *)a2 + a3) = 0;
    *(_DWORD *)(*a1 + 44) = 0;
    *(_QWORD *)(*a1 + 72) = *(_QWORD *)(*a1 + 352);
    v12 = *(_QWORD *)(*a1 + 72);
    if ( v12 )
    {
      while ( 1 )
      {
        switch ( *(_DWORD *)v12 )
        {
          case 0x10:
            goto LABEL_11;
          case 0x11:
            goto LABEL_10;
          case 0x12:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
            v15 = *((_DWORD *)a1 + 7);
            *((_DWORD *)a1 + 7) = v15 + 1;
            *(_DWORD *)(v12 + 304) = v15;
LABEL_10:
            memset((void *)(v12 + 24), 0, 0x100u);
            *(_DWORD *)(v12 + 280) = 0;
LABEL_11:
            *(_QWORD *)(v12 + 16) += v12;
            goto LABEL_12;
          case 0x1D:
            v13 = (_QWORD *)(v12 + 8);
            *((_BYTE *)a1 + 48) = 1;
            v14 = *(_QWORD *)(v12 + 8);
            v12 += v14;
            if ( !v14 )
              v12 = 0;
            goto LABEL_14;
          default:
LABEL_12:
            v16 = *(_QWORD *)(v12 + 8);
            v13 = (_QWORD *)(v12 + 8);
            if ( !v16 )
            {
              *v13 = 0;
              goto LABEL_17;
            }
            v12 += v16;
LABEL_14:
            *v13 = v12;
            if ( !v12 )
              goto LABEL_17;
            break;
        }
      }
    }
LABEL_17:
    v17 = *a1;
    if ( *((_BYTE *)a1 + 48) )
    {
      *(_BYTE *)(v17 + 400) = 1;
      sub_1E5DCE72900(a1, *(_QWORD *)(*a1 + 72));
      result = *a1;
      if ( *(_DWORD *)(*a1 + 44) )
        return result;
    }
    else
    {
      *(_BYTE *)(v17 + 400) = 0;
    }
    sub_1E5DCE72BD0(a1, *(_QWORD *)(*a1 + 72));
    memset((void *)(*a1 + 84), 0, 0x100u);
    *(_DWORD *)(*a1 + 340) = 0;
    a1[5] = 0;
    if ( *((_BYTE *)a1 + 48) )
    {
      v18 = *a1;
      v22 = 0;
      sub_1E5DCE73A30(a1 + 7, *(_QWORD *)(v18 + 64) + 1LL, &v22);
    }
    sub_1E5DCE730C0((_DWORD)a1, *(_QWORD *)(*a1 + 72), *a1 + 84, *a1 + 340, 3);
    v19 = *(_QWORD *)(*a1 + 72);
    if ( v19 )
    {
      while ( 2 )
      {
        switch ( *(_DWORD *)v19 )
        {
          case 0:
          case 1:
            v19 = *(_QWORD *)(v19 + 8);
            if ( v19 )
              continue;
            break;
          case 3:
            v11 = 2;
            break;
          case 9:
            v11 = 1;
            break;
          case 0xB:
            v11 = 3;
            break;
          case 0x15:
            v11 = 4;
            break;
          default:
            goto LABEL_31;
        }
        break;
      }
    }
LABEL_31:
    *(_DWORD *)(*a1 + 80) = v11;
    v20 = *(int **)(*a1 + 72);
    while ( 2 )
    {
      result = *v20;
      switch ( *v20 )
      {
        case 0:
          v21 = v20[4];
          if ( v21 >= 0 )
            goto LABEL_38;
          result = (unsigned int)(v21 + 2);
          if ( (unsigned int)result <= 1 )
          {
            result = *((_QWORD *)v20 + 1);
            v20 = *(int **)(*(_QWORD *)(result + 16) + 8LL);
            goto LABEL_39;
          }
          if ( v21 == -3 )
          {
            result = *((_QWORD *)v20 + 1);
            v20 = *(int **)(result + 8);
            goto LABEL_39;
          }
          break;
        case 1:
        case 3:
        case 4:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 21:
LABEL_38:
          v20 = *((int **)v20 + 1);
LABEL_39:
          if ( v20 )
            continue;
          break;
        case 22:
        case 23:
        case 24:
        case 25:
          if ( !*((_BYTE *)a1 + 32) )
            *((_BYTE *)v20 + 308) = 1;
          break;
        default:
          return result;
      }
      break;
    }
  }
  return result;
}

