// RVA 0x4b6530  size 151 B  kind function
// class -
// symbol sub_1E5DD0B6530  category unclassified
// body is Hex-Rays output, unmodified: 004b6530.c
// RVA 0x4B6530  EA 0x1E5DD0B6530  size 151
// name sub_1E5DD0B6530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0B6530(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rbx

  v3 = *(__int64 **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( sub_1E5DD0A6A20(a1, (__int64)(v7 + 4), a3) )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v3 + 25) || sub_1E5DD0A6A20(a1, (__int64)a3, (unsigned __int8 *)v3 + 32) )
    *a2 = *(_QWORD *)a1;
  else
    *a2 = v3;
  return a2;
}

