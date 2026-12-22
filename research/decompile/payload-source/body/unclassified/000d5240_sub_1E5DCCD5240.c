// RVA 0xd5240  size 155 B  kind function
// class -
// symbol sub_1E5DCCD5240  category unclassified
// body is Hex-Rays output, unmodified: 000d5240.c
// RVA 0xD5240  EA 0x1E5DCCD5240  size 155
// name sub_1E5DCCD5240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD5240(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[3];
    for ( i = a1[4]; v2 != i; v2 += 416 )
      sub_1E5DCCC1570(v2);
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(416LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
  }
}

