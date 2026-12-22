// RVA 0x20f2b0  size 1444 B  kind function
// class -
// symbol sub_1E5DCE0F2B0  category crt-stl
// body is Hex-Rays output, unmodified: 0020f2b0.c
// RVA 0x20F2B0  EA 0x1E5DCE0F2B0  size 1444
// name sub_1E5DCE0F2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE0F2B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int128 *v6; // rdx
  __int128 v7; // xmm0

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  *(_BYTE *)(a1 + 81) = *(_BYTE *)(a2 + 81);
  *(_BYTE *)(a1 + 82) = *(_BYTE *)(a2 + 82);
  *(_BYTE *)(a1 + 83) = *(_BYTE *)(a2 + 83);
  *(_BYTE *)(a1 + 84) = *(_BYTE *)(a2 + 84);
  *(_BYTE *)(a1 + 85) = *(_BYTE *)(a2 + 85);
  *(_BYTE *)(a1 + 86) = *(_BYTE *)(a2 + 86);
  *(_BYTE *)(a1 + 87) = *(_BYTE *)(a2 + 87);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 92) = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2 + 108);
  *(_BYTE *)(a1 + 112) = *(_BYTE *)(a2 + 112);
  *(_BYTE *)(a1 + 113) = *(_BYTE *)(a2 + 113);
  *(_BYTE *)(a1 + 114) = *(_BYTE *)(a2 + 114);
  *(_BYTE *)(a1 + 115) = *(_BYTE *)(a2 + 115);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(a2 + 168);
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_QWORD *)(a1 + 184) = *(_QWORD *)(a2 + 184);
  *(_WORD *)(a1 + 192) = *(_WORD *)(a2 + 192);
  *(_BYTE *)(a1 + 194) = *(_BYTE *)(a2 + 194);
  *(_BYTE *)(a1 + 195) = *(_BYTE *)(a2 + 195);
  *(_BYTE *)(a1 + 196) = *(_BYTE *)(a2 + 196);
  *(_BYTE *)(a1 + 197) = *(_BYTE *)(a2 + 197);
  *(_BYTE *)(a1 + 198) = *(_BYTE *)(a2 + 198);
  *(_BYTE *)(a1 + 199) = *(_BYTE *)(a2 + 199);
  *(_BYTE *)(a1 + 200) = *(_BYTE *)(a2 + 200);
  *(_DWORD *)(a1 + 204) = *(_DWORD *)(a2 + 204);
  *(_DWORD *)(a1 + 208) = *(_DWORD *)(a2 + 208);
  *(_DWORD *)(a1 + 212) = *(_DWORD *)(a2 + 212);
  *(_DWORD *)(a1 + 216) = *(_DWORD *)(a2 + 216);
  *(_DWORD *)(a1 + 220) = *(_DWORD *)(a2 + 220);
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a2 + 224);
  memmove((void *)(a1 + 232), (const void *)(a2 + 232), 0xA68u);
  v4 = a1 + 2896;
  v5 = 5;
  v6 = (__int128 *)(a2 + 2896);
  do
  {
    v4 += 128;
    v7 = *v6;
    v6 += 8;
    *(_OWORD *)(v4 - 128) = v7;
    *(_OWORD *)(v4 - 112) = *(v6 - 7);
    *(_OWORD *)(v4 - 96) = *(v6 - 6);
    *(_OWORD *)(v4 - 80) = *(v6 - 5);
    *(_OWORD *)(v4 - 64) = *(v6 - 4);
    *(_OWORD *)(v4 - 48) = *(v6 - 3);
    *(_OWORD *)(v4 - 32) = *(v6 - 2);
    *(_OWORD *)(v4 - 16) = *(v6 - 1);
    --v5;
  }
  while ( v5 );
  *(_OWORD *)v4 = *v6;
  *(_QWORD *)(v4 + 16) = *((_QWORD *)v6 + 2);
  *(_WORD *)(v4 + 24) = *((_WORD *)v6 + 12);
  *(_OWORD *)(a1 + 3564) = *(_OWORD *)(a2 + 3564);
  *(_OWORD *)(a1 + 3580) = *(_OWORD *)(a2 + 3580);
  *(_OWORD *)(a1 + 3596) = *(_OWORD *)(a2 + 3596);
  *(_OWORD *)(a1 + 3612) = *(_OWORD *)(a2 + 3612);
  *(_QWORD *)(a1 + 3632) = *(_QWORD *)(a2 + 3632);
  *(_QWORD *)(a1 + 3640) = *(_QWORD *)(a2 + 3640);
  *(_QWORD *)(a1 + 3648) = *(_QWORD *)(a2 + 3648);
  *(_DWORD *)(a1 + 3656) = *(_DWORD *)(a2 + 3656);
  *(_BYTE *)(a1 + 3660) = *(_BYTE *)(a2 + 3660);
  *(_DWORD *)(a1 + 3664) = *(_DWORD *)(a2 + 3664);
  *(_DWORD *)(a1 + 3668) = *(_DWORD *)(a2 + 3668);
  *(_DWORD *)(a1 + 3672) = *(_DWORD *)(a2 + 3672);
  *(_BYTE *)(a1 + 3676) = *(_BYTE *)(a2 + 3676);
  *(_BYTE *)(a1 + 3677) = *(_BYTE *)(a2 + 3677);
  *(_BYTE *)(a1 + 3678) = *(_BYTE *)(a2 + 3678);
  *(_BYTE *)(a1 + 3679) = *(_BYTE *)(a2 + 3679);
  *(_DWORD *)(a1 + 3680) = *(_DWORD *)(a2 + 3680);
  memmove((void *)(a1 + 3684), (const void *)(a2 + 3684), 0x29A0u);
  *(_BYTE *)(a1 + 14340) = *(_BYTE *)(a2 + 14340);
  *(_QWORD *)(a1 + 14344) = *(_QWORD *)(a2 + 14344);
  *(_OWORD *)(a1 + 14352) = *(_OWORD *)(a2 + 14352);
  *(_OWORD *)(a1 + 14368) = *(_OWORD *)(a2 + 14368);
  *(_QWORD *)(a1 + 14384) = *(_QWORD *)(a2 + 14384);
  *(_OWORD *)(a1 + 14392) = *(_OWORD *)(a2 + 14392);
  *(_OWORD *)(a1 + 14408) = *(_OWORD *)(a2 + 14408);
  *(_QWORD *)(a1 + 14424) = *(_QWORD *)(a2 + 14424);
  *(_DWORD *)(a1 + 14432) = *(_DWORD *)(a2 + 14432);
  *(_BYTE *)(a1 + 14436) = *(_BYTE *)(a2 + 14436);
  *(_DWORD *)(a1 + 14437) = *(_DWORD *)(a2 + 14437);
  *(_BYTE *)(a1 + 14441) = *(_BYTE *)(a2 + 14441);
  *(_QWORD *)(a1 + 14442) = *(_QWORD *)(a2 + 14442);
  *(_WORD *)(a1 + 14450) = *(_WORD *)(a2 + 14450);
  *(_QWORD *)(a1 + 14452) = *(_QWORD *)(a2 + 14452);
  *(_WORD *)(a1 + 14460) = *(_WORD *)(a2 + 14460);
  *(_DWORD *)(a1 + 14462) = *(_DWORD *)(a2 + 14462);
  *(_BYTE *)(a1 + 14466) = *(_BYTE *)(a2 + 14466);
  *(_DWORD *)(a1 + 14467) = *(_DWORD *)(a2 + 14467);
  *(_BYTE *)(a1 + 14471) = *(_BYTE *)(a2 + 14471);
  *(_DWORD *)(a1 + 14472) = *(_DWORD *)(a2 + 14472);
  *(_BYTE *)(a1 + 14476) = *(_BYTE *)(a2 + 14476);
  *(_BYTE *)(a1 + 14477) = *(_BYTE *)(a2 + 14477);
  *(_OWORD *)(a1 + 14480) = *(_OWORD *)(a2 + 14480);
  *(_DWORD *)(a1 + 14496) = *(_DWORD *)(a2 + 14496);
  *(_OWORD *)(a1 + 14500) = *(_OWORD *)(a2 + 14500);
  *(_DWORD *)(a1 + 14516) = *(_DWORD *)(a2 + 14516);
  *(_OWORD *)(a1 + 14520) = *(_OWORD *)(a2 + 14520);
  *(_DWORD *)(a1 + 14536) = *(_DWORD *)(a2 + 14536);
  *(_DWORD *)(a1 + 14540) = *(_DWORD *)(a2 + 14540);
  *(_BYTE *)(a1 + 14544) = *(_BYTE *)(a2 + 14544);
  *(_BYTE *)(a1 + 14545) = *(_BYTE *)(a2 + 14545);
  *(_BYTE *)(a1 + 14546) = *(_BYTE *)(a2 + 14546);
  *(_BYTE *)(a1 + 14547) = *(_BYTE *)(a2 + 14547);
  *(_WORD *)(a1 + 14548) = *(_WORD *)(a2 + 14548);
  *(_QWORD *)(a1 + 14552) = 0;
  *(_QWORD *)(a1 + 14560) = 0;
  sub_1E5DCE00D60((int *)(a1 + 14552), (int *)(a2 + 14552));
  return a1;
}

