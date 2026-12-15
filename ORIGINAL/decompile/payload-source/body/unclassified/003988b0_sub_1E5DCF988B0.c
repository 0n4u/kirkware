// RVA 0x3988b0  size 394 B  kind function
// class -
// symbol sub_1E5DCF988B0  category unclassified
// body is Hex-Rays output, unmodified: 003988b0.c
// RVA 0x3988B0  EA 0x1E5DCF988B0  size 394
// name sub_1E5DCF988B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF988B0(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rbp
  __int64 *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rdx

  v1 = *(unsigned int **)(a1 + 736);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v1 )
  {
    v4 = *v1;
    v5 = v1[1];
    sub_1E5DCF7CD10(*(_QWORD *)(a1 + 152), *((_QWORD *)v1 + 5));
    *((_QWORD *)v1 + 5) = 0;
    if ( (unsigned int)v4 > 1 )
      memset(v1 + 12, 0, 8LL * (unsigned int)(v4 - 1));
    sub_1E5DCF7CD10(v3, *((_QWORD *)v1 + 53));
    v6 = *((_QWORD *)v1 + 36);
    *((_QWORD *)v1 + 53) = 0;
    sub_1E5DCF7CD10(v3, v6);
    v7 = *((_QWORD *)v1 + 71);
    *((_QWORD *)v1 + 36) = 0;
    sub_1E5DCF7CD10(v3, v7);
    *((_QWORD *)v1 + 71) = 0;
    if ( (_DWORD)v4 )
    {
      v8 = v1 + 70;
      v9 = v4;
      do
      {
        v8[17] = 0;
        *v8 = 0;
        v8[35] = 0;
        ++v8;
        --v9;
      }
      while ( v9 );
    }
    sub_1E5DCF7CD10(v3, *((_QWORD *)v1 + 33));
    *((_QWORD *)v1 + 33) = 0;
    *((_QWORD *)v1 + 34) = 0;
    if ( (_DWORD)v5 )
    {
      v10 = (__int64 *)(v1 + 2);
      v11 = v5;
      do
      {
        sub_1E5DCF7CD10(v3, *v10);
        *v10++ = 0;
        --v11;
      }
      while ( v11 );
      v12 = (__int64 *)(v1 + 44);
      v13 = v5;
      do
      {
        sub_1E5DCF7CD10(v3, v12[1]);
        v14 = *v12;
        v12[1] = 0;
        sub_1E5DCF7CD10(v3, v14);
        *v12 = 0;
        *((_BYTE *)v12 - 8) = 0;
        v12 += 3;
        --v13;
      }
      while ( v13 );
    }
    sub_1E5DCF7CD10(v3, *(_QWORD *)(a1 + 736));
    *(_QWORD *)(a1 + 736) = 0;
  }
}

