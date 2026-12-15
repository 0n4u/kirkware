// RVA 0xe33c0  size 340 B  kind function
// class -
// symbol sub_1E5DCCE33C0  category unclassified
// body is Hex-Rays output, unmodified: 000e33c0.c
// RVA 0xE33C0  EA 0x1E5DCCE33C0  size 340
// name sub_1E5DCCE33C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCE33C0(__int64 a1)
{
  _BYTE *v1; // rdx
  _BYTE *v3; // rax
  _BYTE *v4; // rax
  _BYTE *v5; // rax
  _BYTE *v6; // rax
  _BYTE *v7; // rax
  _BYTE *v8; // r8
  char v9; // r8
  _QWORD *v10; // rax
  unsigned __int8 v11; // cl
  unsigned __int64 v12; // rdx

  v1 = (_BYTE *)(a1 + 8);
  v3 = (_BYTE *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v3 = *(_BYTE **)v1;
  *(_BYTE *)(a1 + 40) = *v3 >> 7;
  v4 = (_BYTE *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v4 = *(_BYTE **)v1;
  *(_BYTE *)(a1 + 41) = (*v4 & 0x40) != 0;
  v5 = (_BYTE *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v5 = *(_BYTE **)v1;
  *(_BYTE *)(a1 + 42) = (*v5 & 0x20) != 0;
  v6 = (_BYTE *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v6 = *(_BYTE **)v1;
  *(_BYTE *)(a1 + 43) = (*v6 & 0x10) != 0;
  v7 = (_BYTE *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v7 = *(_BYTE **)v1;
  v8 = (_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 44) = *v7 & 0xF;
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v8 = *(_BYTE **)v1;
  v9 = v8[1] >> 7;
  *(_BYTE *)(a1 + 45) = v9;
  if ( *(_QWORD *)(a1 + 32) > 0xFu )
    v1 = *(_BYTE **)v1;
  v10 = (_QWORD *)(a1 + 8);
  v11 = v1[1] & 0x7F;
  *(_BYTE *)(a1 + 46) = v11;
  *(_QWORD *)(a1 + 24) = 0;
  if ( v11 <= 0x7Du )
  {
    if ( v9 )
    {
      *(_QWORD *)a1 = 4;
      if ( *(_QWORD *)(a1 + 32) > 0xFu )
        v10 = (_QWORD *)*v10;
      *(_BYTE *)v10 = 0;
      sub_1E5DCC1E9F0((void **)(a1 + 8), 4u);
      *(_DWORD *)(a1 + 64) = 2;
    }
    else
    {
      *(_QWORD *)a1 = v11;
      if ( *(_QWORD *)(a1 + 32) > 0xFu )
        v10 = (_QWORD *)*v10;
      *(_BYTE *)v10 = 0;
      sub_1E5DCC1E9F0((void **)(a1 + 8), v11);
      *(_DWORD *)(a1 + 64) = 3;
    }
  }
  else
  {
    v12 = 8;
    if ( v11 == 126 )
      v12 = 2;
    *(_QWORD *)a1 = v12;
    if ( *(_QWORD *)(a1 + 32) > 0xFu )
      v10 = (_QWORD *)*v10;
    *(_BYTE *)v10 = 0;
    sub_1E5DCC1E9F0((void **)(a1 + 8), v12);
    *(_DWORD *)(a1 + 64) = 1;
  }
}

