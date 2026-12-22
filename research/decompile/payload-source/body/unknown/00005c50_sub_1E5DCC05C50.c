// RVA 0x5c50  size 137 B  kind function
// class -
// symbol sub_1E5DCC05C50  category unknown
// body is Hex-Rays output, unmodified: 00005c50.c
// RVA 0x5C50  EA 0x1E5DCC05C50  size 137
// name sub_1E5DCC05C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC05C50(__int64 a1)
{
  float v1; // xmm1_4
  int *v2; // rdx
  int *v3; // rax
  float v5; // xmm0_4
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(float *)a1;
  v2 = &v6;
  v3 = &v7;
  v7 = 1118961664;
  v6 = -1028521984;
  if ( v1 >= -89.0 )
    v2 = (int *)a1;
  if ( v1 <= 89.0 )
    v3 = v2;
  *(_DWORD *)a1 = *v3;
  v5 = sub_1E5DD167440(a1, v2);
  if ( v5 < 0.0 )
    v5 = v5 + 360.0;
  *(_DWORD *)(a1 + 8) = 0;
  *(float *)(a1 + 4) = v5 - 180.0;
}

