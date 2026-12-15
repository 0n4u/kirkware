// RVA 0x3c0370  size 144 B  kind function
// class -
// symbol sub_1E5DCFC0370  category unclassified
// body is Hex-Rays output, unmodified: 003c0370.c
// RVA 0x3C0370  EA 0x1E5DCFC0370  size 144
// name sub_1E5DCFC0370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC0370(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v7; // r9d
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r15
  int v12; // eax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v7 = *(_DWORD *)(a1 + 24);
    v8 = a1 + 24;
    v9 = *(_DWORD *)(v8 + 48);
    v10 = v8 + 48;
    if ( a3 == v9 + v7 )
    {
      v11 = *(_QWORD *)a1;
      v12 = sub_1E5DCFBF870(v8, a4, v9, v7, a2, *(_QWORD *)a1);
      if ( v12 || (v12 = sub_1E5DCFBF870(v10, a4, 0, v9, a2, v11)) != 0 )
        *(_DWORD *)(a1 + 8) = v12;
    }
  }
}

