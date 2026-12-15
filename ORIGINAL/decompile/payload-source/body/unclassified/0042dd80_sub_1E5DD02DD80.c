// RVA 0x42dd80  size 610 B  kind function
// class -
// symbol sub_1E5DD02DD80  category unclassified
// body is Hex-Rays output, unmodified: 0042dd80.c
// RVA 0x42DD80  EA 0x1E5DD02DD80  size 610
// name sub_1E5DD02DD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02DD80(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v4; // rcx
  unsigned __int64 v6; // rsi
  __int64 result; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  char v13; // [rsp+64h] [rbp-9Ch]
  int v14; // [rsp+65h] [rbp-9Bh]
  __int16 v15; // [rsp+69h] [rbp-97h]
  int v16; // [rsp+6Bh] [rbp-95h]
  int v17; // [rsp+6Fh] [rbp-91h]
  int v18; // [rsp+73h] [rbp-8Dh]
  int v19; // [rsp+77h] [rbp-89h]
  __int16 v20; // [rsp+7Bh] [rbp-85h]
  __int128 v21; // [rsp+7Dh] [rbp-83h]
  __int64 v22; // [rsp+8Dh] [rbp-73h]
  __int128 v23; // [rsp+95h] [rbp-6Bh]
  __int64 v24; // [rsp+A5h] [rbp-5Bh]
  _BYTE v25[979]; // [rsp+ADh] [rbp-53h] BYREF
  __int128 v26; // [rsp+480h] [rbp+380h] BYREF
  __int64 v27; // [rsp+490h] [rbp+390h]
  __int128 v28; // [rsp+498h] [rbp+398h] BYREF
  __int64 v29; // [rsp+4A8h] [rbp+3A8h]
  _BYTE v30[24]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v31[24]; // [rsp+4C8h] [rbp+3C8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = -1;
  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(*(_QWORD *)(v1 + 1704) + v4) );
  while ( *(_BYTE *)(*(_QWORD *)(v1 + 1696) + v2++ + 1) != 0 )
    ;
  v6 = v4 + v2 + 63;
  if ( v6 > 0x400 )
    return 63;
  sub_1E5DD042020(*(_QWORD *)(v1 + 488), v30);
  sub_1E5DD041FC0(v30, v1 + 1720, &v26);
  sub_1E5DD0420F0(*(_QWORD *)(v1 + 488), v31);
  sub_1E5DD041FC0(v31, v1 + 1720, &v28);
  v12 = 65293;
  v13 = 0;
  v15 = 1;
  v18 = 0;
  v20 = 0;
  v14 = 102400;
  v16 = *(_DWORD *)(v1 + 1728);
  v21 = v26;
  v22 = v27;
  v19 = 8;
  v17 = 1572888;
  v23 = v28;
  v24 = v29;
  sub_1E5DCFE9AA0(
    v25,
    v6 - 48,
    "%s%c%s%c%s%c%s",
    *(const char **)(v1 + 1696),
    0,
    *(const char **)(v1 + 1704),
    0,
    "Windows",
    0,
    "curl");
  v8 = *(_QWORD *)(a1 + 24);
  v20 = v6;
  sub_1E5DD02DA30(a1, *(_QWORD *)(v8 + 1744), 115, v6 + 29);
  memmove((void *)(*(_QWORD *)(v8 + 1744) + 36LL), &v12, v6 + 29);
  v9 = *(_QWORD **)(a1 + 24);
  v10 = v6 + 65;
  result = sub_1E5DD033640(a1, v9[218], (int)v6 + 65, 0, (__int64)&v11);
  if ( !(_DWORD)result )
  {
    if ( v11 != v10 )
    {
      v9[220] = v10;
      v9[221] = v11;
    }
    v9[219] = 0;
    return 0;
  }
  return result;
}

