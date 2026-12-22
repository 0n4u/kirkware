// RVA 0x17e580  size 139 B  kind function
// class -
// symbol sub_1E5DCD7E580  category unknown
// body is Hex-Rays output, unmodified: 0017e580.c
// RVA 0x17E580  EA 0x1E5DCD7E580  size 139
// name sub_1E5DCD7E580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD7E580(_QWORD *a1, __int64 *a2, char a3)
{
  __int64 v3; // rax
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v3 = *a2;
  for ( i = a1; (unsigned __int64)*a2 < i[2]; v3 = ++*a2 )
  {
    v7 = i;
    if ( i[3] > 0xFu )
      v7 = (_QWORD *)*i;
    if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v7 + v3)) )
      break;
  }
  v8 = *a2;
  if ( (unsigned __int64)*a2 >= i[2] )
    return 0;
  if ( i[3] > 0xFu )
    i = (_QWORD *)*i;
  if ( *((_BYTE *)i + v8) != a3 )
    return 0;
  *a2 = v8 + 1;
  return 1;
}

