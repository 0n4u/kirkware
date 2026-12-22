// RVA 0x1fc0a0  size 311 B  kind function
// class -
// symbol sub_1E5DCDFC0A0  category unclassified
// body is Hex-Rays output, unmodified: 001fc0a0.c
// RVA 0x1FC0A0  EA 0x1E5DCDFC0A0  size 311
// name sub_1E5DCDFC0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFC0A0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  _OWORD *v9; // rax
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // ecx
  int v20; // edx

  v3 = *(int *)(a1 + 8);
  v5 = a3;
  if ( (int)v3 < a3 )
  {
    sub_1E5DCE00CD0(a1 + 8, (unsigned int)a3);
    v6 = *(_DWORD *)(a1 + 12);
    if ( (int)v5 > v6 )
    {
      if ( v6 )
        v7 = v6 + v6 / 2;
      else
        v7 = 8;
      v8 = (unsigned int)v5;
      if ( v7 > (int)v5 )
        v8 = (unsigned int)v7;
      sub_1E5DCE00CD0(a1 + 8, v8);
    }
    *(_DWORD *)(a1 + 8) = v5;
  }
  *(_DWORD *)(a1 + 4) = v5;
  v9 = *(_OWORD **)(a1 + 16);
  v10 = v5;
  *v9 = 0;
  v9[1] = 0;
  if ( v5 > 1 )
  {
    v11 = 1;
    v12 = v3;
    v13 = 32;
    do
    {
      v14 = v13 + *(_QWORD *)(a1 + 16);
      if ( v11 < v12 )
      {
        v15 = *(_DWORD *)(v14 + 4);
        if ( v15 < 0 )
        {
          v16 = 0;
          v17 = ((v15 + 1) >> 1) + v15;
          if ( v17 > 0 )
            v16 = v17;
          sub_1E5DCDDFA50((int *)(v13 + *(_QWORD *)(a1 + 16)), v16);
        }
        *(_DWORD *)v14 = 0;
        v18 = *(_QWORD *)(a1 + 16);
        v19 = *(_DWORD *)(v18 + v13 + 20);
        if ( v19 < 0 )
        {
          v20 = 0;
          if ( v19 + ((v19 + 1) >> 1) > 0 )
            v20 = v19 + ((v19 + 1) >> 1);
          sub_1E5DCDDF4F0((int *)(v13 + v18 + 16), v20);
        }
        *(_DWORD *)(v18 + v13 + 16) = 0;
      }
      else if ( v14 )
      {
        *(_OWORD *)v14 = 0;
        *(_OWORD *)(v14 + 16) = 0;
        *(_QWORD *)v14 = 0;
        *(_QWORD *)(v14 + 8) = 0;
        *(_QWORD *)(v14 + 16) = 0;
        *(_QWORD *)(v14 + 24) = 0;
      }
      ++v11;
      v13 += 32;
    }
    while ( v11 < v10 );
  }
}

