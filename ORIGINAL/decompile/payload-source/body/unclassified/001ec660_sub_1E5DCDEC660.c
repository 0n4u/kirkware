// RVA 0x1ec660  size 337 B  kind function
// class -
// symbol sub_1E5DCDEC660  category unclassified
// body is Hex-Rays output, unmodified: 001ec660.c
// RVA 0x1EC660  EA 0x1E5DCDEC660  size 337
// name sub_1E5DCDEC660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEC660(__int64 a1, __int64 a2)
{
  int v4; // eax
  _QWORD *v5; // rbx

  sub_1E5DCC1EB30(a1, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 36) = *(_QWORD *)(a2 + 36);
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a2 + 44);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 60) = *(_QWORD *)(a2 + 60);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 84) = *(_OWORD *)(a2 + 84);
  *(_OWORD *)(a1 + 100) = *(_OWORD *)(a2 + 100);
  *(_OWORD *)(a1 + 116) = *(_OWORD *)(a2 + 116);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  *(_BYTE *)(a1 + 138) = *(_BYTE *)(a2 + 138);
  *(_BYTE *)(a1 + 139) = *(_BYTE *)(a2 + 139);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a2 + 144);
  *(_DWORD *)(a1 + 148) = *(_DWORD *)(a2 + 148);
  *(_DWORD *)(a1 + 152) = *(_DWORD *)(a2 + 152);
  *(_DWORD *)(a1 + 156) = *(_DWORD *)(a2 + 156);
  v4 = *(_DWORD *)(a2 + 160);
  v5 = (_QWORD *)(a2 + 168);
  *(_DWORD *)(a1 + 160) = v4;
  if ( (_QWORD *)(a1 + 168) != v5 )
  {
    sub_1E5DCC388F0((__int64 *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = *v5;
    *(_QWORD *)(a1 + 176) = v5[1];
    *(_QWORD *)(a1 + 184) = v5[2];
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
  }
  return a1;
}

