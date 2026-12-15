// RVA 0x4aaeb0  size 93 B  kind function
// class -
// symbol sub_1E5DD0AAEB0  category unclassified
// body is Hex-Rays output, unmodified: 004aaeb0.c
// RVA 0x4AAEB0  EA 0x1E5DD0AAEB0  size 93
// name sub_1E5DD0AAEB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0AAEB0(char *a1, char *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  _QWORD *result; // rax
  __int64 v6; // rax
  signed __int64 v7; // r10
  char *v8; // r8
  __int64 v9; // rdx

  v3 = a3;
  result = a3;
  if ( a1 != a2 )
  {
    v6 = (char *)a3 - a1 + 8;
    v7 = a1 - (char *)a3;
    do
    {
      v8 = &a1[v6];
      *v3 = *(_QWORD *)a1;
      v3 += 2;
      v9 = *(_QWORD *)&a1[v6 + v7];
      *(_QWORD *)a1 = 0;
      a1 += 16;
      *(_QWORD *)v8 = v9;
    }
    while ( a1 != a2 );
    return v3;
  }
  return result;
}

