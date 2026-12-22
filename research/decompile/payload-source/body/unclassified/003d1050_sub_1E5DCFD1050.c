// RVA 0x3d1050  size 236 B  kind function
// class -
// symbol sub_1E5DCFD1050  category unclassified
// body is Hex-Rays output, unmodified: 003d1050.c
// RVA 0x3D1050  EA 0x1E5DCFD1050  size 236
// name sub_1E5DCFD1050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1050(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  unsigned __int8 *v3; // rbx
  unsigned int v5; // r8d
  int v7; // edi
  unsigned int v8; // edi
  int v9; // r14d
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // r10
  unsigned int v13; // r11d
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edx
  int v17; // eax
  int v18; // ecx
  int v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2 + 4;
  v5 = *(_DWORD *)(a1 + 44);
  v7 = a2[1] | (*a2 << 8);
  v20 = 0;
  v8 = a2[3] | ((a2[2] | (v7 << 8)) << 8);
  v9 = v8 + 1;
  if ( v8 + 1 > v5 )
  {
    *(_QWORD *)(a1 + 56) = a3;
    v10 = sub_1E5DCF7CD80(a3, 4, v5, v9, *(_QWORD *)(a1 + 48), &v20);
    v11 = v20 == 0;
    *(_QWORD *)(a1 + 48) = v10;
    if ( !v11 )
      return 0;
    *(_DWORD *)(a1 + 44) = v9;
  }
  v12 = *(_QWORD *)(a1 + 48);
  v13 = 0;
  if ( v8 )
  {
    v14 = *(_QWORD *)(a1 + 48);
    v15 = v8;
    v13 = v8;
    do
    {
      v16 = *v3;
      v14 += 4;
      v17 = v3[1];
      v18 = v3[2];
      v3 += 5;
      *(_DWORD *)(v14 - 4) = v18 | ((v17 | (v16 << 8)) << 8);
      --v15;
    }
    while ( v15 );
  }
  *(_DWORD *)(v12 + 4LL * v13) = 0;
  return v12;
}

