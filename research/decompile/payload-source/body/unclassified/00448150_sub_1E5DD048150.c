// RVA 0x448150  size 625 B  kind function
// class -
// symbol sub_1E5DD048150  category unclassified
// body is Hex-Rays output, unmodified: 00448150.c
// RVA 0x448150  EA 0x1E5DD048150  size 625
// name sub_1E5DD048150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048150(__int64 a1, __int64 a2, char *a3, unsigned __int64 a4, char *a5)
{
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char v19; // r10
  char v20; // dl
  char v21; // r8
  char v22; // r8
  _BYTE v24[24]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v25[8]; // [rsp+38h] [rbp-110h] BYREF
  _BYTE v26[208]; // [rsp+40h] [rbp-108h] BYREF

  if ( a2 )
    *(_WORD *)(a2 + 74) |= 0x8000u;
  v9 = sub_1E5DD0450F0((__int64)v26, 0xC4u, 0, "profile '");
  v10 = sub_1E5DD0450F0((__int64)v26, v9 + 79, v9, a3);
  v11 = sub_1E5DD0450F0((__int64)v26, 0xC4u, v10, "': ");
  v12 = 0x7FFFFFE03FFLL;
  v13 = a4 >> 24;
  if ( (a4 >> 24 == 32 || v13 - 48 <= 0x2A && _bittest64(&v12, v13 - 48) || v13 - 97 <= 0x19)
    && ((v14 = a4 & 0xFF0000, v14 == 0x200000)
     || v14 - 3145728 <= 0x90000
     || v14 - 4259840 <= 0x190000
     || v14 - 6356992 <= 0x190000)
    && ((v15 = (unsigned __int16)a4 & 0xFF00, v15 == 0x2000)
     || (unsigned __int64)(v15 - 12288) <= 0x900
     || (unsigned __int64)(v15 - 16640) <= 0x1900
     || (unsigned __int64)(v15 - 24832) <= 0x1900)
    && ((unsigned __int8)a4 == 32
     || (unsigned __int64)(unsigned __int8)a4 - 48 <= 0x2A && _bittest64(&v12, (unsigned __int8)a4 - 48LL)
     || (unsigned __int64)(unsigned __int8)a4 - 97 <= 0x19) )
  {
    v19 = 63;
    v26[v11] = 39;
    *(_WORD *)&v26[v11 + 5] = 14887;
    v20 = 63;
    v21 = 63;
    if ( BYTE3(a4) - 32 <= 0x5Eu )
      v20 = BYTE3(a4);
    v26[v11 + 1] = v20;
    if ( (unsigned int)BYTE2(a4) - 32 <= 0x5E )
      v21 = BYTE2(a4);
    v26[v11 + 2] = v21;
    v22 = 63;
    if ( (unsigned int)BYTE1(a4) - 32 <= 0x5E )
      v22 = BYTE1(a4);
    v26[v11 + 3] = v22;
    if ( (unsigned int)(unsigned __int8)a4 - 32 <= 0x5E )
      v19 = a4;
    v26[v11 + 4] = v19;
    v26[v11 + 7] = 32;
    v18 = v11 + 8;
  }
  else
  {
    v16 = sub_1E5DD044E70((unsigned __int64)v24, (__int64)v25, 3, a4);
    v17 = sub_1E5DD0450F0((__int64)v26, 0xC4u, v11, v16);
    v18 = sub_1E5DD0450F0((__int64)v26, 0xC4u, v17, "h: ");
  }
  sub_1E5DD0450F0((__int64)v26, 0xC4u, v18, a5);
  sub_1E5DD044B20(a1, (__int64)v26, (a2 != 0) + 1);
  return 0;
}

