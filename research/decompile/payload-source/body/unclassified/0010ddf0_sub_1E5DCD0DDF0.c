// RVA 0x10ddf0  size 139 B  kind function
// class -
// symbol sub_1E5DCD0DDF0  category unclassified
// body is Hex-Rays output, unmodified: 0010ddf0.c
// RVA 0x10DDF0  EA 0x1E5DCD0DDF0  size 139
// name sub_1E5DCD0DDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0DDF0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx
  __int128 v7; // xmm1

  v2 = a2;
  if ( a2 )
  {
    do
    {
      v4 = *(_QWORD *)(a1 + 24);
      v5 = (v2 - 1) >> 1;
      v6 = (_QWORD *)(v4 + 16 * v2);
      if ( *v6 >= *(_QWORD *)(v4 + 16 * v5) )
        break;
      v7 = *(_OWORD *)v6;
      *(_OWORD *)v6 = *(_OWORD *)(v4 + 16 * ((v2 - 1) >> 1));
      *(_OWORD *)(*(_QWORD *)(a1 + 24) + 16 * ((v2 - 1) >> 1)) = v7;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v2 + 8) + 16LL) = v2;
      v2 = (v2 - 1) >> 1;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v5 + 8) + 16LL) = v5;
    }
    while ( v5 );
  }
}

