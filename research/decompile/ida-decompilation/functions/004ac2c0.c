// RVA 0x4AC2C0  EA 0x1E5DD0AC2C0  size 591
// name sub_1E5DD0AC2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0AC2C0(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _QWORD *v7; // r12
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 result; // rax
  __int64 v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdi
  _QWORD *v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]

  v7 = a1 + 1;
  v26 = a1 + 1;
  v8 = *a1;
  v27 = *a1;
  v9 = a1[1];
  result = a1[2] - v9;
  if ( !a4 )
    return result;
  if ( a4 <= result )
  {
    if ( a4 >= v9 - a2 )
    {
      v25 = a2 + a4;
      sub_1E5DD16B4D0(a2 + a4, a2, v9 - a2);
      *v7 = v9 - a2 + v25;
    }
    else
    {
      v24 = v9 - a4;
      sub_1E5DD16B4D0(v9, v9 - a4, a4);
      *v7 = v9 + a4;
      sub_1E5DD16B4D0(v9 - (v24 - a2), a2, v24 - a2);
    }
    return sub_1E5DD16B4D0(a2, a3, a4);
  }
  v11 = v9 - v8;
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
    sub_1E5DCC21F50(a1);
  v28 = v11 + a4;
  v13 = a1[2] - v8;
  v14 = v13 >> 1;
  if ( v13 > 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
  {
    v15 = 0x8000000000000026uLL;
LABEL_6:
    v16 = sub_1E5DD09BEE4(v15);
    if ( !v16 )
      sub_1E5DD0C1FF4(v18, v17);
    v19 = (v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(v19 - 8) = v16;
    goto LABEL_16;
  }
  v12 = v11 + a4;
  if ( v14 + v13 >= v11 + a4 )
    v12 = v14 + v13;
  if ( v12 >= 0x1000 )
  {
    v15 = v12 + 39;
    if ( v12 + 39 < v12 )
      sub_1E5DCC05B10(v15);
    goto LABEL_6;
  }
  if ( v12 )
    v19 = sub_1E5DD09BEE4(v12);
  else
    v19 = 0;
LABEL_16:
  v20 = a2 - v27;
  sub_1E5DD16B4D0(v19 + a2 - v27, a3, a4);
  if ( a4 == 1 && a2 == v9 )
  {
    v21 = v11;
    v22 = v27;
    v23 = v19;
  }
  else
  {
    sub_1E5DD16B4D0(v19, v27, v20);
    v23 = a4 + v19 + v20;
    v21 = v9 - a2;
    v22 = a2;
  }
  sub_1E5DD16B4D0(v23, v22, v21);
  return sub_1E5DCC50E30(a1, v19, v28, v12, v26);
}

