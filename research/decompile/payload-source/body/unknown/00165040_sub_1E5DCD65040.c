// RVA 0x165040  size 518 B  kind function
// class -
// symbol sub_1E5DCD65040  category unknown
// body is Hex-Rays output, unmodified: 00165040.c
// RVA 0x165040  EA 0x1E5DCD65040  size 518
// name sub_1E5DCD65040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD65040(
        __int64 a1,
        unsigned __int64 *a2,
        char *a3,
        unsigned __int64 *a4,
        unsigned __int8 *a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned int v15; // edi
  unsigned int v16; // eax
  int v17; // ebx
  unsigned int v18; // ebx
  int v19; // [rsp+20h] [rbp-C8h]
  _DWORD v20[4]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-A8h]
  __int64 v22; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v23; // [rsp+60h] [rbp-88h]
  unsigned __int64 v24; // [rsp+68h] [rbp-80h]
  __int64 v25; // [rsp+70h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-5Ch]
  int v27; // [rsp+90h] [rbp-58h]
  int v28; // [rsp+94h] [rbp-54h]
  int v29; // [rsp+98h] [rbp-50h]
  int v30; // [rsp+9Ch] [rbp-4Ch]
  unsigned int v31; // [rsp+F8h] [rbp+10h]
  unsigned int v32; // [rsp+118h] [rbp+30h]
  unsigned int v33; // [rsp+120h] [rbp+38h]

  v8 = *a4;
  v9 = *a2;
  *a2 = 0;
  *a4 = 0;
  if ( v8 < 5 )
    return 6;
  v22 = 0;
  v21 = 0;
  v15 = a5[1] | ((a5[2] | ((a5[3] | (a5[4] << 8)) << 8)) << 8);
  if ( v15 < 0x1000 )
    v15 = 4096;
  v16 = *a5;
  if ( (unsigned __int8)v16 >= 0xE1u )
    return 4;
  v32 = v16 % 9;
  v31 = *a5 / 9u / 5;
  v33 = *a5 / 9u % 5;
  v17 = (768 << (v33 + *a5 % 9u)) + 1846;
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, 0);
  v21 = off_1E5DD2FA6D0();
  v29 = v17;
  if ( !v21 )
    return 2;
  v20[0] = v32;
  v20[1] = v33;
  v20[2] = v31;
  v20[3] = v15;
  v23 = 0;
  v26 = 0;
  v30 = 0;
  v25 = 0;
  v22 = a1;
  v24 = v9;
  v27 = 1;
  v28 = 1;
  *a4 = v8;
  v18 = sub_1E5DCD64D80((__int64)v20, v9, a3, a4, v19, a8);
  if ( !v18 && *a8 == 3 )
    v18 = 6;
  *a2 = v23;
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, v21);
  return v18;
}

