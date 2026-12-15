// RVA 0x12D080  EA 0x1E5DCD2D080  size 330
// name sub_1E5DCD2D080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCD2D080(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbp
  __int64 v17; // rsi
  __int64 v18; // r12
  __int64 v19; // r13
  char *v20; // rbx

  v7 = a1[2];
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a2 )
    sub_1E5DCC05CE0();
  v11 = v7 + a2;
  v12 = (v7 + a2) | 0xF;
  v13 = a1[3];
  if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v14 = v13 >> 1;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
    {
      v8 = v12;
      if ( v12 < v13 + v14 )
        v8 = v13 + v14;
    }
  }
  v15 = sub_1E5DCC108E0(v8 + 1);
  a1[3] = v8;
  v16 = v15;
  v17 = v7 - a4 - a5;
  a1[2] = v11;
  v18 = a4 + v15;
  v19 = a4 + v15 + a7;
  if ( v13 <= 0xF )
  {
    sub_1E5DD16B4D0(v15, a1, a4);
    sub_1E5DD16B4D0(v18, a6, a7);
    sub_1E5DD16B4D0(v19, (char *)a1 + a4 + a5, v17 + 1);
  }
  else
  {
    v20 = (char *)*a1;
    sub_1E5DD16B4D0(v15, *a1, a4);
    sub_1E5DD16B4D0(v18, a6, a7);
    sub_1E5DD16B4D0(v19, &v20[a4 + a5], v17 + 1);
    sub_1E5DCC11830((__int64)a1, v20, v13);
  }
  *a1 = v16;
  return a1;
}

