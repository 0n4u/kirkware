// RVA 0x1f9250  size 381 B  kind function
// class -
// symbol sub_1E5DCDF9250  category unknown
// body is Hex-Rays output, unmodified: 001f9250.c
// RVA 0x1F9250  EA 0x1E5DCDF9250  size 381
// name sub_1E5DCDF9250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF9250(__int64 a1, __int64 a2, float a3, __int64 a4, int a5, int a6)
{
  int i; // edi
  __int64 v9; // rcx
  double v10; // xmm0_8
  int v11; // r8d
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  float v15[4]; // [rsp+20h] [rbp-68h]

  if ( a3 >= 0.5 )
  {
    sub_1E5DCDDF040((int *)(a1 + 120), *(_DWORD *)(a1 + 120) + a6 + 1);
    for ( i = 0; i <= a6; ++*(_DWORD *)(a1 + 120) )
    {
      v15[0] = (float)(sub_1E5DD166ED0() * a3) + *(float *)a2;
      v10 = sub_1E5DD169290(v9);
      v11 = *(_DWORD *)(a1 + 124);
      v12 = *(_DWORD *)(a1 + 120);
      v15[1] = (float)(*(float *)&v10 * a3) + *(float *)(a2 + 4);
      if ( v12 == v11 )
      {
        v13 = v12 + 1;
        if ( v11 )
          v14 = v11 + v11 / 2;
        else
          v14 = 8;
        if ( v14 > v13 )
          v13 = v14;
        sub_1E5DCDDF040((int *)(a1 + 120), v13);
      }
      ++i;
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = *(_QWORD *)v15;
    }
  }
  else
  {
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a2);
  }
}

