// RVA 0x88c90  size 86 B  kind function
// class -
// symbol sub_1E5DCC88C90  category unclassified
// body is Hex-Rays output, unmodified: 00088c90.c
// RVA 0x88C90  EA 0x1E5DCC88C90  size 86
// name sub_1E5DCC88C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC88C90(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax

  if ( !*(_BYTE *)(a1 + 8) )
    sub_1E5DCC89470(a1);
  if ( !*((_BYTE *)a2 + 8) )
    sub_1E5DCC89470(a2);
  v4 = *a2;
  if ( *(_QWORD *)a1 )
  {
    if ( !v4 )
      return 0;
  }
  else if ( v4 )
  {
    return 0;
  }
  return 1;
}

