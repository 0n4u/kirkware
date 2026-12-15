// RVA 0x4a7570  size 366 B  kind function
// class -
// symbol sub_1E5DD0A7570  category unclassified
// body is Hex-Rays output, unmodified: 004a7570.c
// RVA 0x4A7570  EA 0x1E5DD0A7570  size 366
// name sub_1E5DD0A7570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7570(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  __int64 v9; // rbx
  __int64 v10; // rax

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  v9 = a1 + 24;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)a5;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a5 + 8);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a5 + 16);
  sub_1E5DCC0F400(a1 + 48, a5 + 24);
  *(_BYTE *)(v9 + 56) = *(_BYTE *)(a5 + 56);
  sub_1E5DCC0F400(a1 + 88, a6);
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  v10 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v10 = v10;
  *(_QWORD *)(v10 + 8) = v10;
  *(_QWORD *)(v10 + 16) = v10;
  *(_WORD *)(v10 + 24) = 257;
  *(_QWORD *)(a1 + 120) = v10;
  sub_1E5DD0A70D0((_QWORD *)(a1 + 120), (_QWORD *)(a6 + 32));
  sub_1E5DCC0F400(a1 + 136, a6 + 48);
  *(_WORD *)(a1 + 168) = *(_WORD *)a7;
  sub_1E5DCC0F400(a1 + 176, a7 + 8);
  *(_BYTE *)(a1 + 208) = *(_BYTE *)(a7 + 40);
  *(_BYTE *)(a1 + 216) = a8;
  sub_1E5DD0A7C40(a5);
  sub_1E5DD0A7DD0(a6);
  sub_1E5DD0A7BE0(a7);
  return a1;
}

