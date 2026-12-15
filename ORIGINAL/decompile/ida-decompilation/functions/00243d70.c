// RVA 0x243D70  EA 0x1E5DCE43D70  size 231
// name sub_1E5DCE43D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE43D70(
        __int128 *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char *a9,
        char *a10,
        __int64 a11,
        __int64 a12)
{
  __int128 *v12; // rsi
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-18h]
  __int64 v17; // [rsp+58h] [rbp-10h]
  __int64 v20; // [rsp+88h] [rbp+20h]

  v20 = a4 - a11;
  v12 = (__int128 *)sub_1E5DCE430E0(a9, a2, a10, a4 - a11, a12, a6, a7);
  LOBYTE(v13) = a8;
  sub_1E5DCE42510(a1, (__int128 *)a9, (__int64)v12, a11, a12, a6, a7, v13, v14, v15, v16, v17);
  sub_1E5DCE42510(v12, (__int128 *)a10, a3, v20, a5 - a12, a6, a7, a8, (__int64)a9, (__int64)a10, a11, a12);
}

