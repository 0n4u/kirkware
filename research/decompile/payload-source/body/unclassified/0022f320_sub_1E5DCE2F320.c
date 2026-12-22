// RVA 0x22f320  size 339 B  kind function
// class -
// symbol sub_1E5DCE2F320  category unclassified
// body is Hex-Rays output, unmodified: 0022f320.c
// RVA 0x22F320  EA 0x1E5DCE2F320  size 339
// name sub_1E5DCE2F320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE2F320(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rax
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

  v4 = a3;
  if ( *(_DWORD *)(a2 + 4) == 1 )
  {
    sub_1E5DCDFC0A0(a2, a2, a3);
  }
  else
  {
    v5 = *(int *)(a2 + 8);
    if ( (int)v5 < a3 )
    {
      sub_1E5DCE00CD0((int *)(a2 + 8), a3);
      v6 = *(_DWORD *)(a2 + 12);
      if ( (int)v4 > v6 )
      {
        if ( v6 )
          v7 = v6 + v6 / 2;
        else
          v7 = 8;
        v8 = v4;
        if ( v7 > (int)v4 )
          v8 = v7;
        sub_1E5DCE00CD0((int *)(a2 + 8), v8);
      }
      *(_DWORD *)(a2 + 8) = v4;
    }
    v9 = *(int *)(a2 + 4);
    v10 = v4;
    *(_DWORD *)(a2 + 4) = v4;
    v11 = v9;
    if ( v9 < v4 )
    {
      v12 = v5;
      v13 = 32 * v9;
      do
      {
        v14 = v13 + *(_QWORD *)(a2 + 16);
        if ( v11 < v12 )
        {
          v15 = *(_DWORD *)(v14 + 4);
          if ( v15 < 0 )
          {
            v16 = 0;
            v17 = ((v15 + 1) >> 1) + v15;
            if ( v17 > 0 )
              v16 = v17;
            sub_1E5DCDDFA50((int *)(v13 + *(_QWORD *)(a2 + 16)), v16);
          }
          *(_DWORD *)v14 = 0;
          v18 = *(_QWORD *)(a2 + 16);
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
}

