// RVA 0x55d690  size 508 B  kind function
// class -
// symbol sub_1E5DD15D690  category unclassified
// body is Hex-Rays output, unmodified: 0055d690.c
// RVA 0x55D690  EA 0x1E5DD15D690  size 508
// name sub_1E5DD15D690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15D690(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        const void *a6,
        size_t a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // r15
  int v15; // edx
  size_t v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  __int64 v20; // rbx
  _BYTE v21[64]; // [rsp+50h] [rbp-88h] BYREF

  v12 = a9;
  if ( a8 )
  {
    v20 = a7;
    if ( a7 > 0x40 )
      return 4294939648LL;
    memmove(v21, a6, a7);
  }
  else
  {
    v15 = (unsigned __int8)a1 | 0x2000000;
    switch ( v15 )
    {
      case 33554435:
        v16 = 16;
        break;
      case 33554436:
        v16 = 20;
        break;
      case 33554437:
        v16 = 20;
        break;
      case 33554440:
        v16 = 28;
        break;
      case 33554441:
        v16 = 32;
        break;
      case 33554442:
        v16 = 48;
        break;
      case 33554443:
        v16 = 64;
        break;
      case 33554444:
        v16 = 28;
        break;
      case 33554445:
        v16 = 32;
        break;
      case 33554448:
        v16 = 28;
        break;
      case 33554449:
        v16 = 32;
        break;
      case 33554450:
        v16 = 48;
        break;
      default:
        v17 = 0;
        if ( v15 == 33554451 )
          v17 = 64;
        v16 = v17;
        break;
    }
    v18 = sub_1E5DD0FB170(a1, a6, a7, v21, v16, &a7);
    if ( v18 )
      return sub_1E5DD1178A0(v18, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
    v20 = a7;
  }
  return sub_1E5DD15DC90(a1, a2, a3, a4, a5, (__int64)v21, v20, v12, a10);
}

