// RVA 0x1f7790  size 61 B  kind function
// class -
// symbol sub_1E5DCDF7790  category unknown
// body is Hex-Rays output, unmodified: 001f7790.c
// RVA 0x1F7790  EA 0x1E5DCDF7790  size 61
// name sub_1E5DCDF7790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7790(int *a1)
{
  int v1; // eax
  _OWORD *v2; // rax

  v1 = a1[22] - 1;
  a1[22] = v1;
  if ( v1 )
    v2 = (_OWORD *)(*((_QWORD *)a1 + 12) + 16LL * (v1 - 1));
  else
    v2 = (_OWORD *)(*((_QWORD *)a1 + 7) + 28LL);
  *(_OWORD *)(a1 + 34) = *v2;
  sub_1E5DCDF7450(a1);
}

