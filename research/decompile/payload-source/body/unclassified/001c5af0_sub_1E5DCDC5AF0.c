// RVA 0x1c5af0  size 499 B  kind function
// class -
// symbol sub_1E5DCDC5AF0  category unclassified
// body is Hex-Rays output, unmodified: 001c5af0.c
// RVA 0x1C5AF0  EA 0x1E5DCDC5AF0  size 499
// name sub_1E5DCDC5AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC5AF0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx

  v2 = (_QWORD *)(a1 + 228);
  v3 = 57;
  do
  {
    *v2 = 0;
    v2[1] = 0;
    v2 += 2;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)a1 = 1065353216;
  *(_QWORD *)(a1 + 4) = 1058642330;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 1084227584;
  *(_DWORD *)(a1 + 20) = 1065353216;
  *(_DWORD *)(a1 + 24) = 1107296256;
  *(_QWORD *)(a1 + 28) = 1107296256;
  *(_QWORD *)(a1 + 36) = 1056964608;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 1065353216;
  *(_DWORD *)(a1 + 56) = 1065353216;
  *(_DWORD *)(a1 + 60) = 1082130432;
  *(_QWORD *)(a1 + 64) = 1077936128;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 1090519040;
  *(_DWORD *)(a1 + 80) = 1082130432;
  *(_DWORD *)(a1 + 84) = 1082130432;
  *(_DWORD *)(a1 + 88) = 1082130432;
  *(_DWORD *)(a1 + 92) = 1082130432;
  *(_QWORD *)(a1 + 96) = 0x40000000;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 1101529088;
  *(_DWORD *)(a1 + 112) = 1086324736;
  *(_DWORD *)(a1 + 116) = 1088421888;
  *(_DWORD *)(a1 + 120) = 1091567616;
  *(_QWORD *)(a1 + 124) = 1077936128;
  *(_DWORD *)(a1 + 132) = 1082130432;
  *(_QWORD *)(a1 + 136) = 1082130432;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 1065353216;
  *(_DWORD *)(a1 + 152) = 1058824618;
  *(_DWORD *)(a1 + 156) = 1;
  *(_DWORD *)(a1 + 160) = 1056964608;
  *(_QWORD *)(a1 + 164) = 1056964608;
  *(_DWORD *)(a1 + 172) = 0;
  *(_QWORD *)(a1 + 176) = 1077936128;
  *(_DWORD *)(a1 + 184) = 1056964608;
  *(_DWORD *)(a1 + 188) = 1101004800;
  *(_DWORD *)(a1 + 192) = 1077936128;
  *(_DWORD *)(a1 + 196) = 1100480512;
  *(_DWORD *)(a1 + 200) = 1100480512;
  *(_DWORD *)(a1 + 204) = 1077936128;
  *(_DWORD *)(a1 + 208) = 1077936128;
  *(_DWORD *)(a1 + 212) = 1065353216;
  *(_WORD *)(a1 + 216) = 257;
  *(_BYTE *)(a1 + 218) = 1;
  *(_DWORD *)(a1 + 220) = 1067450368;
  *(_DWORD *)(a1 + 224) = 1050253722;
  *(_DWORD *)(a1 + 1140) = 1041865114;
  *(_DWORD *)(a1 + 1144) = 1041865114;
  *(_DWORD *)(a1 + 1148) = 1053609165;
  *(_DWORD *)(a1 + 1152) = 41984;
  *(_DWORD *)(a1 + 1156) = 197632;
  sub_1E5DCDF67C0(a1);
  return a1;
}

