// RVA 0x674c0  size 321 B  kind function
// class -
// symbol sub_1E5DCC674C0  category unclassified
// body is Hex-Rays output, unmodified: 000674c0.c
// RVA 0x674C0  EA 0x1E5DCC674C0  size 321
// name sub_1E5DCC674C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC674C0(int a1, unsigned int a2, __int64 a3)
{
  int v3; // ebp
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ecx
  int v11; // ecx
  __int64 v12; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v13[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v14; // [rsp+70h] [rbp-48h]
  int v15; // [rsp+78h] [rbp-40h]
  int v16; // [rsp+7Ch] [rbp-3Ch]
  int v17; // [rsp+80h] [rbp-38h]
  __int64 v18; // [rsp+84h] [rbp-34h]
  __int64 v19; // [rsp+8Ch] [rbp-2Ch]
  int v20; // [rsp+94h] [rbp-24h]
  __int64 v21; // [rsp+D0h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a3 + 20);
  v21 = 5;
  v12 = a2 / 3 + a2 + 128;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 16LL))(a3, (unsigned int)(v12 + v3 + 13)) )
    return 0;
  v7 = *(unsigned int *)(a3 + 20) + *(_QWORD *)(a3 + 8);
  v19 = 0;
  v13[0] = 0;
  v18 = -1;
  v16 = -1;
  v13[1] = 0x10000;
  v14 = 3;
  v15 = 2;
  v17 = 32;
  v20 = 2;
  v8 = sub_1E5DCD69C70((int)v7 + 13, (unsigned int)&v12, a1, a2, (__int64)v13, v7, (__int64)&v21);
  if ( v21 != 5 || v8 )
    return 0;
  v9 = v12 + 13;
  *(_DWORD *)(v7 + 5) = a2;
  v11 = v3 + v9;
  *(_DWORD *)(v7 + 9) = 0;
  *(_DWORD *)(a3 + 24) = v11;
  *(_DWORD *)(a3 + 20) = v11;
  return 1;
}

