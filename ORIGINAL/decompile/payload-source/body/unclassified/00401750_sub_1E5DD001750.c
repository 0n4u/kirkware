// RVA 0x401750  size 120 B  kind function
// class -
// symbol sub_1E5DD001750  category unclassified
// body is Hex-Rays output, unmodified: 00401750.c
// RVA 0x401750  EA 0x1E5DD001750  size 120
// name sub_1E5DD001750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD001750(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  void (__fastcall *v6)(__int64, __int64, _QWORD); // r9

  if ( !*(_BYTE *)(a2 + 983) )
  {
    v4 = (_QWORD *)(a2 + 72);
    if ( *v4 )
      sub_1E5DD014580(a1, v4);
    sub_1E5DD0348D0(a2);
    sub_1E5DD033E50(a2);
    v5 = *(_QWORD *)(a2 + 992);
    if ( v5 )
    {
      v6 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v5 + 96);
      if ( v6 )
        v6(a1, a2, *(unsigned __int8 *)(a2 + 982));
    }
    sub_1E5DCFFDDD0(a1);
    *(_BYTE *)(a2 + 983) = 1;
  }
}

