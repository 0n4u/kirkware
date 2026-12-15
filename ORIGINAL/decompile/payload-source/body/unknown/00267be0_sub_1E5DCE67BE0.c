// RVA 0x267be0  size 147 B  kind function
// class -
// symbol sub_1E5DCE67BE0  category unknown
// body is Hex-Rays output, unmodified: 00267be0.c
// RVA 0x267BE0  EA 0x1E5DCE67BE0  size 147
// name sub_1E5DCE67BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCE67BE0(_OWORD *a1, __int64 a2)
{
  _OWORD *result; // rax
  char *v3; // rcx

  result = a1;
  if ( a2 )
  {
    v3 = (char *)a1 + 72;
    do
    {
      v3 += 144;
      *result = 0;
      *((_QWORD *)v3 - 25) = 0;
      *((_QWORD *)v3 - 24) = 15;
      *(_BYTE *)result = 0;
      result += 9;
      *((_QWORD *)v3 - 23) = 0;
      *((_QWORD *)v3 - 22) = 0;
      *(_OWORD *)(v3 - 168) = 0;
      *((_QWORD *)v3 - 19) = 0;
      *((_QWORD *)v3 - 18) = 15;
      *(v3 - 168) = 0;
      *((_QWORD *)v3 - 17) = 0;
      *((_QWORD *)v3 - 16) = 0;
      *((_QWORD *)v3 - 15) = 0;
      *((_QWORD *)v3 - 14) = 0;
      *((_QWORD *)v3 - 13) = 0;
      *((_QWORD *)v3 - 12) = 0;
      *((_QWORD *)v3 - 11) = 0;
      *((_QWORD *)v3 - 10) = 0;
      --a2;
    }
    while ( a2 );
  }
  return result;
}

