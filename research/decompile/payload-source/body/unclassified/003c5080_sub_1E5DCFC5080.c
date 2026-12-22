// RVA 0x3c5080  size 341 B  kind function
// class -
// symbol sub_1E5DCFC5080  category unclassified
// body is Hex-Rays output, unmodified: 003c5080.c
// RVA 0x3C5080  EA 0x1E5DCFC5080  size 341
// name sub_1E5DCFC5080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5080(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // ebp
  __int64 *v4; // rdi
  unsigned int v6; // r8d
  unsigned __int8 *v7; // r13
  int v8; // ebx
  __int64 v10; // rax
  bool v11; // zf
  int *v13; // rbx
  unsigned __int8 *v14; // rcx
  int v15; // edi
  int v16; // edx
  int v17; // r14d
  int v18; // eax
  int v19; // r14d
  unsigned int v20; // edx
  unsigned int v21; // edi
  int v22; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 40);
  v4 = (__int64 *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 44);
  v7 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v22 = 0;
  v8 = v3 + 1;
  if ( v3 + 1 > v6 )
  {
    *(_QWORD *)(a1 + 56) = a2;
    v10 = sub_1E5DCF7CD80(a2, 4, v6, v8, *v4, &v22);
    v11 = v22 == 0;
    *v4 = v10;
    if ( !v11 )
      return 0;
    *(_DWORD *)(a1 + 44) = v8;
  }
  v13 = (int *)*v4;
  if ( v3 )
  {
    do
    {
      v14 = v7 + 7;
      v15 = v7[8];
      v16 = v7[3] << 8;
      v17 = v7[1] | (*v7 << 8);
      v18 = v7[2];
      v7 += 11;
      v19 = v18 | (v17 << 8);
      v20 = *(v14 - 1) | ((*(v14 - 2) | ((*(v14 - 3) | v16) << 8)) << 8);
      v21 = *(v7 - 1) | ((*(v7 - 2) | (((*v14 << 8) | v15) << 8)) << 8);
      if ( v20 && (unsigned int)sub_1E5DCFD0CA0(*(_QWORD *)(a1 + 24) + v20, a3)
        || v21 && (unsigned int)sub_1E5DCFD0D40(*(_QWORD *)(a1 + 24) + v21, a3) )
      {
        *v13++ = v19;
      }
      --v3;
    }
    while ( v3 );
    v4 = (__int64 *)(a1 + 48);
  }
  *v13 = 0;
  return *v4;
}

