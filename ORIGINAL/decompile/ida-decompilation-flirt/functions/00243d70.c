// RVA 0x243D70  EA 0x1E5DCE43D70  size 231
// name sub_1E5DCE43D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE43D70(
        char *a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        char a8,
        char *a9,
        char *a10,
        __int64 a11,
        __int64 a12)
{
  char *v12; // rsi
  __int64 v16; // [rsp+88h] [rbp+20h]

  v16 = a4 - a11;
  v12 = sub_1E5DCE430E0(a9, a2, a10, a4 - a11, a12, a6, a7);
  sub_1E5DCE42510(a1, a9, v12, a11, a12, a6, a7, a8);
  return sub_1E5DCE42510(v12, a10, a3, v16, a5 - a12, a6, a7, a8);
}

