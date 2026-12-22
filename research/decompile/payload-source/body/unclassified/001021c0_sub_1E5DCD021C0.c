// RVA 0x1021c0  size 253 B  kind function
// class -
// symbol sub_1E5DCD021C0  category unclassified
// body is Hex-Rays output, unmodified: 001021c0.c
// RVA 0x1021C0  EA 0x1E5DCD021C0  size 253
// name sub_1E5DCD021C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD021C0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rcx
  void *v6; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    do
    {
      sub_1E5DCCE9C60(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (v2 + *(_QWORD *)(a1 + 24) - 1LL))));
      v2 = *(_QWORD *)(a1 + 32) - 1LL;
      *(_QWORD *)(a1 + 32) = v2;
    }
    while ( v2 );
    *(_QWORD *)(a1 + 24) = 0;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 16);
    while ( v3 > 0 )
    {
      --v3;
      v4 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v3);
      if ( v4 )
        operator_delete(v4);
    }
    v5 = *(_QWORD **)(a1 + 8);
    if ( (unsigned __int64)(8LL * *(_QWORD *)(a1 + 16)) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v5 = (_QWORD *)*(v5 - 1);
    }
    operator_delete(v5);
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  v6 = *(void **)a1;
  *(_QWORD *)a1 = 0;
  return operator_delete(v6);
}

