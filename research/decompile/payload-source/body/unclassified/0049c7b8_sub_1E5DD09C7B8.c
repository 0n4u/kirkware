// RVA 0x49c7b8  size 296 B  kind function
// class -
// symbol sub_1E5DD09C7B8  category unclassified
// body is Hex-Rays output, unmodified: 0049c7b8.c
// RVA 0x49C7B8  EA 0x1E5DD09C7B8  size 296
// name sub_1E5DD09C7B8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C7B8(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax

  if ( !a2 && dword_1E5DD3E4218 <= 0 )
    return 0;
  if ( a2 - 1 > 1
    || (sub_1E5DD0EFF90 ? (v7 = ((__int64 (*)(void))sub_1E5DD0EFF90)()) : (v7 = (unsigned int)sub_1E5DD0EFF90 + 1),
        v7 && (v7 = sub_1E5DD09C5CC(a1, a2, a3)) != 0) )
  {
    v8 = sub_1E5DCF46930(a1, a2, a3);
    v7 = v8;
    if ( a2 == 1 && !v8 )
    {
      sub_1E5DCF46930(a1, 0, a3);
      sub_1E5DD09C734(a3 != 0);
      if ( sub_1E5DD0EFF90 )
        sub_1E5DD0EFF90(a1, 0, a3);
    }
    if ( !a2 || a2 == 3 )
    {
      v7 = sub_1E5DD09C5CC(a1, a2, a3);
      if ( v7 )
      {
        if ( sub_1E5DD0EFF90 )
          return (unsigned int)sub_1E5DD0EFF90(a1, a2, a3);
        else
          return (unsigned int)sub_1E5DD0EFF90 + 1;
      }
    }
  }
  return v7;
}

