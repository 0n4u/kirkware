// RVA 0x84cf0  size 104 B  kind function
// class -
// symbol sub_1E5DCC84CF0  category unclassified
// body is Hex-Rays output, unmodified: 00084cf0.c
// RVA 0x84CF0  EA 0x1E5DCC84CF0  size 104
// name sub_1E5DCC84CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC84CF0(_QWORD *a1, char *a2, char *a3, _BYTE *a4, __int64 (__fastcall *a5)(_QWORD))
{
  _BYTE *v5; // rsi
  char *v7; // rbx

  v5 = a4;
  v7 = a2;
  if ( a2 == a3 )
  {
    *a1 = a4;
  }
  else
  {
    do
      *v5++ = a5((unsigned int)*v7++);
    while ( v7 != a3 );
    *a1 = v5;
  }
  return a1;
}

