// RVA 0x402bb0  size 122 B  kind function
// class -
// symbol sub_1E5DD002BB0  category unclassified
// body is Hex-Rays output, unmodified: 00402bb0.c
// RVA 0x402BB0  EA 0x1E5DD002BB0  size 122
// name sub_1E5DD002BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD002BB0(__int64 a1, int a2)
{
  __int64 v3; // rcx
  _BYTE *v4; // r10
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    return -1;
  v4 = *(_BYTE **)(v3 + 8LL * a2 + 616);
  if ( !v4 || v4[36] )
    return *(_QWORD *)(v3 + 8LL * a2 + 568);
  v5 = (*(__int64 (__fastcall **)(_BYTE *, __int64, __int64))(*(_QWORD *)v4 + 112LL))(v4, a1, 3);
  v6 = -1;
  if ( !v5 )
    return v8;
  return v6;
}

