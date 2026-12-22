// RVA 0x3604C0  EA 0x1E5DCF604C0  size 283
// name sub_1E5DCF604C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF604C0(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]

  sub_1E5DCF60320(a1, (__int64)&v12, a2, a4);
  v7 = v13;
  if ( *(_BYTE *)(v13 + 25) || sub_1E5DCC2E7C0((__int64)a1, a2, (_QWORD *)(v13 + 32), v6) )
  {
    if ( a1[1] == 0x1E1E1E1E1E1E1E1LL )
      sub_1E5DCC2D740();
    v8 = *a1;
    v9 = sub_1E5DD09BEE4(136);
    sub_1E5DCC0F400(v9 + 32, (__int64)a2);
    *(_QWORD *)(v9 + 64) = &cpr::EncodedAuthentication::`vftable';
    *(_OWORD *)(v9 + 72) = 0;
    *(_QWORD *)(v9 + 88) = 0;
    *(_QWORD *)(v9 + 96) = 15;
    *(_BYTE *)(v9 + 72) = 0;
    *(_OWORD *)(v9 + 104) = 0;
    *(_QWORD *)(v9 + 120) = 0;
    *(_QWORD *)(v9 + 128) = 15;
    *(_BYTE *)(v9 + 104) = 0;
    *(_QWORD *)v9 = v8;
    *(_QWORD *)(v9 + 8) = v8;
    *(_QWORD *)(v9 + 16) = v8;
    *(_WORD *)(v9 + 24) = 0;
    v11 = v12;
    v7 = sub_1E5DCF60620(a1, &v11, v9);
  }
  return v7 + 64;
}

