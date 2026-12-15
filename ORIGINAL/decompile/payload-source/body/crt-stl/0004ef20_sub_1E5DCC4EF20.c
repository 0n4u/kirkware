// RVA 0x4ef20  size 89 B  kind function
// class -
// symbol sub_1E5DCC4EF20  category crt-stl
// body is Hex-Rays output, unmodified: 0004ef20.c
// RVA 0x4EF20  EA 0x1E5DCC4EF20  size 89
// name sub_1E5DCC4EF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4EF20(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _QWORD *result; // rax

  v2 = *a2;
  *a2 = *(_QWORD *)(*a2 + 16LL);
  v3 = *(_QWORD *)(v2 + 16);
  if ( !*(_BYTE *)(v3 + 25) )
    *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v2 + 8) = a2[1];
  result = *(_QWORD **)a1;
  if ( a2 == *(_QWORD **)(*(_QWORD *)a1 + 8LL) )
  {
    result[1] = v2;
    *(_QWORD *)(v2 + 16) = a2;
    a2[1] = v2;
  }
  else
  {
    result = (_QWORD *)a2[1];
    if ( a2 == (_QWORD *)result[2] )
      result[2] = v2;
    else
      *result = v2;
    *(_QWORD *)(v2 + 16) = a2;
    a2[1] = v2;
  }
  return result;
}

