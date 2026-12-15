// RVA 0x1f7740  size 75 B  kind function
// class -
// symbol sub_1E5DCDF7740  category unclassified
// body is Hex-Rays output, unmodified: 001f7740.c
// RVA 0x1F7740  EA 0x1E5DCDF7740  size 75
// name sub_1E5DCDF7740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7740(__int64 a1)
{
  _DWORD *v1; // rax
  int v2; // xmm1_4
  int v3; // xmm0_4
  int v4; // xmm1_4
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+3Ch] [rbp+14h]

  v1 = *(_DWORD **)(a1 + 56);
  v2 = v1[10];
  v5 = v1[9];
  v3 = v1[7];
  v6 = v2;
  v4 = v1[8];
  v7 = v3;
  v8 = v4;
  sub_1E5DCDF7650(a1, (float *)&v7, (float *)&v5, 0);
}

