// RVA 0x1cc8e0  size 165 B  kind function
// class -
// symbol sub_1E5DCDCC8E0  category unknown
// body is Hex-Rays output, unmodified: 001cc8e0.c
// RVA 0x1CC8E0  EA 0x1E5DCDCC8E0  size 165
// name sub_1E5DCDCC8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDCC8E0()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rcx
  int v3; // eax
  _OWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // xmm2_4
  __int64 result; // rax

  v0 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v1 = *(_QWORD *)(v0 + 16456);
  v2 = *(_QWORD *)(v1 + 664);
  v3 = *(_DWORD *)(v2 + 88) - 1;
  *(_DWORD *)(v2 + 88) = v3;
  if ( v3 )
    v4 = (_OWORD *)(*(_QWORD *)(v2 + 96) + 16LL * (v3 - 1));
  else
    v4 = (_OWORD *)(*(_QWORD *)(v2 + 56) + 28LL);
  *(_OWORD *)(v2 + 136) = *v4;
  sub_1E5DCDF7450(v2);
  v5 = *(_QWORD *)(v1 + 664);
  v6 = *(int *)(v5 + 88);
  v7 = *(_QWORD *)(v5 + 96);
  v6 *= 2;
  v8 = *(_DWORD *)(v7 + 8 * v6 - 12);
  v9 = *(_DWORD *)(v7 + 8 * v6 - 8);
  v10 = *(_DWORD *)(v7 + 8 * v6 - 4);
  result = *(unsigned int *)(v7 + 8 * v6 - 16);
  *(_DWORD *)(v1 + 568) = result;
  *(_DWORD *)(v1 + 572) = v8;
  *(_DWORD *)(v1 + 576) = v9;
  *(_DWORD *)(v1 + 580) = v10;
  return result;
}

