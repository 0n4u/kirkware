// RVA 0x3d5e70  size 331 B  kind function
// class -
// symbol sub_1E5DCFD5E70  category unclassified
// body is Hex-Rays output, unmodified: 003d5e70.c
// RVA 0x3D5E70  EA 0x1E5DCFD5E70  size 331
// name sub_1E5DCFD5E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD5E70(__int64 a1, __int64 *a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // eax
  __int64 v10; // rdx
  _BYTE v11[120]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v12; // [rsp+98h] [rbp-70h]
  __int128 v13; // [rsp+A8h] [rbp-60h]
  __int64 v14; // [rsp+B8h] [rbp-50h]
  int v15; // [rsp+C0h] [rbp-48h]
  int v16; // [rsp+C4h] [rbp-44h]
  int v17; // [rsp+C8h] [rbp-40h]
  __int64 v18; // [rsp+D0h] [rbp-38h]

  v2 = (unsigned __int16 *)a2[1];
  v3 = *a2;
  if ( !a1 )
    return 96;
  if ( !v2 )
    return 20;
  v5 = v2[1];
  if ( !(_WORD)v5 )
    return 0;
  v6 = *v2;
  if ( !(_WORD)v6 )
    return 0;
  v7 = *((_QWORD *)v2 + 3);
  if ( !v7 || !*((_QWORD *)v2 + 1) || v5 != *(unsigned __int16 *)(v7 + 2 * v6 - 2) + 1 )
    return 20;
  if ( (a2[2] & 3) != 0 )
    return 19;
  if ( !v3 )
    return 6;
  if ( !*(_DWORD *)(v3 + 4) || !*(_DWORD *)v3 )
    return 0;
  if ( !*(_QWORD *)(v3 + 16) )
    return 6;
  v12 = *(_OWORD *)v2;
  v13 = *((_OWORD *)v2 + 1);
  v14 = *((_QWORD *)v2 + 4);
  v8 = *(_DWORD *)v3 - 1;
  v15 = v8;
  v16 = *(_DWORD *)(v3 + 4) - 1;
  v9 = *(_DWORD *)(v3 + 8);
  v17 = v9;
  v10 = *(_QWORD *)(v3 + 16);
  v18 = v10;
  if ( v9 > 0 )
    v18 = v10 + v8 * v9;
  return sub_1E5DCFD7540(v11);
}

