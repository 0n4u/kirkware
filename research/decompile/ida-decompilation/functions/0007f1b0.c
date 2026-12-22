// RVA 0x7F1B0  EA 0x1E5DCC7F1B0  size 660
// name sub_1E5DCC7F1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F1B0(__int64 a1)
{
  __int64 *v2; // r15
  unsigned __int64 v3; // rdi
  __int64 *v4; // rsi
  __int64 v5; // rbx
  unsigned __int64 *v6; // rdx
  unsigned __int64 v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  __int128 *v11; // rax
  const WCHAR *v12; // rax
  void *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  __int64 v18[2]; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-39h]
  unsigned __int64 v20; // [rsp+68h] [rbp-31h]
  unsigned __int64 v21[4]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v22[4]; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int64 v23[4]; // [rsp+B0h] [rbp+17h] BYREF

  sub_1E5DCC52D50(v18, a1, 1u);
  if ( sub_1E5DCC55BA0(a1, 2u) )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v7 = v19;
    v8 = v18;
    if ( v20 > 0xF )
      v8 = (__int64 *)v18[0];
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v19 > 0xF )
    {
      if ( (v19 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v19 | 0xF;
        if ( (v19 | 0xF) < 0x16 )
          v9 = 22;
      }
      *(_QWORD *)&v15 = sub_1E5DCC108E0(v9 + 1);
      v16 = v7;
      v17 = v9;
      sub_1E5DD16B4D0(v15, v8, v7 + 1);
      v10 = v9;
    }
    else
    {
      v16 = v19;
      v10 = 15;
      v17 = 15;
      v15 = *(_OWORD *)v8;
    }
    v11 = &v15;
    if ( v10 > 0xF )
      v11 = (__int128 *)v15;
    v22[0] = v11;
    v22[1] = v7;
    sub_1E5DCC881C0(v21, v22, 0);
    v12 = (const WCHAR *)sub_1E5DCC7AD60((__int64)v21, (__int64)v22);
    sub_1E5DCC7AA90(v12, v23);
    sub_1E5DCC877E0(v22);
    sub_1E5DCC877E0(v21);
    sub_1E5DCC10CE0((__int64)&v15);
    v6 = v23;
  }
  else
  {
    v2 = sub_1E5DCC52D50((__int64 *)v23, a1, 2u);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v3 = v19;
    v4 = v18;
    if ( v20 > 0xF )
      v4 = (__int64 *)v18[0];
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v19 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_30;
    if ( v19 > 0xF )
    {
      if ( (v19 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v5 = v19 | 0xF;
        if ( (v19 | 0xF) < 0x16 )
          v5 = 22;
      }
      *(_QWORD *)&v15 = sub_1E5DCC108E0(v5 + 1);
      v16 = v3;
      v17 = v5;
      sub_1E5DD16B4D0(v15, v4, v3 + 1);
    }
    else
    {
      v16 = v19;
      v17 = 15;
      v15 = *(_OWORD *)v4;
    }
    v6 = sub_1E5DCC7F0E0(v21, &v15, v2);
  }
  sub_1E5DCC55850(a1, v6);
  if ( v20 > 0xF )
  {
    v13 = (void *)v18[0];
    if ( v20 + 1 < 0x1000 || (v13 = *(void **)(v18[0] - 8), (unsigned __int64)(v18[0] - (_QWORD)v13 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      return 1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_30:
    sub_1E5DCC05CE0();
  }
  return 1;
}

