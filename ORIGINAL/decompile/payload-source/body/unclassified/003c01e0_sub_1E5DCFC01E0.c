// RVA 0x3c01e0  size 236 B  kind function
// class -
// symbol sub_1E5DCFC01E0  category unclassified
// body is Hex-Rays output, unmodified: 003c01e0.c
// RVA 0x3C01E0  EA 0x1E5DCFC01E0  size 236
// name sub_1E5DCFC01E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC01E0(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // r12
  __int64 v8; // rbx
  int v9; // esi
  int v10; // eax
  int v11; // eax
  unsigned int v12[4]; // [rsp+30h] [rbp-48h] BYREF

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v5 = 1;
    v6 = *(_QWORD *)a1;
    if ( a2 <= 1 )
      v5 = a2;
    v7 = 6 * v5;
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      v8 = 0;
      while ( 1 )
      {
        v9 = (int)sub_1E5DCF79A50(a3[1]) >> 16;
        v10 = sub_1E5DCF79A50(*a3);
        v11 = sub_1E5DCFBF6E0((int *)(a1 + 24 + 8 * v7), v10 >> 16, v9, v6, &v12[v8]);
        if ( v11 )
          break;
        v8 = (unsigned int)(v8 + 1);
        a3 += 2;
        if ( (int)v8 >= 3 )
        {
          v11 = sub_1E5DCFBF530(a1 + 24 + 8 * v7, v12[0], v12[1], v12[2], v6);
          if ( v11 )
            break;
          return;
        }
      }
    }
    else
    {
      v11 = 6;
    }
    *(_DWORD *)(a1 + 8) = v11;
  }
}

