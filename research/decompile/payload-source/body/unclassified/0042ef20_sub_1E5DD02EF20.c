// RVA 0x42ef20  size 200 B  kind function
// class -
// symbol sub_1E5DD02EF20  category unclassified
// body is Hex-Rays output, unmodified: 0042ef20.c
// RVA 0x42EF20  EA 0x1E5DD02EF20  size 200
// name sub_1E5DD02EF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD02EF20(unsigned __int8 *a1, _BYTE *a2, __int64 a3, char a4)
{
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rbx
  __int64 v8; // r8
  int v9; // ecx

  if ( a2 )
    *a2 = 0;
  if ( a4 )
  {
    v6 = *a1;
    if ( ((unsigned __int8)(v6 - 97) <= 0x19u || (unsigned __int8)(v6 - 65) <= 0x19u) && a1[1] == 58 )
      return 0;
  }
  if ( (unsigned __int8)(*a1 - 97) > 0x19u && (unsigned __int8)(*a1 - 65) > 0x19u )
    return 0;
  v7 = 1;
  v8 = 0xFFFFFFC07FEDLL;
  do
  {
    v9 = a1[v7];
    if ( ((unsigned __int8)(v9 - 43) > 0x2Fu || !_bittest64(&v8, (unsigned int)(v9 - 43)))
      && (unsigned __int8)(v9 - 97) > 0x19u )
    {
      break;
    }
    ++v7;
  }
  while ( v7 < 0x28 );
  if ( !v7 || a1[v7] != 58 || a1[v7 + 1] != 47 && a4 )
    return 0;
  if ( a2 )
  {
    sub_1E5DCFE82D0((__int64)a2, a1, v7);
    a2[v7] = 0;
  }
  return v7;
}

