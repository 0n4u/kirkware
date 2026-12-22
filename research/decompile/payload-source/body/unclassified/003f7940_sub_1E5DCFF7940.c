// RVA 0x3f7940  size 57 B  kind function
// class -
// symbol sub_1E5DCFF7940  category unclassified
// body is Hex-Rays output, unmodified: 003f7940.c
// RVA 0x3F7940  EA 0x1E5DCFF7940  size 57
// name sub_1E5DCFF7940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF7940(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v5; // eax
  void (__fastcall *v6)(__int64, __int64, __int64, _QWORD); // rax

  v3 = *(_QWORD *)(a1 + 248);
  if ( !v3 )
    return 3;
  v5 = *(_DWORD *)(v3 + 4);
  if ( _bittest(&v5, a2) )
  {
    v6 = *(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v3 + 16);
    if ( v6 )
      v6(a1, a2, a3, *(_QWORD *)(v3 + 32));
  }
  return 0;
}

