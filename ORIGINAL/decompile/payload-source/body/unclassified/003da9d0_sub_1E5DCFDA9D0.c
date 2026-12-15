// RVA 0x3da9d0  size 464 B  kind function
// class -
// symbol sub_1E5DCFDA9D0  category unclassified
// body is Hex-Rays output, unmodified: 003da9d0.c
// RVA 0x3DA9D0  EA 0x1E5DCFDA9D0  size 464
// name sub_1E5DCFDA9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDA9D0(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  int v9; // eax
  int v10; // esi
  int v11; // edi
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  char v15; // cl
  int v16; // ebx
  int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+64h] [rbp+Ch]
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  if ( !a1 || !a3 || *((_DWORD *)a1 + 8) != 1 )
    return 6;
  v6 = a1[1];
  v7 = *a1;
  v17 = v6 - *a1;
  v8 = HIDWORD(a2);
  v18 = HIDWORD(v6) - HIDWORD(v7);
  v9 = sub_1E5DCF753E0(
         (HIDWORD(v6) - HIDWORD(v7)) * (HIDWORD(a2) - HIDWORD(v7)) / 64 + v17 * ((int)a2 - (int)v7) / 64,
         v18 * v18 / 64 + v17 * v17 / 64);
  if ( v9 > 0x10000 )
    v9 = 0x10000;
  v10 = 0;
  if ( v9 >= 0 )
    v10 = v9;
  v11 = sub_1E5DCF77760(v17 << 10, v10);
  v12 = sub_1E5DCF77760(v18 << 10, v10);
  LODWORD(v19) = v11 + (((_DWORD)v7 - v4) << 10);
  HIDWORD(v19) = v12 + (HIDWORD(v7) << 10) - ((_DWORD)v8 << 10);
  v13 = sub_1E5DCF77760(v19, v18);
  v14 = sub_1E5DCF77760(SHIDWORD(v19), v17);
  v15 = -1;
  if ( v13 - v14 < 0 )
    v15 = 1;
  *(_BYTE *)(a3 + 8) = v15;
  *(_DWORD *)a3 = sub_1E5DCF7AC20(&v19);
  if ( (v10 & 0xFFFEFFFF) != 0 )
  {
    *(_DWORD *)(a3 + 4) = 0x10000;
  }
  else
  {
    sub_1E5DCF7AD20(&v17);
    sub_1E5DCF7AD20((int *)&v19);
    v16 = sub_1E5DCF77760(v18, v19);
    *(_DWORD *)(a3 + 4) = sub_1E5DCF77760(v17, SHIDWORD(v19)) - v16;
  }
  return 0;
}

