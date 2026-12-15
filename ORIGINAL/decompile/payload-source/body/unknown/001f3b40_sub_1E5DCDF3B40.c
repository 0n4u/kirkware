// RVA 0x1f3b40  size 108 B  kind function
// class -
// symbol sub_1E5DCDF3B40  category unknown
// body is Hex-Rays output, unmodified: 001f3b40.c
// RVA 0x1F3B40  EA 0x1E5DCDF3B40  size 108
// name sub_1E5DCDF3B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCDF3B40(__int64 a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // r8
  char *v5; // r9

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)result - a1;
    do
    {
      v4 += 40;
      *result = 0;
      *(_QWORD *)&v5[v4 - 40] = 0;
      *(_QWORD *)&v5[v4 - 32] = 0;
      *result = *(_OWORD *)(v4 - 56);
      result[1] = *(_OWORD *)(v4 - 40);
      *(_BYTE *)(v4 - 56) = 0;
      result = (_OWORD *)((char *)result + 40);
      *(_QWORD *)(v4 - 40) = 0;
      *(_QWORD *)(v4 - 32) = 15;
      *(_DWORD *)&v5[v4 - 24] = *(_DWORD *)(v4 - 24);
    }
    while ( v4 - 16 != a2 );
  }
  return result;
}

