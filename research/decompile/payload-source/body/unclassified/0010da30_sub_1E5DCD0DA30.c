// RVA 0x10da30  size 253 B  kind function
// class -
// symbol sub_1E5DCD0DA30  category unclassified
// body is Hex-Rays output, unmodified: 0010da30.c
// RVA 0x10DA30  EA 0x1E5DCD0DA30  size 253
// name sub_1E5DCD0DA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0DA30(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdi
  void *v5; // rcx
  _QWORD *v6; // rcx
  void *v7; // rcx

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    do
    {
      v3 = (*(_QWORD *)(a1 + 16) - 1LL) & (v2 + *(_QWORD *)(a1 + 24) - 1LL);
      sub_1E5DCCDFD10(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v3), v3);
      v2 = *(_QWORD *)(a1 + 32) - 1LL;
      *(_QWORD *)(a1 + 32) = v2;
    }
    while ( v2 );
    *(_QWORD *)(a1 + 24) = 0;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    while ( v4 > 0 )
    {
      --v4;
      v5 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v4);
      if ( v5 )
        operator_delete(v5);
    }
    v6 = *(_QWORD **)(a1 + 8);
    if ( (unsigned __int64)(8LL * *(_QWORD *)(a1 + 16)) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v6 = (_QWORD *)*(v6 - 1);
    }
    operator_delete(v6);
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  v7 = *(void **)a1;
  *(_QWORD *)a1 = 0;
  return operator_delete(v7);
}

