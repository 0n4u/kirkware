// RVA 0x3c0490  size 207 B  kind function
// class -
// symbol sub_1E5DCFC0490  category unclassified
// body is Hex-Rays output, unmodified: 003c0490.c
// RVA 0x3C0490  EA 0x1E5DCFC0490  size 207
// name sub_1E5DCFC0490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC0490(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int v5; // r8d
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rbx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = (unsigned int)(*(_DWORD *)a1 + 1);
  v5 = *(_DWORD *)(a1 + 4);
  v7 = 0;
  if ( (unsigned int)v3 > v5 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v14 = 0;
    v9 = sub_1E5DCF7CE50(a2, 24, v5, (v3 + 7) & 0xFFFFFFF8, v8, (int *)&v14);
    v7 = v14;
    *(_QWORD *)(a1 + 8) = v9;
    if ( v7 )
    {
      *a3 = 0;
      return v7;
    }
    *(_DWORD *)(a1 + 4) = (v3 + 7) & 0xFFFFFFF8;
  }
  v10 = *(_QWORD *)(a1 + 8) - 24LL;
  v11 = *(_DWORD *)(v10 + 24 * v3 + 4);
  v12 = v10 + 24 * v3;
  *(_DWORD *)v12 = 0;
  *(_DWORD *)(v12 + 16) = 0;
  if ( v11 )
    memset(*(void **)(v12 + 8), 0, (unsigned __int64)v11 >> 3);
  *(_DWORD *)a1 = v3;
  *a3 = v12;
  return v7;
}

