// RVA 0x2EA4A0  EA 0x1E5DCEEA4A0  size 675
// name sub_1E5DCEEA4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEA4A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  signed __int64 v6; // rdx
  __int64 v7; // r14
  signed __int64 v8; // r12
  __int64 v9; // rbp
  __int128 *v10; // r13
  __int128 v11; // xmm0
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int128 v14; // xmm1
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned __int64 v18; // r12
  __int64 v19; // rsi
  __int128 *v20; // rdx
  _QWORD *v21; // rdi
  unsigned __int64 v22; // rbp
  _QWORD *v23; // rcx
  unsigned __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  void *v29; // rcx
  __int128 v30; // [rsp+30h] [rbp-68h] BYREF
  __int128 v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+50h] [rbp-48h]
  __int64 v33; // [rsp+A0h] [rbp+8h]
  signed __int64 v34; // [rsp+A8h] [rbp+10h]
  signed __int64 v35; // [rsp+B8h] [rbp+20h]

  result = 0xCCCCCCCCCCCCCCCDuLL;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v34 = v6;
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = v6 - 1;
    v9 = (v6 - 1) >> 1;
    v35 = v6 - 1;
    v33 = v9;
    v10 = (__int128 *)(a1 + 8 * (v7 + 4 * v7 + 2));
    while ( 1 )
    {
      v11 = *(__int128 *)((char *)v10 - 56);
      v10 = (__int128 *)((char *)v10 - 40);
      v12 = --v7;
      v13 = v7;
      v14 = *v10;
      v30 = v11;
      v31 = v14;
      *((_BYTE *)v10 - 16) = 0;
      *(_QWORD *)v10 = 0;
      *((_QWORD *)v10 + 1) = 15;
      v32 = *((_QWORD *)v10 + 2);
      if ( v7 < v9 )
      {
        do
        {
          v13 = ((__int64)sub_1E5DCC2E140(
                            (_QWORD *)(a1 + 40 * (2 * v13 + 2)),
                            (_QWORD *)(a1 + 40 * (2 * v13 + 2) - 40),
                            a3,
                            a4) >> 63)
              + 2 * v13
              + 2;
          v15 = a1 + 40 * v12;
          sub_1E5DCC1EB30(v15, a1 + 40 * v13);
          *(_QWORD *)(v15 + 32) = *(_QWORD *)(a1 + 40 * v13 + 32);
          v12 = v13;
        }
        while ( v13 < v9 );
        v6 = v34;
      }
      if ( v12 == v9 && (v6 & 1) == 0 )
      {
        v16 = a1 + 40 * v6;
        v17 = a1 + 40 * v12;
        sub_1E5DCC1EB30(v17, v16 - 40);
        *(_QWORD *)(v17 + 32) = *(_QWORD *)(v16 - 8);
        v12 = v8;
      }
      if ( v7 < v12 )
      {
        v18 = v31;
        do
        {
          v19 = (v12 - 1) >> 1;
          v20 = &v30;
          if ( *((_QWORD *)&v31 + 1) > 0xFu )
            v20 = (__int128 *)v30;
          v21 = (_QWORD *)(a1 + 40 * v19);
          v22 = v21[2];
          v23 = v21;
          if ( v21[3] > 0xFu )
            v23 = (_QWORD *)*v21;
          v24 = v21[2];
          if ( v18 < v22 )
            v24 = v18;
          v25 = sub_1E5DD16BBF0(v23, v20, v24, a4);
          if ( v25 )
          {
            if ( v25 >= 0 )
              break;
          }
          else if ( v22 >= v18 )
          {
            break;
          }
          v26 = a1 + 40 * v12;
          sub_1E5DCC1EB30(v26, a1 + 40 * v19);
          *(_QWORD *)(v26 + 32) = v21[4];
          v12 = v19;
        }
        while ( v7 < v19 );
        v9 = v33;
        v8 = v35;
      }
      v27 = a1 + 40 * v12;
      sub_1E5DCC1EB30(v27, (__int64)&v30);
      v28 = *((_QWORD *)&v31 + 1);
      result = v32;
      *(_QWORD *)(v27 + 32) = v32;
      if ( v28 > 0xF )
      {
        v29 = (void *)v30;
        if ( v28 + 1 >= 0x1000 )
        {
          v29 = *(void **)(v30 - 8);
          if ( (unsigned __int64)(v30 - (_QWORD)v29 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEEA742LL);
          }
        }
        result = sub_1E5DD09C290(v29);
      }
      if ( v7 <= 0 )
        break;
      v6 = v34;
    }
  }
  return result;
}

