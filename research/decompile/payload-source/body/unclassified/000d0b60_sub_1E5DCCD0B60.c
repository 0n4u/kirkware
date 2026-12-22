// RVA 0xd0b60  size 372 B  kind function
// class -
// symbol sub_1E5DCCD0B60  category unclassified
// body is Hex-Rays output, unmodified: 000d0b60.c
// RVA 0xD0B60  EA 0x1E5DCCD0B60  size 372
// name sub_1E5DCCD0B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD0B60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  _QWORD *v8; // r15

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 152;
    v6 = a3 + 152;
    v7 = a1 - a3 - 152;
    do
    {
      sub_1E5DCC1EB30(v3, v6 + v7);
      sub_1E5DCC1EB30(v6 - 120, v5 - 120);
      *(_BYTE *)(v6 - 88) = *(_BYTE *)(v5 - 88);
      sub_1E5DCC1EB30(v6 - 80, v5 - 80);
      sub_1E5DCC1EB30(v6 - 48, v5 - 48);
      v8 = (_QWORD *)(v5 - 16);
      if ( v6 - 16 != v5 - 16 )
      {
        sub_1E5DCC2A450((__int64 *)(v6 - 16));
        *(_QWORD *)(v6 - 16) = *v8;
        *(_QWORD *)(v6 - 8) = *(_QWORD *)(v5 - 8);
        *(_QWORD *)v6 = *(_QWORD *)v5;
        *v8 = 0;
        *(_QWORD *)(v5 - 8) = 0;
        *(_QWORD *)v5 = 0;
      }
      *(_BYTE *)(v6 + 8) = *(_BYTE *)(v5 + 8);
      *(_DWORD *)(v6 + 12) = *(_DWORD *)(v5 + 12);
      *(_DWORD *)(v6 + 16) = *(_DWORD *)(v5 + 16);
      *(_DWORD *)(v6 + 20) = *(_DWORD *)(v5 + 20);
      *(_DWORD *)(v6 + 24) = *(_DWORD *)(v5 + 24);
      *(_DWORD *)(v6 + 28) = *(_DWORD *)(v5 + 28);
      *(_DWORD *)(v6 + 32) = *(_DWORD *)(v5 + 32);
      *(_DWORD *)(v6 + 36) = *(_DWORD *)(v5 + 36);
      *(_DWORD *)(v6 + 40) = *(_DWORD *)(v5 + 40);
      *(_DWORD *)(v6 + 44) = *(_DWORD *)(v5 + 44);
      *(_DWORD *)(v6 + 48) = *(_DWORD *)(v5 + 48);
      *(_OWORD *)(v6 + 52) = *(_OWORD *)(v5 + 52);
      *(_DWORD *)(v6 + 68) = *(_DWORD *)(v5 + 68);
      *(_DWORD *)(v6 + 72) = *(_DWORD *)(v5 + 72);
      *(_DWORD *)(v6 + 76) = *(_DWORD *)(v5 + 76);
      *(_DWORD *)(v6 + 80) = *(_DWORD *)(v5 + 80);
      sub_1E5DCC1EB30(v6 + 88, v5 + 88);
      v6 += 272;
      v3 += 272;
      v5 += 272;
    }
    while ( v6 + v7 != a2 );
  }
  return v3;
}

