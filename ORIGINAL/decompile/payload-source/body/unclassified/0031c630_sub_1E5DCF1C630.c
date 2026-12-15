// RVA 0x31c630  size 206 B  kind function
// class -
// symbol sub_1E5DCF1C630  category unclassified
// body is Hex-Rays output, unmodified: 0031c630.c
// RVA 0x31C630  EA 0x1E5DCF1C630  size 206
// name sub_1E5DCF1C630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1C630(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  void *v4; // rcx
  _QWORD *v5; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    do
      a1[4] = --v2;
    while ( v2 );
    a1[3] = 0;
  }
  if ( a1[1] )
  {
    v3 = a1[2];
    while ( v3 > 0 )
    {
      --v3;
      v4 = *(void **)(a1[1] + 8 * v3);
      if ( v4 )
        operator_delete(v4);
    }
    v5 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator_delete(v5);
    a1[1] = 0;
    a1[2] = 0;
  }
}

