// RVA 0x3d2480  size 948 B  kind function
// class -
// symbol sub_1E5DCFD2480  category unclassified
// body is Hex-Rays output, unmodified: 003d2480.c
// RVA 0x3D2480  EA 0x1E5DCFD2480  size 948
// name sub_1E5DCFD2480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD2480(__int64 a1, int a2, int a3, unsigned int a4, int a5, int a6, int a7, char a8)
{
  __int64 *v8; // r12
  __int64 v10; // rbx
  __int64 result; // rax
  char *v13; // rbp
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  unsigned __int16 **v16; // r8
  unsigned int v17; // ebx
  __int16 v18; // ax
  _WORD *v19; // rcx
  char *v20; // rdx
  __int64 (__fastcall *v21)(__int64, unsigned __int8 *, unsigned __int64, int, int); // rsi
  unsigned __int16 *v22; // rax
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // r9d
  __int64 v26; // rcx
  int v27; // r9d
  unsigned int v28; // edx
  int v29; // edx
  char *v30; // [rsp+50h] [rbp+8h] BYREF

  v8 = *(__int64 **)(a1 + 8);
  v10 = a4;
  if ( !a4 || a3 + a4 > *(_DWORD *)(a1 + 40) )
    return 6;
  result = sub_1E5DCF7AAD0(*(_QWORD *)(a1 + 8), (unsigned int)(a3 + *(_DWORD *)(a1 + 36)));
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79FB0(v8, v10, &v30);
    if ( !(_DWORD)result )
    {
      v13 = v30;
      v14 = (unsigned __int64)&v30[v10];
      switch ( a2 )
      {
        case 1:
        case 2:
        case 8:
        case 17:
          v15 = *(_QWORD *)(a1 + 24);
          v16 = (unsigned __int16 **)(a1 + 24);
          if ( (unsigned __int64)(v30 + 5) > v14 )
            goto LABEL_11;
          v17 = 0;
          *(_WORD *)v15 = (unsigned __int8)*v30;
          *(_WORD *)(v15 + 2) = (unsigned __int8)v13[1];
          *(_WORD *)(v15 + 4) = v13[2];
          *(_WORD *)(v15 + 6) = v13[3];
          v18 = (unsigned __int8)v13[4];
          v13 += 5;
          *(_WORD *)(v15 + 8) = v18;
          *(_DWORD *)(v15 + 10) = 0;
          *(_WORD *)(v15 + 14) = 0;
          *(_BYTE *)(a1 + 32) = 1;
          goto LABEL_12;
        case 6:
        case 7:
        case 9:
        case 18:
          v19 = *(_WORD **)(a1 + 24);
          v20 = v30 + 5;
          v16 = (unsigned __int16 **)(a1 + 24);
          if ( (unsigned __int64)(v30 + 5) > v14
            || (*v19 = (unsigned __int8)*v30,
                v19[1] = (unsigned __int8)v13[1],
                v19[2] = v13[2],
                v19[3] = v13[3],
                v19[4] = (unsigned __int8)v13[4],
                (unsigned __int64)(v13 + 8) > v14) )
          {
LABEL_11:
            v17 = 6;
          }
          else
          {
            v13 = v20 + 3;
            v19[5] = *v20;
            v17 = 0;
            v19[6] = v20[1];
            v19[7] = (unsigned __int8)v20[2];
            *(_BYTE *)(a1 + 32) = 1;
          }
LABEL_12:
          if ( !v17 )
            break;
          goto LABEL_47;
        default:
          v16 = (unsigned __int16 **)(a1 + 24);
          v17 = 0;
          break;
      }
      switch ( a2 )
      {
        case 1:
        case 6:
          v21 = (__int64 (__fastcall *)(__int64, unsigned __int8 *, unsigned __int64, int, int))sub_1E5DCFD2840;
          goto LABEL_25;
        case 2:
        case 7:
          v22 = *(unsigned __int16 **)(a1 + 24);
          v16 = (unsigned __int16 **)(a1 + 24);
          v23 = v22[1];
          v24 = *v22;
          v25 = v24 * ((unsigned int)(v23 + 7) >> 3);
          if ( (unsigned int)(v23 * v24 + 7) >> 3 >= v25 || v25 != (_DWORD)v14 - (_DWORD)v13 )
            goto LABEL_20;
          v21 = (__int64 (__fastcall *)(__int64, unsigned __int8 *, unsigned __int64, int, int))sub_1E5DCFD2840;
          goto LABEL_25;
        case 5:
LABEL_20:
          v21 = sub_1E5DCFD2230;
          goto LABEL_25;
        case 8:
          if ( (unsigned __int64)++v13 > v14 )
            goto LABEL_47;
          v16 = (unsigned __int16 **)(a1 + 24);
LABEL_23:
          v21 = (__int64 (__fastcall *)(__int64, unsigned __int8 *, unsigned __int64, int, int))sub_1E5DCFD2A20;
LABEL_25:
          if ( *(_BYTE *)(a1 + 33) )
            goto LABEL_44;
          v17 = 0;
          v26 = *(_QWORD *)(a1 + 16);
          if ( !*(_BYTE *)(a1 + 32) )
          {
            v17 = 6;
            goto LABEL_47;
          }
          v27 = **v16;
          v28 = (*v16)[1];
          *(_DWORD *)(v26 + 4) = v28;
          *(_DWORD *)v26 = v27;
          switch ( *(_BYTE *)(a1 + 34) )
          {
            case 1:
              *(_BYTE *)(v26 + 26) = 1;
              v28 = (v28 + 7) >> 3;
              *(_WORD *)(v26 + 24) = 2;
              break;
            case 2:
              *(_BYTE *)(v26 + 26) = 3;
              v28 = (v28 + 3) >> 2;
              *(_WORD *)(v26 + 24) = 4;
              break;
            case 4:
              *(_BYTE *)(v26 + 26) = 4;
              v28 = (v28 + 1) >> 1;
              *(_WORD *)(v26 + 24) = 16;
              break;
            case 8:
              *(_BYTE *)(v26 + 26) = 2;
              *(_WORD *)(v26 + 24) = 256;
              break;
            case 0x20:
              *(_BYTE *)(v26 + 26) = 7;
              v28 *= 4;
              *(_WORD *)(v26 + 24) = 256;
              break;
            default:
              v17 = 3;
              goto LABEL_47;
          }
          *(_DWORD *)(v26 + 8) = v28;
          v29 = v27 * v28;
          if ( v29 )
          {
            if ( !a8 )
            {
              v17 = sub_1E5DCF7BE70(*(_QWORD **)(*(_QWORD *)a1 + 120LL), v29);
              if ( !v17 )
              {
                *(_BYTE *)(a1 + 33) = 1;
LABEL_45:
                v17 = v21((unsigned int)a1, (unsigned __int8 *)(_DWORD)v13, (unsigned int)v14, a5, a6);
                goto LABEL_47;
              }
            }
          }
          if ( v17 )
            goto LABEL_47;
LABEL_44:
          if ( !a8 )
            goto LABEL_45;
LABEL_47:
          sub_1E5DCF7AA80((__int64)v8, &v30);
          result = v17;
          break;
        case 9:
          goto LABEL_23;
        case 17:
        case 18:
        case 19:
          v21 = (__int64 (__fastcall *)(__int64, unsigned __int8 *, unsigned __int64, int, int))sub_1E5DCFD30E0;
          goto LABEL_25;
        default:
          v17 = 8;
          goto LABEL_47;
      }
    }
  }
  return result;
}

