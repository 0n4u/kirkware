// RVA 0x404c10  size 326 B  kind function
// class -
// symbol sub_1E5DD004C10  category unclassified
// body is Hex-Rays output, unmodified: 00404c10.c
// RVA 0x404C10  EA 0x1E5DD004C10  size 326
// name sub_1E5DD004C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD004C10(__int64 a1, __int128 *a2)
{
  __int64 v3; // rdi
  int v4; // edx
  __int128 *v6; // rbx
  __int64 v7; // rbp
  int v8; // eax
  __int128 v9; // xmm0
  __int128 *v10; // rcx
  __int128 *v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-88h] BYREF
  __int128 v18; // [rsp+30h] [rbp-78h] BYREF
  char v19[16]; // [rsp+40h] [rbp-68h] BYREF
  char v20[16]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v21; // [rsp+60h] [rbp-48h] BYREF
  __int128 v22; // [rsp+70h] [rbp-38h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 664);
  if ( !v4 )
    return 0;
  v6 = (__int128 *)(a1 + 632);
  v7 = 0;
  do
  {
    if ( v7 >= 2 )
      break;
    v8 = v4;
    if ( *(_QWORD *)v6 )
    {
      if ( !a2 )
      {
        a2 = &v21;
        v9 = *(_OWORD *)sub_1E5DD010AE0(v19);
        v8 = *(_DWORD *)(a1 + 664);
        v21 = v9;
      }
      v10 = a2;
      if ( *(_QWORD *)v6 && v8 )
      {
        if ( !a2 )
        {
          v11 = (__int128 *)sub_1E5DD010AE0(v20);
          v10 = &v22;
          v22 = *v11;
        }
        v12 = *v6;
        v18 = *v10;
        v17 = v12;
        v13 = sub_1E5DD010B70(&v18, &v17);
        v14 = -1;
        v15 = *(unsigned int *)(a1 + 664) - v13;
        v8 = *(_DWORD *)(a1 + 664);
        if ( v15 )
          v14 = v15;
        if ( !v3 || v14 < v3 )
        {
          v3 = v14;
          v8 = *(_DWORD *)(a1 + 664);
        }
      }
    }
    ++v7;
    ++v6;
    v4 = v8;
  }
  while ( v8 );
  return v3;
}

