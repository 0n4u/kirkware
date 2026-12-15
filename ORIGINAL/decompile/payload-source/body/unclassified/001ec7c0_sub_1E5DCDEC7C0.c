// RVA 0x1ec7c0  size 129 B  kind function
// class -
// symbol sub_1E5DCDEC7C0  category unclassified
// body is Hex-Rays output, unmodified: 001ec7c0.c
// RVA 0x1EC7C0  EA 0x1E5DCDEC7C0  size 129
// name sub_1E5DCDEC7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDEC7C0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  _DWORD *v3; // rax
  int v4; // xmm1_4
  int v5; // xmm0_4
  int v6; // xmm1_4
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+3Ch] [rbp+14h]

  v7 = a1;
  v1 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v2 = *(_QWORD *)(*(_QWORD *)(v1 + 16456) + 664LL);
  v3 = *(_DWORD **)(v2 + 56);
  v4 = v3[10];
  LODWORD(v7) = v3[9];
  v5 = v3[7];
  HIDWORD(v7) = v4;
  v6 = v3[8];
  v8 = v5;
  v9 = v6;
  sub_1E5DCDF7650(v2, &v8, &v7, 0);
  sub_1E5DCDD2910();
  sub_1E5DCDC7B50(2);
}

