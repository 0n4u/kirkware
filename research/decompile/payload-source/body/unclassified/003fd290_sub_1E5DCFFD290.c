// RVA 0x3fd290  size 184 B  kind function
// class -
// symbol sub_1E5DCFFD290  category unclassified
// body is Hex-Rays output, unmodified: 003fd290.c
// RVA 0x3FD290  EA 0x1E5DCFFD290  size 184
// name sub_1E5DCFFD290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD290(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, _QWORD *); // r9
  int v6; // esi
  unsigned int v7; // ebx
  __int64 v8; // rax

  v2 = *(_QWORD **)(a1 + 24);
  if ( !v2 )
    return 0;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(v2[124] + 88LL);
  if ( v5 )
    return v5(a1, *(_QWORD *)(a1 + 24), a2);
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(a1 + 332) & 0x15) == 1 )
  {
    v7 = 1;
    *a2 = v2[128];
  }
  if ( (unsigned __int8)sub_1E5DCFFEE10() )
  {
    v8 = v2[129];
    if ( v2[128] != v8 || !v7 )
    {
      LOBYTE(v6) = v7 != 0;
      a2[v6] = v8;
    }
    v7 |= 1 << (v6 + 16);
  }
  return v7;
}

