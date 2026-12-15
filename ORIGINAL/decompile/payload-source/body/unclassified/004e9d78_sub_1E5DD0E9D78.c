// RVA 0x4e9d78  size 126 B  kind function
// class -
// symbol sub_1E5DD0E9D78  category unclassified
// body is Hex-Rays output, unmodified: 004e9d78.c
// RVA 0x4E9D78  EA 0x1E5DD0E9D78  size 126
// name sub_1E5DD0E9D78
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E9D78(unsigned __int8 (**a1)(void), unsigned __int8 (**a2)(void))
{
  unsigned __int8 (**v4)(void); // rbx
  unsigned __int8 (**v5)(void); // rbx

  if ( a1 == a2 )
    return 1;
  v4 = a1;
  do
  {
    if ( *v4 && !(*v4)() )
      break;
    v4 += 2;
  }
  while ( v4 != a2 );
  if ( v4 == a2 )
    return 1;
  if ( v4 != a1 )
  {
    v5 = v4 - 1;
    do
    {
      if ( *(v5 - 1) )
      {
        if ( *v5 )
          ((void (__fastcall *)(_QWORD))*v5)(0);
      }
      v5 -= 2;
    }
    while ( v5 + 1 != a1 );
  }
  return 0;
}

