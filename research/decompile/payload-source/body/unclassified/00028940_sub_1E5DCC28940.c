// RVA 0x28940  size 642 B  kind function
// class -
// symbol sub_1E5DCC28940  category unclassified
// body is Hex-Rays output, unmodified: 00028940.c
// RVA 0x28940  EA 0x1E5DCC28940  size 642
// name sub_1E5DCC28940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC28940(__int64 a1)
{
  char v2; // di
  char v3; // bp
  char v4; // si
  unsigned int v5; // r9d
  int v6; // r11d
  unsigned __int8 *v7; // rdx
  unsigned __int8 *v8; // r8
  _QWORD *v9; // rax
  unsigned int v10; // r10d
  char *v11; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  char *v14; // r8
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // r8
  unsigned int v18; // eax
  int v19; // ecx
  char v20; // dl
  int v22; // r10d
  _BYTE v23[56]; // [rsp+20h] [rbp-38h] BYREF

  v2 = sub_1E5DCC28D60(a1, *(unsigned int *)(a1 + 24));
  v3 = 0;
  v4 = sub_1E5DCC28CF0();
  v6 = 2152;
  while ( 1 )
  {
    v7 = *(unsigned __int8 **)(a1 + 16);
    v8 = *(unsigned __int8 **)(a1 + 8);
    *(_QWORD *)a1 = v7;
    if ( v7 != v8 )
    {
      v9 = (_QWORD *)sub_1E5DCC18E10((__int64)v23, v7, v8, (_DWORD *)(a1 + 24));
      v6 = 2152;
      *(_QWORD *)(a1 + 16) = *v9;
    }
    if ( *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
      return a1;
    v10 = *(_DWORD *)(a1 + 24);
    v11 = (char *)&unk_1E5DD245040;
    v12 = 1371;
    do
    {
      if ( v10 >= *(_DWORD *)&v11[4 * (v12 >> 1)] )
      {
        v11 += 4 * (v12 >> 1) + 4;
        v12 += -1LL - (v12 >> 1);
      }
      else
      {
        v12 >>= 1;
      }
    }
    while ( (__int64)v12 > 0 );
    v13 = (v11 - (char *)&unk_1E5DD245040) >> 2;
    if ( v13
      && (v5 = *((unsigned __int16 *)&unk_1E5DD245040 + v13 + 2741),
          v10 < *((_DWORD *)&unk_1E5DD245040 + v13 - 1) + (*((_WORD *)&unk_1E5DD245040 + v13 + 2741) & 0xFFFu)) )
    {
      LOWORD(v5) = (unsigned __int16)v5 >> 12;
    }
    else
    {
      LOBYTE(v5) = -1;
    }
    v14 = (char *)&unk_1E5DD2475A0;
    v15 = 78;
    do
    {
      if ( v10 >= *(_DWORD *)&v14[4 * (v15 >> 1)] )
      {
        v14 += 4 * (v15 >> 1) + 4;
        v15 += -1LL - (v15 >> 1);
      }
      else
      {
        v15 >>= 1;
      }
    }
    while ( (__int64)v15 > 0 );
    v16 = (v14 - (char *)&unk_1E5DD2475A0) >> 2;
    if ( v16 )
    {
      v18 = *((_DWORD *)&unk_1E5DD2475A0 + v16 - 1) + *((unsigned __int16 *)&unk_1E5DD2475A0 + v16 + 155);
      v17 = -1;
      if ( v10 < v18 )
        v17 = 0;
    }
    else
    {
      v17 = -1;
    }
    v19 = *(unsigned __int8 *)(a1 + 32);
    if ( !*(_BYTE *)(a1 + 32) )
    {
      if ( !v4 )
        *(_BYTE *)(a1 + 32) = 1;
LABEL_32:
      LOBYTE(v19) = 0;
      goto LABEL_33;
    }
    if ( v19 != 1 )
      goto LABEL_32;
    if ( v2 == 12 )
    {
      *(_BYTE *)(a1 + 32) = 0;
LABEL_27:
      v20 = 0;
      v3 = 0;
      goto LABEL_40;
    }
    LOBYTE(v19) = 0;
    if ( v2 == 2 )
      goto LABEL_27;
    *(_BYTE *)(a1 + 32) = 0;
LABEL_33:
    ++v3;
    if ( v2 != 8 )
      v3 = 0;
    v20 = v3;
    if ( !v2 )
    {
      if ( (_BYTE)v5 != 4 )
        return a1;
      goto LABEL_59;
    }
    if ( v2 == 1 || v2 == 4 )
      return a1;
LABEL_40:
    if ( (v5 & 0xFA) == 0 && (_BYTE)v5 != 5 )
      return a1;
    if ( v2 != 3 )
    {
      if ( (v2 == 5 || v2 == 11) && (unsigned __int8)(v5 - 10) <= 1u || ((v2 - 6) & 0xFB) == 0 && (_BYTE)v5 == 10 )
        goto LABEL_59;
      goto LABEL_51;
    }
    if ( (unsigned __int8)v5 <= 0xBu && _bittest(&v6, (unsigned __int8)v5) )
    {
      v2 = v5;
      v4 = v17;
    }
    else
    {
LABEL_51:
      if ( (unsigned __int8)v5 > 0xCu || (v22 = 4612, !_bittest(&v22, v5)) )
      {
        if ( v2 != 7 && (!(_BYTE)v19 || v17) && (v2 != 8 || (_BYTE)v5 != 8 || (v20 & 1) == 0) )
          return a1;
      }
LABEL_59:
      v2 = v5;
      v4 = v17;
    }
  }
}

