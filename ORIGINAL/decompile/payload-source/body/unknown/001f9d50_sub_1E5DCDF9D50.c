// RVA 0x1f9d50  size 349 B  kind function
// class -
// symbol sub_1E5DCDF9D50  category unknown
// body is Hex-Rays output, unmodified: 001f9d50.c
// RVA 0x1F9D50  EA 0x1E5DCDF9D50  size 349
// name sub_1E5DCDF9D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF9D50(__int64 a1, float *a2, float *a3, int a4, float a5)
{
  int v6; // r8d
  int v8; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  int v15; // ecx
  float v16[4]; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-28h]

  if ( (a4 & 0xFF000000) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 124);
    v8 = *(_DWORD *)(a1 + 120);
    v10 = 8;
    v16[0] = *a2 + 0.5;
    v16[1] = a2[1] + 0.5;
    if ( v8 == v6 )
    {
      v11 = v8 + 1;
      if ( v6 )
        v12 = v6 + v6 / 2;
      else
        v12 = 8;
      if ( v12 > v11 )
        v11 = v12;
      sub_1E5DCDDF040((int *)(a1 + 120), v11);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = *(_QWORD *)v16;
    v13 = *(_DWORD *)(a1 + 120) + 1;
    *(_DWORD *)(a1 + 120) = v13;
    v14 = *(_DWORD *)(a1 + 124);
    *(float *)&v17 = *a3 + 0.5;
    *((float *)&v17 + 1) = a3[1] + 0.5;
    if ( v13 == v14 )
    {
      v15 = v13 + 1;
      if ( v14 )
        v10 = v14 + v14 / 2;
      if ( v10 > v15 )
        v15 = v10;
      sub_1E5DCDDF040((int *)(a1 + 120), v15);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * (int)(*(_DWORD *)(a1 + 120))++) = v17;
    sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), a4, 0, a5);
    *(_DWORD *)(a1 + 120) = 0;
  }
}

