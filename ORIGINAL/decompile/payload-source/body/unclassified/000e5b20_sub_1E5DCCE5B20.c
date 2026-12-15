// RVA 0xe5b20  size 355 B  kind function
// class -
// symbol sub_1E5DCCE5B20  category unclassified
// body is Hex-Rays output, unmodified: 000e5b20.c
// RVA 0xE5B20  EA 0x1E5DCCE5B20  size 355
// name sub_1E5DCCE5B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE5B20(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v5; // rdi
  unsigned __int64 i; // rcx
  char v7; // r8
  char v8; // dh
  char v9; // edx^3
  char v10; // dl
  char v11; // edx^2
  int v12; // eax

  v2 = *(_QWORD *)(a1 + 24);
  v5 = 8 * (v2 + (*(_QWORD *)(a1 + 32) << 6));
  *(_QWORD *)(a1 + 24) = v2 + 1;
  *(_BYTE *)(v2 + a1 + 40) = 0x80;
  for ( i = *(_QWORD *)(a1 + 24); i < 0x40; i = *(_QWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 24) = i + 1;
    *(_BYTE *)(i + a1 + 40) = 0;
  }
  if ( v2 > 0x38 )
  {
    sub_1E5DCCE4740((_DWORD *)a1, (unsigned __int8 *)(a1 + 40));
    *(_BYTE *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 41) = 0;
    *(_QWORD *)(a1 + 49) = 0;
    *(_QWORD *)(a1 + 57) = 0;
    *(_QWORD *)(a1 + 65) = 0;
    *(_QWORD *)(a1 + 73) = 0;
    *(_QWORD *)(a1 + 81) = 0;
    *(_QWORD *)(a1 + 89) = 0;
    *(_DWORD *)(a1 + 97) = 0;
    *(_WORD *)(a1 + 101) = 0;
    *(_BYTE *)(a1 + 103) = 0;
  }
  v7 = (2 * sub_1E5DCD05420(7)) | 1;
  *(_BYTE *)(a1 + 96) = v7 & v9;
  *(_BYTE *)(a1 + 97) = v7 & v11;
  *(_BYTE *)(a1 + 98) = v7 & v8;
  *(_BYTE *)(a1 + 99) = v7 & v10;
  *(_BYTE *)(a1 + 100) = v7 & BYTE3(v5);
  *(_BYTE *)(a1 + 101) = v7 & BYTE2(v5);
  *(_BYTE *)(a1 + 102) = v7 & BYTE1(v5);
  *(_BYTE *)(a1 + 103) = v5 & v7;
  sub_1E5DCCE4740((_DWORD *)a1, (unsigned __int8 *)(a1 + 40));
  v12 = *(_DWORD *)(a1 + 16);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_DWORD *)(a2 + 16) = v12;
  return a2;
}

