// RVA 0x102ea0  size 269 B  kind function
// class -
// symbol sub_1E5DCD02EA0  category unclassified
// body is Hex-Rays output, unmodified: 00102ea0.c
// RVA 0x102EA0  EA 0x1E5DCD02EA0  size 269
// name sub_1E5DCD02EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD02EA0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  void *v7; // rcx
  _QWORD *v8; // rcx
  void *v9; // rcx

  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (*(_QWORD *)(a1 + 24) - 1LL + v3)));
      v5 = *(_QWORD *)(v4 + 56);
      if ( v5 )
      {
        LOBYTE(a2) = v5 != v4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
        *(_QWORD *)(v4 + 56) = 0;
      }
      v3 = *(_QWORD *)(a1 + 32) - 1LL;
      *(_QWORD *)(a1 + 32) = v3;
    }
    while ( v3 );
    *(_QWORD *)(a1 + 24) = 0;
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    v6 = *(_QWORD *)(a1 + 16);
    while ( v6 > 0 )
    {
      --v6;
      v7 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v6);
      if ( v7 )
        operator_delete(v7);
    }
    v8 = *(_QWORD **)(a1 + 8);
    if ( (unsigned __int64)(8LL * *(_QWORD *)(a1 + 16)) >= 0x1000 )
    {
      if ( (unsigned __int64)v8 - *(v8 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v8 = (_QWORD *)*(v8 - 1);
    }
    operator_delete(v8);
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  v9 = *(void **)a1;
  *(_QWORD *)a1 = 0;
  return operator_delete(v9);
}

