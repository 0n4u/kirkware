// RVA 0x4721f0  size 445 B  kind function
// class -
// symbol sub_1E5DD0721F0  category unclassified
// body is Hex-Rays output, unmodified: 004721f0.c
// RVA 0x4721F0  EA 0x1E5DD0721F0  size 445
// name sub_1E5DD0721F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0721F0(char *a1, unsigned __int64 a2, _BYTE *a3, __int128 *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // ecx
  _BYTE v19[8]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int8 v20; // [rsp+28h] [rbp-21h]
  unsigned __int8 v21; // [rsp+29h] [rbp-20h]
  unsigned __int8 v22; // [rsp+2Ah] [rbp-1Fh]
  unsigned __int8 v23; // [rsp+2Bh] [rbp-1Eh]
  unsigned __int8 v24; // [rsp+2Ch] [rbp-1Dh]
  unsigned __int8 v25; // [rsp+2Dh] [rbp-1Ch]
  unsigned __int8 v26; // [rsp+2Eh] [rbp-1Bh]
  char v27; // [rsp+2Fh] [rbp-1Ah]
  _OWORD v28[2]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v29[64]; // [rsp+50h] [rbp+7h] BYREF

  LODWORD(v4) = a2;
  if ( a2 )
  {
    v6 = 8;
    v7 = *a4;
    v19[0] = *a3;
    v8 = a4[1];
    v19[1] = a3[1];
    v19[2] = a3[2];
    v19[3] = a3[3];
    v19[4] = a3[4];
    v19[5] = a3[5];
    v19[6] = a3[6];
    v19[7] = a3[7];
    v9 = 8;
    v28[0] = v7;
    v28[1] = v8;
    do
    {
      if ( v9 >= 0x10 )
        sub_1E5DD09CAD8(v6);
      v19[v9] = 0;
      v6 = (unsigned int)(v6 + 1);
      ++v9;
    }
    while ( (unsigned int)v6 < 0x10 );
    if ( a2 < 0x40 )
      goto LABEL_9;
    v10 = a2 >> 6;
    v4 = -64LL * (a2 >> 6) + a2;
    do
    {
      ((void (__fastcall *)(char *, _BYTE *, _OWORD *, _QWORD))sub_1E5DD07F9A0)(a1, v19, v28, 0);
      a1 += 64;
      v11 = ++v20;
      v12 = v21 + (v11 >> 8);
      v21 = v12;
      v13 = v22 + (v12 >> 8);
      v22 = v13;
      v14 = v23 + (v13 >> 8);
      v23 = v14;
      v15 = v24 + (v14 >> 8);
      v24 = v15;
      v16 = v25 + (v15 >> 8);
      v25 = v16;
      v17 = v26 + (v16 >> 8);
      v26 = v17;
      v27 += BYTE1(v17);
      --v10;
    }
    while ( v10 );
    if ( v4 )
    {
LABEL_9:
      ((void (__fastcall *)(_BYTE *, _BYTE *, _OWORD *, _QWORD))sub_1E5DD07F9A0)(v29, v19, v28, 0);
      if ( (_DWORD)v4 )
        memmove(a1, v29, (unsigned int)v4);
    }
    sub_1E5DD05D0D0(v29, 0x40u);
    sub_1E5DD05D0D0(v28, 0x20u);
  }
  return 0;
}

