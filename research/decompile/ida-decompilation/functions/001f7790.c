// RVA 0x1F7790  EA 0x1E5DCDF7790  size 61
// name sub_1E5DCDF7790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7790(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  _OWORD *v5; // rax

  v4 = a1[22] - 1;
  a1[22] = v4;
  if ( v4 )
    v5 = (_OWORD *)(*((_QWORD *)a1 + 12) + 16LL * (v4 - 1));
  else
    v5 = (_OWORD *)(*((_QWORD *)a1 + 7) + 28LL);
  *(_OWORD *)(a1 + 34) = *v5;
  sub_1E5DCDF7450(a1, a2, a3, a4);
}

