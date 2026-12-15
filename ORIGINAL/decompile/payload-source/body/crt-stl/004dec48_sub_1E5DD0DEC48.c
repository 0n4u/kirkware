// RVA 0x4dec48  size 142 B  kind function
// class -
// symbol sub_1E5DD0DEC48  category crt-stl
// body is Hex-Rays output, unmodified: 004dec48.c
// RVA 0x4DEC48  EA 0x1E5DD0DEC48  size 142
// name sub_1E5DD0DEC48
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DEC48(__int64 a1)
{
  __int64 v2; // rbx
  LPVOID *v3[7]; // [rsp+20h] [rbp-38h] BYREF
  char v4; // [rsp+60h] [rbp+8h] BYREF
  int v5; // [rsp+68h] [rbp+10h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v2 = sub_1E5DD0E22D0(1);
  **(_QWORD **)a1 = v2;
  sub_1E5DD0E06E0(nullptr);
  if ( v2 )
  {
    v3[0] = *(LPVOID **)a1;
    v3[1] = *(LPVOID **)(a1 + 8);
    v3[2] = *(LPVOID **)(a1 + 16);
    v3[3] = *(LPVOID **)(a1 + 24);
    v3[4] = *(LPVOID **)(a1 + 32);
    v5 = 4;
    v6 = 4;
    sub_1E5DD0DEA70((__int64)&v4, &v6, v3, &v5);
  }
}

