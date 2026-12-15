// RVA 0x1d3070  size 171 B  kind function
// class -
// symbol sub_1E5DCDD3070  category unknown
// body is Hex-Rays output, unmodified: 001d3070.c
// RVA 0x1D3070  EA 0x1E5DCDD3070  size 171
// name sub_1E5DCDD3070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD3070(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  _DWORD *v3; // rsi
  int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  int v7; // eax

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  if ( !a1 )
  {
    v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 72);
    if ( !v2 )
      v2 = **(_QWORD **)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL);
  }
  sub_1E5DCDD2FD0(v2);
  v3 = (_DWORD *)(v1 + 19088);
  v4 = *(_DWORD *)(v1 + 19092);
  v5 = *(_DWORD *)(v1 + 19088);
  if ( v5 == v4 )
  {
    v6 = v5 + 1;
    if ( v4 )
      v7 = v4 + v4 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDF040(v1 + 19088, (unsigned int)v6);
  }
  *(_QWORD *)(*(_QWORD *)(v1 + 19096) + 8LL * (int)(*v3)++) = v2;
  return sub_1E5DCDF77D0(*(_QWORD *)(*(_QWORD *)(v1 + 16456) + 664LL), *(_QWORD *)(*(_QWORD *)(v2 + 64) + 8LL));
}

