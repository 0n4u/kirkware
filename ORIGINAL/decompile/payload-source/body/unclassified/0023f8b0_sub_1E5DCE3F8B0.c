// RVA 0x23f8b0  size 793 B  kind function
// class -
// symbol sub_1E5DCE3F8B0  category unclassified
// body is Hex-Rays output, unmodified: 0023f8b0.c
// RVA 0x23F8B0  EA 0x1E5DCE3F8B0  size 793
// name sub_1E5DCE3F8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3F8B0(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi
  _BYTE *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_QWORD *)a1;
  v7 = sub_1E5DCE35520(*(_QWORD *)a1, a2);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 32) = a3;
  }
  else
  {
    v8 = sub_1E5DD09BEE4(136);
    *(_QWORD *)&v22 = a2;
    *((_QWORD *)&v22 + 1) = v8;
    *(_QWORD *)(v8 + 8) = v5;
    *(_WORD *)(v8 + 16) = 1;
    *(_BYTE *)(v8 + 18) = 0;
    *(_QWORD *)v8 = ax::NodeEditor::Detail::Pin::vtable;
    *(_QWORD *)(v8 + 24) = a2;
    *(_DWORD *)(v8 + 32) = a3;
    *(_QWORD *)(v8 + 40) = 0;
    *(_QWORD *)(v8 + 48) = 0;
    *(_QWORD *)(v8 + 56) = 0;
    *(_QWORD *)(v8 + 64) = 0;
    *(_QWORD *)(v8 + 72) = 0;
    *(_QWORD *)(v8 + 80) = 0;
    *(_DWORD *)(v8 + 88) = -1;
    *(_DWORD *)(v8 + 92) = -16777216;
    *(_QWORD *)(v8 + 96) = 0;
    *(_QWORD *)(v8 + 104) = 0;
    *(_QWORD *)(v8 + 112) = 0;
    *(_QWORD *)(v8 + 120) = 0;
    *(_DWORD *)(v8 + 128) = 0;
    *(_WORD *)(v8 + 132) = 1;
    *(_BYTE *)(v8 + 134) = 0;
    v9 = *(_BYTE **)(v5 + 656);
    if ( v9 == *(_BYTE **)(v5 + 664) )
    {
      sub_1E5DCD0AC80((_QWORD *)(v5 + 648), v9, &v22);
    }
    else
    {
      *(_OWORD *)v9 = v22;
      *(_QWORD *)(v5 + 656) += 16LL;
    }
    sub_1E5DCE42630(
      *(_QWORD *)(v5 + 648),
      *(_QWORD *)(v5 + 656),
      (__int64)(*(_QWORD *)(v5 + 656) - *(_QWORD *)(v5 + 648)) >> 4,
      0);
  }
  v10 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = v8;
  *(_QWORD *)(v8 + 40) = v10;
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 16LL) = 1;
  v22 = *(_OWORD *)(*(_QWORD *)a1 + 476LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL) = sub_1E5DCDC7170((float *)&v22);
  v22 = *(_OWORD *)(*(_QWORD *)a1 + 492LL);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) = sub_1E5DCDC7170((float *)&v22);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 96LL) = *(_DWORD *)(v5 + 172);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 100LL) = *(_DWORD *)(v5 + 168);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 104LL) = (int)*(float *)(v5 + 236);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 120LL) = *(_DWORD *)(v5 + 240);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 124LL) = *(_DWORD *)(v5 + 244);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 128LL) = *(_DWORD *)(v5 + 248);
  v11 = 180;
  if ( a3 != 1 )
    v11 = 188;
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 108LL) = *(_QWORD *)(v11 + v5);
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 116LL) = *(_DWORD *)(v5 + 176);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 132LL) = *(float *)(v5 + 264) != 0.0;
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = *(_QWORD *)(a1 + 16);
  v12 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v5 + 212);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v5 + 220);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v5 + 228);
  *(_WORD *)(a1 + 80) = 257;
  v13 = *(_QWORD *)(v12 + 2176);
  if ( v13 )
  {
    *(_DWORD *)(a1 + 132) = 1;
    *(_DWORD *)(a1 + 128) = 0;
    v14 = *(_DWORD *)(v13 + 168);
    *(_DWORD *)(v13 + 168) = 0;
    *(_DWORD *)(a1 + 128) = v14;
    v15 = *(_DWORD *)(v13 + 172);
    *(_DWORD *)(v13 + 172) = *(_DWORD *)(a1 + 132);
    *(_DWORD *)(a1 + 132) = v15;
    v16 = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 136) = *(_DWORD *)(v13 + 176);
    v17 = *(_DWORD *)(v13 + 180);
    *(_DWORD *)(v13 + 176) = v16;
    v18 = *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 140) = v17;
    v19 = *(_QWORD *)(v13 + 184);
    *(_DWORD *)(v13 + 180) = v18;
    v20 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = v19;
    *(_QWORD *)(v13 + 184) = v20;
  }
  return sub_1E5DCDD6FA0();
}

