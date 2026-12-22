// RVA 0x398db0  size 2288 B  kind function
// class -
// symbol sub_1E5DCF98DB0  category unclassified
// body is Hex-Rays output, unmodified: 00398db0.c
// RVA 0x398DB0  EA 0x1E5DCF98DB0  size 2288
// name sub_1E5DCF98DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98DB0(__int64 a1, int a2, unsigned int a3, _BYTE *a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned int v8; // ebp
  const void *v10; // rbp
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // rbx
  unsigned int *v14; // rax
  __int64 v15; // rdx
  size_t v16; // r8
  __int64 v17; // rbx

  v5 = a5;
  v6 = a1 + 216;
  v7 = 0;
  v8 = a3;
  if ( a5 < 0 )
    v5 = 0;
  switch ( a2 )
  {
    case 0:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 609);
      break;
    case 1:
      if ( a3 < 4 )
      {
        v7 = 4;
        if ( a4 )
        {
          if ( v5 >= 4 )
          {
            if ( a3 )
            {
              if ( a3 == 1 )
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 616);
              }
              else if ( a3 == 2 )
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 620);
              }
              else
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 624);
              }
            }
            else
            {
              *(_DWORD *)a4 = *(_DWORD *)(a1 + 612);
            }
          }
        }
      }
      break;
    case 2:
      if ( a3 < 4 )
      {
        v7 = 4;
        if ( a4 )
        {
          if ( v5 >= 4 )
          {
            if ( a3 )
            {
              if ( a3 == 1 )
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 640);
              }
              else if ( a3 == 2 )
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 644);
              }
              else
              {
                *(_DWORD *)a4 = *(_DWORD *)(a1 + 648);
              }
            }
            else
            {
              *(_DWORD *)a4 = *(_DWORD *)(a1 + 636);
            }
          }
        }
      }
      break;
    case 3:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 608);
      break;
    case 4:
      v10 = *(const void **)(a1 + 472);
      if ( v10 )
      {
        v7 = sub_1E5DD16BF60(*(_QWORD *)(a1 + 472)) + 1;
        if ( a4 )
        {
          if ( v5 >= v7 )
            goto LABEL_33;
        }
      }
      break;
    case 5:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 276);
      break;
    case 6:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 576);
      break;
    case 7:
      if ( a3 < *(_DWORD *)(a1 + 576) )
      {
        v11 = *(_QWORD *)(a1 + 584);
        goto LABEL_42;
      }
      break;
    case 8:
      if ( a3 < *(_DWORD *)(a1 + 576) )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(a1 + 600) + 4LL * a3);
        v7 = v12 + 1;
        if ( a4 )
        {
          if ( v5 >= v7 )
          {
            v13 = v12;
            memmove(a4, *(const void **)(*(_QWORD *)(a1 + 592) + 8LL * a3), v12);
            a4[v13] = 0;
          }
        }
      }
      break;
    case 9:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 480);
      break;
    case 10:
      if ( *(_DWORD *)(a1 + 480) == 1 && a3 < *(_DWORD *)(a1 + 488) )
      {
        v11 = *(_QWORD *)(a1 + 512);
LABEL_42:
        v10 = *(const void **)(v11 + 8LL * a3);
        goto LABEL_43;
      }
      break;
    case 11:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 544);
      break;
    case 12:
      if ( *(_QWORD *)(a1 + 568) )
      {
        v14 = (unsigned int *)sub_1E5DCF7C5D0(a3);
        if ( !v14 )
          break;
        v8 = *v14;
      }
      else if ( a3 >= *(_DWORD *)(a1 + 544) )
      {
        break;
      }
      v15 = *(_QWORD *)(v6 + 336);
      if ( v15 )
      {
        v16 = *(unsigned int *)(*(_QWORD *)(v6 + 344) + 4LL * v8);
        v7 = v16 + 1;
        if ( a4 )
        {
          if ( v5 >= v7 )
          {
            v17 = (unsigned int)v16;
            memmove(a4, *(const void **)(v15 + 8LL * v8), v16);
            a4[v17] = 0;
          }
        }
      }
      break;
    case 13:
      v7 = 2;
      if ( a4 && v5 >= 2 )
        *(_WORD *)a4 = *(_WORD *)(a1 + 396);
      break;
    case 14:
      v7 = 2;
      if ( a4 && v5 >= 2 )
        *(_WORD *)a4 = *(_WORD *)(a1 + 398);
      break;
    case 15:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 284);
      break;
    case 16:
      if ( a3 < *(unsigned __int8 *)(a1 + 284) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 72);
        }
      }
      break;
    case 17:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 392);
      break;
    case 18:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 285);
      break;
    case 19:
      if ( a3 < *(unsigned __int8 *)(a1 + 285) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 100);
        }
      }
      break;
    case 20:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 286);
      break;
    case 21:
      if ( a3 < *(unsigned __int8 *)(a1 + 286) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 120);
        }
      }
      break;
    case 22:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 287);
      break;
    case 23:
      if ( a3 < *(unsigned __int8 *)(a1 + 287) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 148);
        }
      }
      break;
    case 24:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 384);
      break;
    case 25:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 388);
      break;
    case 26:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 400);
      break;
    case 27:
      if ( a3 < *(unsigned __int8 *)(a1 + 400) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 188);
        }
      }
      break;
    case 28:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 401);
      break;
    case 29:
      if ( a3 < *(unsigned __int8 *)(a1 + 401) )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 214);
        }
      }
      break;
    case 30:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 402);
      break;
    case 31:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 403);
      break;
    case 32:
      if ( a3 < 2 )
      {
        v7 = 2;
        if ( a4 )
        {
          if ( v5 >= 2 )
            *(_WORD *)a4 = *(_WORD *)(v6 + 2LL * a3 + 252);
        }
      }
      break;
    case 33:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 280);
      break;
    case 34:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 464);
      break;
    case 35:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 460);
      break;
    case 36:
      v10 = *(const void **)v6;
      if ( *(_QWORD *)v6 )
        goto LABEL_43;
      break;
    case 37:
      v10 = *(const void **)(a1 + 224);
      if ( v10 )
        goto LABEL_43;
      break;
    case 38:
      v10 = *(const void **)(a1 + 232);
      if ( v10 )
        goto LABEL_43;
      break;
    case 39:
      v10 = *(const void **)(a1 + 240);
      if ( v10 )
        goto LABEL_43;
      break;
    case 40:
      v10 = *(const void **)(a1 + 248);
      if ( v10 )
      {
LABEL_43:
        v7 = sub_1E5DD16BF60(v10) + 1;
        if ( a4 && v5 >= v7 )
LABEL_33:
          memmove(a4, v10, v7);
      }
      break;
    case 41:
      v7 = 1;
      if ( a4 && v5 )
        *a4 = *(_BYTE *)(a1 + 260);
      break;
    case 42:
      v7 = 2;
      if ( a4 && v5 >= 2 )
        *(_WORD *)a4 = *(_WORD *)(a1 + 262);
      break;
    case 43:
      v7 = 2;
      if ( a4 && v5 >= 2 )
        *(_WORD *)a4 = *(_WORD *)(a1 + 264);
      break;
    case 44:
      v7 = 2;
      if ( a4 && v5 >= 2 )
        *(_WORD *)a4 = *(_WORD *)(a1 + 272);
      break;
    case 45:
      v7 = 4;
      if ( a4 && v5 >= 4 )
        *(_DWORD *)a4 = *(_DWORD *)(a1 + 256);
      break;
    default:
      break;
  }
  if ( !v7 )
    return (unsigned int)-1;
  return v7;
}

