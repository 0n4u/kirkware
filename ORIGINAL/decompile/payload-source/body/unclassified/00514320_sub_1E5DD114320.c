// RVA 0x514320  size 544 B  kind function
// class -
// symbol sub_1E5DD114320  category unclassified
// body is Hex-Rays output, unmodified: 00514320.c
// RVA 0x514320  EA 0x1E5DD114320  size 544
// name sub_1E5DD114320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114320(_DWORD *a1, void *a2, size_t a3, size_t *a4)
{
  int v5; // r10d
  unsigned __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 result; // rax
  int v12; // eax

  v5 = *(unsigned __int8 *)a1 | 0x2000000;
  switch ( v5 )
  {
    case 33554435:
      v9 = 16;
      break;
    case 33554436:
      v9 = 20;
      break;
    case 33554437:
      v9 = 20;
      break;
    case 33554440:
      v9 = 28;
      break;
    case 33554441:
      v9 = 32;
      break;
    case 33554442:
      v9 = 48;
      break;
    case 33554443:
      v9 = 64;
      break;
    case 33554444:
      v9 = 28;
      break;
    case 33554445:
      v9 = 32;
      break;
    case 33554448:
      v9 = 28;
      break;
    case 33554449:
      v9 = 32;
      break;
    case 33554450:
      v9 = 48;
      break;
    default:
      v10 = 0;
      if ( v5 == 33554451 )
        v10 = 64;
      v9 = v10;
      break;
  }
  *a4 = a3;
  if ( a3 )
    memset(a2, 33, a3);
  if ( a3 < v9 )
    return 4294967158LL;
  switch ( *a1 )
  {
    case 0x2000003:
      v12 = sub_1E5DD1215F0(a1 + 2);
      goto LABEL_39;
    case 0x2000004:
      v12 = sub_1E5DD123870(a1 + 2);
      goto LABEL_39;
    case 0x2000005:
      v12 = sub_1E5DD125230(a1 + 2);
      goto LABEL_39;
    case 0x2000008:
    case 0x2000009:
      v12 = sub_1E5DD126330(a1 + 2);
      goto LABEL_39;
    case 0x200000A:
    case 0x200000B:
      v12 = sub_1E5DD127110(a1 + 2);
      goto LABEL_39;
    case 0x2000010:
    case 0x2000011:
    case 0x2000012:
    case 0x2000013:
      v12 = sub_1E5DD127CC0(a1 + 2, a2, a3);
LABEL_39:
      result = sub_1E5DD0F9D70(v12);
      if ( !(_DWORD)result )
        *a4 = v9;
      break;
    default:
      result = 4294967159LL;
      break;
  }
  return result;
}

