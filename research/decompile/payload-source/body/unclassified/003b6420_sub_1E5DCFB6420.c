// RVA 0x3b6420  size 111 B  kind function
// class -
// symbol sub_1E5DCFB6420  category unclassified
// body is Hex-Rays output, unmodified: 003b6420.c
// RVA 0x3B6420  EA 0x1E5DCFB6420  size 111
// name sub_1E5DCFB6420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6420(int *a1)
{
  unsigned __int8 *v3; // r8
  unsigned __int8 *v4; // rax
  unsigned int v5; // ecx

  if ( a1[6] >= 1 )
    return 59;
  v3 = *((unsigned __int8 **)a1 + 2);
  do
  {
    v4 = *(unsigned __int8 **)a1;
    if ( *(_QWORD *)a1 >= (unsigned __int64)v3 )
    {
      v5 = -1;
      a1[6] = 3;
      return v5;
    }
    v5 = *v4;
    *(_QWORD *)a1 = v4 + 1;
  }
  while ( v5 == 32 || v5 == 9 );
  switch ( v5 )
  {
    case 0xDu:
    case 0xAu:
      a1[6] = 2;
      return v5;
    case 0x3Bu:
      a1[6] = 1;
      return 59;
    case 0x1Au:
      a1[6] = 3;
      return 26;
  }
  return v5;
}

