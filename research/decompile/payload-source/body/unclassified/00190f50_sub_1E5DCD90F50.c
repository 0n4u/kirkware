// RVA 0x190f50  size 514 B  kind function
// class -
// symbol sub_1E5DCD90F50  category unclassified
// body is Hex-Rays output, unmodified: 00190f50.c
// RVA 0x190F50  EA 0x1E5DCD90F50  size 514
// name sub_1E5DCD90F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD90F50(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 56) = 15;
  *(_BYTE *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 48) = 0;
  *(_OWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 88) = 15;
  *(_BYTE *)(a2 + 64) = 0;
  *(_QWORD *)(a2 + 80) = 0;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 128) = 15;
  *(_BYTE *)(a2 + 104) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_OWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a2 + 160);
  *(_QWORD *)(a2 + 168) = 15;
  v4 = a1 + 176;
  *(_BYTE *)(a2 + 144) = 0;
  *(_QWORD *)(a2 + 160) = 0;
  *(_QWORD *)(v4 + 56) = 0;
  sub_1E5DCCD4630(v4, a2 + 176);
  v5 = *(_QWORD *)(a2 + 240);
  v6 = *(_QWORD *)(a2 + 256);
  v7 = *(_QWORD *)(a2 + 248);
  *(_QWORD *)(a2 + 256) = 0;
  *(_QWORD *)(a2 + 248) = 0;
  *(_QWORD *)(a2 + 240) = 0;
  *(_QWORD *)(a1 + 240) = v5;
  *(_QWORD *)(a1 + 248) = v7;
  *(_QWORD *)(a1 + 256) = v6;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a2 + 264);
  *(_OWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 288) = 0;
  *(_QWORD *)(a1 + 296) = 0;
  *(_OWORD *)(a1 + 272) = *(_OWORD *)(a2 + 272);
  *(_OWORD *)(a1 + 288) = *(_OWORD *)(a2 + 288);
  *(_BYTE *)(a2 + 272) = 0;
  *(_QWORD *)(a2 + 288) = 0;
  *(_QWORD *)(a2 + 296) = 15;
  return a1;
}

