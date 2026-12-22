// RVA 0x1cc850  size 132 B  kind function
// class -
// symbol sub_1E5DCDCC850  category unknown
// body is Hex-Rays output, unmodified: 001cc850.c
// RVA 0x1CC850  EA 0x1E5DCDCC850  size 132
// name sub_1E5DCDCC850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCC850(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // xmm2_4
  __int64 result; // rax

  v3 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v4 = *(_QWORD *)(v3 + 16456);
  sub_1E5DCDF7650(*(_QWORD *)(v4 + 664), a1, a2, a3);
  v5 = *(_QWORD *)(v4 + 664);
  v6 = *(int *)(v5 + 88);
  v7 = *(_QWORD *)(v5 + 96);
  v6 *= 2;
  v8 = *(_DWORD *)(v7 + 8 * v6 - 12);
  v9 = *(_DWORD *)(v7 + 8 * v6 - 8);
  v10 = *(_DWORD *)(v7 + 8 * v6 - 4);
  result = *(unsigned int *)(v7 + 8 * v6 - 16);
  *(_DWORD *)(v4 + 568) = result;
  *(_DWORD *)(v4 + 572) = v8;
  *(_DWORD *)(v4 + 576) = v9;
  *(_DWORD *)(v4 + 580) = v10;
  return result;
}

