// RVA 0x1ffbe0  size 152 B  kind function
// class -
// symbol sub_1E5DCDFFBE0  category unknown
// body is Hex-Rays output, unmodified: 001ffbe0.c
// RVA 0x1FFBE0  EA 0x1E5DCDFFBE0  size 152
// name sub_1E5DCDFFBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFFBE0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  float v7; // xmm2_4
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (a3 & 0xFF000000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 56);
    v8[0] = a2;
    v7 = *(float *)(v4 + 16) * 0.2;
    if ( v7 >= 0.5 )
    {
      sub_1E5DCDF9250(a1, (__int64)v8, v7, a4, 1085271520, 7);
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a3);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
}

