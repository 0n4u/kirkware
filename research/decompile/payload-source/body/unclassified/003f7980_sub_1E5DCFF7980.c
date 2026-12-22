// RVA 0x3f7980  size 57 B  kind function
// class -
// symbol sub_1E5DCFF7980  category unclassified
// body is Hex-Rays output, unmodified: 003f7980.c
// RVA 0x3F7980  EA 0x1E5DCFF7980  size 57
// name sub_1E5DCFF7980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF7980(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v4; // eax
  void (__fastcall *v5)(__int64, __int64, _QWORD); // rax

  v2 = *(_QWORD *)(a1 + 248);
  if ( !v2 )
    return 3;
  v4 = *(_DWORD *)(v2 + 4);
  if ( _bittest(&v4, a2) )
  {
    v5 = *(void (__fastcall **)(__int64, __int64, _QWORD))(v2 + 24);
    if ( v5 )
      v5(a1, a2, *(_QWORD *)(v2 + 32));
  }
  return 0;
}

