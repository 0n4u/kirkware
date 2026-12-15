// RVA 0xe80481  size 551 B  kind function
// class -
// symbol sub_1E5DDA80481  category unclassified
// body is Hex-Rays output, unmodified: 00e80481.c
// RVA 0xE80481  EA 0x1E5DDA80481  size 551
// name sub_1E5DDA80481
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA80481(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbp
  _DWORD *v5; // rdi
  char v6; // fl
  bool v7; // zf
  bool v8; // of
  _BYTE *v10; // rdi
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  bool v13; // cf
  unsigned __int32 v14; // eax

  v8 = __OFADD__(v2, a2);
  v7 = v2 + a2 == 0;
  _DX = v2 + a2;
  if ( !v8 )
    JUMPOUT(0x1E5DDA80489LL);
  *v5 = v2;
  v10 = v5 + 1;
  v11 = a1 - 1;
  if ( !v7 || !v11 )
  {
    v12 = __indword(_DX);
    v13 = __CFSHL__(*(_DWORD *)(v11 + 38), 1);
    *(_DWORD *)(v11 + 38) = __ROL4__(*(_DWORD *)(v11 + 38), 1);
    v14 = v13 + v12 - 1162391083;
    v13 = *(_BYTE *)(v4 + 118) < (unsigned __int8)_DX;
    *(_BYTE *)(v4 + 118) -= _DX;
    __asm { insd }
    *v10 = v14;
    v14 &= 0x1DBAE8BBu;
    BYTE1(v14) = v6;
    *(_DWORD *)((unsigned int)v4 + v13 + v3 + 0x754E3606LL) ^= v14;
    JUMPOUT(0x1E5DDA804C8LL);
  }
  JUMPOUT(0x1E5DDA8047ELL);
}

