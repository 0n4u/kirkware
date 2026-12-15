// RVA 0x1FFBE0  EA 0x1E5DCDFFBE0  size 152
// name sub_1E5DCDFFBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFFBE0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  float v6; // xmm2_4
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( (a3 & 0xFF000000) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 56);
    v7[0] = a2;
    v6 = *(float *)(v3 + 16) * 0.2;
    if ( v6 >= 0.5 )
    {
      sub_1E5DCDF9250(a1, (__int64)v7, v6, 0.0, 5.4977875, 7);
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a3);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
}

