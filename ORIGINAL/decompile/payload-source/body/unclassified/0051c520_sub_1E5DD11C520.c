// RVA 0x51c520  size 543 B  kind function
// class -
// symbol sub_1E5DD11C520  category unclassified
// body is Hex-Rays output, unmodified: 0051c520.c
// RVA 0x51C520  EA 0x1E5DD11C520  size 543
// name sub_1E5DD11C520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11C520(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v8; // r14
  unsigned __int64 v11; // rbx
  __int64 result; // rax
  void *v13; // rax
  unsigned __int8 v14; // al
  void *v15; // rax
  unsigned __int8 v16; // al
  unsigned int v17; // esi
  char v18; // bp
  unsigned __int64 v19; // rdi
  char *v20; // rbx
  size_t v21; // r15
  char *v22; // rsi
  char v23; // al
  __int64 v24; // rbx
  __int64 v25; // r9
  _BYTE v26[64]; // [rsp+30h] [rbp-498h] BYREF
  _BYTE v27[1024]; // [rsp+70h] [rbp-458h] BYREF

  v8 = a3;
  memset(v27, 0, sizeof(v27));
  if ( (a2 || (_DWORD)v8) && !a4 )
    return 4294950784LL;
  v11 = *(_QWORD *)(a1 + 8);
  if ( v11 - 16 > 0x3F0 )
    return 4294950784LL;
  result = sub_1E5DD11C070(a1, a7, (__int64)v27);
  if ( (_DWORD)result )
    return result;
  if ( v26[v11 + 63] != 0xBC )
    return 4294950656LL;
  if ( a2 )
  {
    v13 = sub_1E5DD101E70(a2);
    v14 = sub_1E5DD101B90((__int64)v13);
    if ( !v14 || v8 != v14 )
      return 4294950784LL;
  }
  v15 = sub_1E5DD101E70(a5);
  v16 = sub_1E5DD101B90((__int64)v15);
  v17 = v16;
  if ( !v16 )
    return 4294950784LL;
  v18 = sub_1E5DD1052E0(a1 + 16) - 1;
  if ( v27[0] >> (v18 + 8 * (1 - v11)) )
    return 4294950784LL;
  v19 = v11 - 1;
  if ( (v18 & 7) != 0 )
    v19 = v11;
  v20 = v27;
  if ( (v18 & 7) == 0 )
    v20 = &v27[1];
  if ( v19 < v17 + 2 )
    return 4294950784LL;
  v21 = v17;
  v22 = &v20[v19 - 1 - v17];
  result = sub_1E5DD11CE00((_DWORD)v20, (int)v19 - (int)v21 - 1, (_DWORD)v22, v21, a5);
  if ( (_DWORD)result )
    return result;
  for ( v27[0] &= 255 >> (8 * v19 - v18); v20 < v22 - 1; ++v20 )
  {
    if ( *v20 )
      break;
  }
  v23 = *v20;
  v24 = (__int64)(v20 + 1);
  if ( v23 != 1 )
    return 4294950656LL;
  v25 = (__int64)&v22[-v24];
  if ( a6 != -1 && v25 != a6 )
    return 4294950656LL;
  result = sub_1E5DD11A140(a4, v8, v24, v25, (__int64)v26, a5);
  if ( !(_DWORD)result )
    return memcmp(v22, v26, v21) != 0 ? 0xFFFFBC80 : 0;
  return result;
}

