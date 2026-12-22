// RVA 0x1d3120  size 145 B  kind function
// class -
// symbol sub_1E5DCDD3120  category unknown
// body is Hex-Rays output, unmodified: 001d3120.c
// RVA 0x1D3120  EA 0x1E5DCDD3120  size 145
// name sub_1E5DCDD3120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDD3120()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 664LL);
  v2 = *(int *)(v1 + 104);
  *(_DWORD *)(v1 + 104) = v2 - 1;
  if ( (_DWORD)v2 == 1 )
    v3 = 0;
  else
    v3 = *(_QWORD *)(*(_QWORD *)(v1 + 112) + 8 * v2 - 16);
  *(_QWORD *)(v1 + 152) = v3;
  sub_1E5DCDF7510(v1);
  v4 = *(int *)(v0 + 19088);
  *(_DWORD *)(v0 + 19088) = v4 - 1;
  if ( (_DWORD)v4 == 1 )
  {
    v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 72);
    if ( !v5 )
      return sub_1E5DCDD2FD0(**(_QWORD **)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL));
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v0 + 19096) + 8 * v4 - 16);
  }
  return sub_1E5DCDD2FD0(v5);
}

