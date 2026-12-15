// RVA 0x347B00  EA 0x1E5DCF47B00  size 631
// name sub_1E5DCF47B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCF47B00(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **result; // rax
  __int64 v6; // rdx
  __int64 v7; // r12
  __int128 *v8; // r13
  __int64 v9; // rbp
  __int128 v10; // xmm0
  __int64 v11; // rsi
  __int64 v12; // r14
  __int128 v13; // xmm1
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rbp
  __int128 *v17; // rdx
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r14
  __int64 v22; // r8
  int v23; // eax
  __int128 v24; // [rsp+20h] [rbp-78h] BYREF
  __int128 v25; // [rsp+30h] [rbp-68h]
  _OWORD v26[2]; // [rsp+40h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+8h]
  __int64 v29; // [rsp+A8h] [rbp+10h]
  __int64 v30; // [rsp+B8h] [rbp+20h]

  result = &retaddr;
  v6 = (a2 - a1) >> 6;
  v29 = v6;
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = (__int128 *)(a1 + (v7 << 6) + 48);
    v28 = v6 - 1;
    v9 = (v6 - 1) >> 1;
    v30 = v9;
    do
    {
      v10 = *(v8 - 7);
      v8 -= 4;
      v11 = --v7;
      v12 = v7;
      v24 = v10;
      v25 = *(v8 - 2);
      *((_QWORD *)v8 - 3) = 15;
      *((_BYTE *)v8 - 48) = 0;
      *((_QWORD *)v8 - 4) = 0;
      v13 = *v8;
      v26[0] = *(v8 - 1);
      v26[1] = v13;
      *((_BYTE *)v8 - 16) = 0;
      *(_QWORD *)v8 = 0;
      *((_QWORD *)v8 + 1) = 15;
      if ( v7 < v9 )
      {
        do
        {
          v12 = ((__int64)sub_1E5DCC2E140(
                            (_QWORD *)(a1 + ((2 * v12 + 2) << 6)),
                            (_QWORD *)(a1 + ((2 * v12 + 2) << 6) - 64),
                            a3,
                            a4) >> 63)
              + 2 * v12
              + 2;
          v14 = a1 + (v12 << 6);
          sub_1E5DCC1EB30((v11 << 6) + a1, v14);
          sub_1E5DCC1EB30((v11 << 6) + a1 + 32, v14 + 32);
          v11 = v12;
        }
        while ( v12 < v9 );
        v6 = v29;
      }
      if ( v11 == v9 && (v6 & 1) == 0 )
      {
        v15 = v6 << 6;
        sub_1E5DCC1EB30((v11 << 6) + a1, (v6 << 6) + a1 - 64);
        sub_1E5DCC1EB30((v11 << 6) + a1 + 32, v15 + a1 - 32);
        v11 = v28;
      }
      if ( v7 < v11 )
      {
        do
        {
          v16 = (v11 - 1) >> 1;
          v17 = &v24;
          v18 = (_QWORD *)(a1 + (v16 << 6));
          v19 = v18;
          if ( *((_QWORD *)&v25 + 1) > 0xFu )
            v17 = (__int128 *)v24;
          v20 = v18[2];
          if ( v18[3] > 0xFu )
            v19 = (_QWORD *)*v18;
          v21 = v25;
          v22 = v18[2];
          if ( (unsigned __int64)v25 < v20 )
            v22 = v25;
          v23 = sub_1E5DD16BBF0(v19, v17, v22, a4);
          if ( v23 )
          {
            if ( v23 >= 0 )
              break;
          }
          else if ( v20 >= v21 )
          {
            break;
          }
          sub_1E5DCC1EB30((v11 << 6) + a1, (__int64)v18);
          sub_1E5DCC1EB30((v11 << 6) + a1 + 32, (__int64)(v18 + 4));
          v11 = (v11 - 1) >> 1;
        }
        while ( v7 < v16 );
        v9 = v30;
      }
      sub_1E5DCC1EB30((v11 << 6) + a1, (__int64)&v24);
      sub_1E5DCC1EB30((v11 << 6) + a1 + 32, (__int64)v26);
      sub_1E5DCCEA930((__int64)&v24);
      v6 = v29;
      result = nullptr;
    }
    while ( v7 > 0 );
  }
  return result;
}

