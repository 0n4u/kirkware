// RVA 0x8A520  EA 0x1E5DCC8A520  size 582
// name sub_1E5DCC8A520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8A520(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7, int a8)
{
  bool v9; // al
  __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbp
  _QWORD *v13; // rcx
  __int64 v14; // r14

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 160) = a3;
  *(_QWORD *)(a1 + 168) = a2;
  *(_QWORD *)(a1 + 176) = a5;
  *(_DWORD *)(a1 + 184) = a7;
  *(_DWORD *)(a1 + 188) = a8;
  *(_BYTE *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 196) = a6;
  v9 = (*(_BYTE *)(a5 + 12) & 8) != 0 && (a8 & 0x10) == 0;
  *(_BYTE *)(a1 + 200) = v9;
  *(_QWORD *)(a1 + 208) = a4;
  v10 = *(unsigned int *)(a5 + 36);
  if ( *(_DWORD *)(a5 + 36) )
  {
    v14 = *(unsigned int *)(a5 + 36);
    if ( !*(_DWORD *)(a5 + 36) )
      v14 = 0;
    v11 = 16 * v14;
    v12 = sub_1E5DCC108E0(v11);
    if ( v10 )
      sub_1E5DD16B110(v12, 0, 16 * v10);
    sub_1E5DD16B4D0(v12, *(_QWORD *)(a1 + 128), *(_QWORD *)(a1 + 136) - *(_QWORD *)(a1 + 128));
    v13 = *(_QWORD **)(a1 + 128);
    if ( v13 )
    {
      if ( ((*(_QWORD *)(a1 + 144) - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
        v13 = (_QWORD *)*(v13 - 1);
      }
      sub_1E5DD09C290(v13);
    }
    *(_QWORD *)(a1 + 128) = v12;
    *(_QWORD *)(a1 + 136) = v12 + 16 * v10;
    *(_QWORD *)(a1 + 144) = v11 + v12;
  }
  return a1;
}

