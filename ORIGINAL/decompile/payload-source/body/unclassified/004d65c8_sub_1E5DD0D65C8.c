// RVA 0x4d65c8  size 387 B  kind function
// class -
// symbol sub_1E5DD0D65C8  category unclassified
// body is Hex-Rays output, unmodified: 004d65c8.c
// RVA 0x4D65C8  EA 0x1E5DD0D65C8  size 387
// name sub_1E5DD0D65C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D65C8(_BYTE *a1, __int64 a2)
{
  _BYTE *v2; // rsi
  unsigned int v5; // edi
  unsigned int v6; // eax
  void *v7; // r14
  unsigned int v8; // ebx
  unsigned int v9; // eax
  _BYTE v11[8]; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v12; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+48h] [rbp-B8h]
  _QWORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  char v19; // [rsp+78h] [rbp-88h]
  _QWORD v20[2]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID lpMem; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  char v24; // [rsp+A8h] [rbp-58h]
  _BYTE Mem[528]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v18 = 0;
  v23 = 0;
  v2 = Mem;
  v15[0] = Mem;
  v16 = Mem;
  v15[1] = 260;
  v20[0] = v26;
  v17 = 260;
  v20[1] = 260;
  v22 = 260;
  lpMem = v26;
  v19 = 0;
  v24 = 0;
  sub_1E5DD0C6E88(v13, nullptr);
  v5 = 65001;
  if ( *(_DWORD *)(v13[1] + 12LL) == 65001 )
  {
    if ( v14 )
      *(_DWORD *)(v13[0] + 936LL) &= ~2u;
  }
  else if ( (unsigned int)sub_1E5DD0E2760() )
  {
    if ( v14 )
      *(_DWORD *)(v13[0] + 936LL) &= ~2u;
    v5 = 0;
  }
  else
  {
    if ( v14 )
      *(_DWORD *)(v13[0] + 936LL) &= ~2u;
    v5 = 1;
  }
  v6 = sub_1E5DD0D2E50(a1, (__int64)v20, (__int64)v11, v5);
  v7 = lpMem;
  v8 = v6;
  if ( !v6 )
  {
    v12 = lpMem;
    v9 = sub_1E5DD0D68AC(v15, &v12);
    v2 = v16;
    v8 = v9;
    if ( !v9 )
      v8 = sub_1E5DD0D6298(v16, a2, (__int64)v11, v5);
  }
  if ( v24 )
    sub_1E5DD0E06E0(v7);
  if ( v19 )
    sub_1E5DD0E06E0(v2);
  return v8;
}

