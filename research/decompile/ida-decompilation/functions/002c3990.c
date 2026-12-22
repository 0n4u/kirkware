// RVA 0x2C3990  EA 0x1E5DCEC3990  size 423
// name sub_1E5DCEC3990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEC3990(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // r14
  _QWORD *v5; // r15
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  char *v8; // rsi
  __int128 *v9; // rcx
  __int128 *v10; // rcx
  void *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  unsigned __int64 v15; // [rsp+48h] [rbp-30h]

  v3 = (_QWORD *)(a2[5] + 32LL * *((int *)a2 + 8));
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  sub_1E5DCC8FAF0((__int64)v3);
  v4 = a2[2];
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v4) < 0xE )
    sub_1E5DCC05CE0();
  v5 = a2;
  if ( a2[3] > 0xFu )
    v5 = (_QWORD *)*a2;
  v13 = 0;
  v6 = v4 + 14;
  v7 = 15;
  v8 = (char *)&v13;
  if ( (unsigned __int64)(v4 + 14) > 0xF )
  {
    v7 = v6 | 0xF;
    if ( (v6 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v7 < 0x16 )
        v7 = 22;
    }
    else
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v8 = (char *)sub_1E5DCC108E0(v7 + 1);
    *(_QWORD *)&v13 = v8;
  }
  v14 = v4 + 14;
  v15 = v7;
  qmemcpy(v8, "saved config: ", 14);
  sub_1E5DD16B4D0(v8 + 14, v5, v4);
  v8[v6] = 0;
  v9 = &v13;
  if ( v15 > 0xF )
    v9 = (__int128 *)v13;
  sub_1E5DCE826E0((__int64)v9, 0);
  v10 = &v13;
  if ( v15 > 0xF )
    v10 = (__int128 *)v13;
  sub_1E5DCE7CD20((__int64)v10, 0);
  sub_1E5DCC2A450(a2 + 5);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DD09C290(a2);
  if ( v15 > 0xF )
  {
    v11 = (void *)v13;
    if ( v15 + 1 >= 0x1000 )
    {
      v11 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v11);
  }
  return 0;
}

