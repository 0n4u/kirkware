// RVA 0x514540  size 480 B  kind function
// class -
// symbol sub_1E5DD114540  category unclassified
// body is Hex-Rays output, unmodified: 00514540.c
// RVA 0x514540  EA 0x1E5DD114540  size 480
// name sub_1E5DD114540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD114540(int *a1, int a2)
{
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // ebx

  if ( *a1 )
    return 4294967159LL;
  switch ( a2 )
  {
    case 33554435:
      sub_1E5DD121700(a1 + 2);
      v5 = sub_1E5DD121720(a1 + 2);
      goto LABEL_15;
    case 33554436:
    case 33554437:
      sub_1E5DD123960(a1 + 2);
      v5 = sub_1E5DD123980(a1 + 2);
      goto LABEL_15;
    case 33554440:
      sub_1E5DD126450(a1 + 2);
      v5 = sub_1E5DD126480(a1 + 2, 1);
      goto LABEL_15;
    case 33554441:
      sub_1E5DD126450(a1 + 2);
      v5 = sub_1E5DD126480(a1 + 2, 0);
      goto LABEL_15;
    case 33554442:
      sub_1E5DD127280(a1 + 2);
      v5 = sub_1E5DD127290(a1 + 2, 1);
      goto LABEL_15;
    case 33554443:
      sub_1E5DD127280(a1 + 2);
      v5 = sub_1E5DD127290(a1 + 2, 0);
      goto LABEL_15;
    case 33554448:
      sub_1E5DD127DF0(a1 + 2);
      v6 = 1;
      goto LABEL_14;
    case 33554449:
      sub_1E5DD127DF0(a1 + 2);
      v6 = 2;
      goto LABEL_14;
    case 33554450:
      sub_1E5DD127DF0(a1 + 2);
      v6 = 3;
      goto LABEL_14;
    case 33554451:
      sub_1E5DD127DF0(a1 + 2);
      v6 = 4;
LABEL_14:
      v5 = sub_1E5DD127E00(a1 + 2, v6);
LABEL_15:
      v7 = v5;
      if ( v5 )
      {
        sub_1E5DD113FA0(a1);
        result = sub_1E5DD0F9D70(v7);
      }
      else
      {
        *a1 = a2;
        result = sub_1E5DD0F9D70(0);
      }
      break;
    default:
      result = (unsigned int)((a2 & 0x7F000000) == 0x2000000) - 135;
      break;
  }
  return result;
}

