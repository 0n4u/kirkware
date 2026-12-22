// RVA 0x3c02d0  size 158 B  kind function
// class -
// symbol sub_1E5DCFC02D0  category unclassified
// body is Hex-Rays output, unmodified: 003c02d0.c
// RVA 0x3C02D0  EA 0x1E5DCFC02D0  size 158
// name sub_1E5DCFC02D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC02D0(__int64 a1, int a2, __int64 a3)
{
  unsigned int *v5; // rcx
  __int64 v6; // r14
  unsigned int v7; // r15d
  unsigned int v8; // edi
  __int64 v9; // rbp
  int v10; // eax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v5 = (unsigned int *)(a1 + 24);
    v6 = (__int64)(v5 + 12);
    v7 = v5[12];
    v8 = *v5;
    if ( a2 == v7 + *v5 )
    {
      v9 = *(_QWORD *)a1;
      v10 = sub_1E5DCFBF870((__int64)v5, a3, 0, v8, 0, *(_QWORD *)a1);
      if ( v10 || (v10 = sub_1E5DCFBF870(v6, a3, v8, v7, 0, v9)) != 0 )
        *(_DWORD *)(a1 + 8) = v10;
    }
  }
}

