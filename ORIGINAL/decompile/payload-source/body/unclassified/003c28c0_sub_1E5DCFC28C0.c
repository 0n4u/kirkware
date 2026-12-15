// RVA 0x3c28c0  size 343 B  kind function
// class -
// symbol sub_1E5DCFC28C0  category unclassified
// body is Hex-Rays output, unmodified: 003c28c0.c
// RVA 0x3C28C0  EA 0x1E5DCFC28C0  size 343
// name sub_1E5DCFC28C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC28C0(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int v5; // r15d
  unsigned int v7; // esi
  int v8; // r12d
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  int *v12; // rbx
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rbp
  int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-D8h]
  _DWORD v18[32]; // [rsp+40h] [rbp-C8h] BYREF

  if ( a3 > 0 )
  {
    v5 = a3;
    v7 = 0;
    v17 = a2;
    do
    {
      v8 = v5;
      if ( (unsigned int)v5 > 0x10 )
        v8 = 16;
      v9 = 0;
      v10 = 2 * v8;
      if ( 2 * v8 > 0 )
      {
        do
        {
          v7 += *(_DWORD *)(a4 + 4 * v9);
          v18[v9++] = (int)sub_1E5DCF79A50(v7) >> 16;
        }
        while ( v9 < v10 );
        v11 = 0;
        do
        {
          v18[v11 + 1] -= v18[v11];
          v11 += 2;
        }
        while ( v11 < v10 );
        a2 = v17;
      }
      v12 = v18;
      v13 = v8;
      if ( !*(_DWORD *)(a1 + 8) )
      {
        v14 = 1;
        if ( a2 <= 1 )
          v14 = a2;
        v15 = 6 * v14;
        while ( 1 )
        {
          v16 = sub_1E5DCFBF6E0((int *)(a1 + 24 + 8 * v15), *v12, v12[1], *(_QWORD *)a1, nullptr);
          if ( v16 )
            break;
          --v13;
          v12 += 2;
          if ( v13 <= 0 )
            goto LABEL_18;
        }
        *(_DWORD *)(a1 + 8) = v16;
      }
LABEL_18:
      a2 = v17;
      v5 -= v8;
    }
    while ( v5 > 0 );
  }
}

