// RVA 0x1dd8c0  size 152 B  kind function
// class -
// symbol sub_1E5DCDDD8C0  category unclassified
// body is Hex-Rays output, unmodified: 001dd8c0.c
// RVA 0x1DD8C0  EA 0x1E5DCDDD8C0  size 152
// name sub_1E5DCDDD8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDD8C0(__int64 a1)
{
  int *v2; // rbx
  int v3; // r9d
  int v4; // r8d
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = (int *)(qword_1E5DD3EA8C8 + 24360);
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24364);
  v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24360);
  if ( v4 == v3 )
  {
    v5 = v4 + 1;
    if ( v3 )
      v6 = v3 + v3 / 2;
    else
      v6 = 8;
    if ( v6 > v5 )
      v5 = v6;
    sub_1E5DCDDF9B0(qword_1E5DD3EA8C8 + 24360, (unsigned int)v5);
  }
  v7 = 9LL * *v2;
  result = *((_QWORD *)v2 + 1);
  *(_OWORD *)(result + 8 * v7) = *(_OWORD *)a1;
  *(_OWORD *)(result + 8 * v7 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(result + 8 * v7 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(result + 8 * v7 + 48) = *(_OWORD *)(a1 + 48);
  *(_QWORD *)(result + 8 * v7 + 64) = *(_QWORD *)(a1 + 64);
  ++*v2;
  return result;
}

