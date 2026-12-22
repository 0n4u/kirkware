// RVA 0x513fa0  size 272 B  kind function
// class -
// symbol sub_1E5DD113FA0  category unclassified
// body is Hex-Rays output, unmodified: 00513fa0.c
// RVA 0x513FA0  EA 0x1E5DD113FA0  size 272
// name sub_1E5DD113FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD113FA0(int *a1)
{
  int v1; // eax
  __int64 result; // rax

  v1 = *a1;
  if ( (unsigned int)*a1 > 0x2000003 )
  {
    switch ( v1 )
    {
      case 33554436:
      case 33554437:
        sub_1E5DD123950(a1 + 2);
        *a1 = 0;
        result = 0;
        break;
      case 33554440:
      case 33554441:
        sub_1E5DD126440(a1 + 2);
        *a1 = 0;
        result = 0;
        break;
      case 33554442:
      case 33554443:
        sub_1E5DD127270(a1 + 2);
        *a1 = 0;
        result = 0;
        break;
      case 33554448:
      case 33554449:
      case 33554450:
      case 33554451:
        sub_1E5DD127DE0(a1 + 2);
        goto LABEL_11;
      default:
        return 4294967159LL;
    }
  }
  else if ( v1 == 33554435 )
  {
    sub_1E5DD1216F0(a1 + 2);
    *a1 = 0;
    return 0;
  }
  else if ( v1 )
  {
    return 4294967159LL;
  }
  else
  {
LABEL_11:
    *a1 = 0;
    return 0;
  }
  return result;
}

