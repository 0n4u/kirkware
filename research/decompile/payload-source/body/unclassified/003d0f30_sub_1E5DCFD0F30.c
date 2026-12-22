// RVA 0x3d0f30  size 275 B  kind function
// class -
// symbol sub_1E5DCFD0F30  category unclassified
// body is Hex-Rays output, unmodified: 003d0f30.c
// RVA 0x3D0F30  EA 0x1E5DCFD0F30  size 275
// name sub_1E5DCFD0F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD0F30(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  int v3; // eax
  unsigned __int8 *v4; // rdi
  int v5; // ebx
  int v6; // edx
  unsigned __int8 *v9; // rcx
  int v10; // ebx
  int i; // r8d
  int v12; // eax
  unsigned int v13; // r8d
  int v14; // ebp
  __int64 v15; // rax
  bool v16; // zf
  _DWORD *j; // r8
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  int v23; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a2;
  v4 = a2 + 4;
  v5 = a2[1];
  v6 = 0;
  v9 = v4 + 3;
  v10 = *(v4 - 1) | ((*(v4 - 2) | (((v3 << 8) | v5) << 8)) << 8);
  for ( i = v10; i; --i )
  {
    v12 = *v9;
    v9 += 4;
    v6 += v12 + 1;
  }
  v13 = *(_DWORD *)(a1 + 44);
  v14 = v6 + 1;
  v23 = 0;
  if ( v6 + 1 > v13 )
  {
    *(_QWORD *)(a1 + 56) = a3;
    v15 = sub_1E5DCF7CD80(a3, 4, v13, v14, *(_QWORD *)(a1 + 48), &v23);
    v16 = v23 == 0;
    *(_QWORD *)(a1 + 48) = v15;
    if ( !v16 )
      return 0;
    *(_DWORD *)(a1 + 44) = v14;
  }
  for ( j = *(_DWORD **)(a1 + 48); v10; --v10 )
  {
    v19 = *v4;
    v20 = v4[1];
    v4 += 4;
    v21 = *(v4 - 2) | (((v19 << 8) | v20) << 8);
    v22 = *(v4 - 1) + 1;
    do
    {
      *j++ = v21++;
      --v22;
    }
    while ( v22 );
  }
  *j = 0;
  return *(_QWORD *)(a1 + 48);
}

