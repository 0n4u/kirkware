// RVA 0x7F760  EA 0x1E5DCC7F760  size 559
// name sub_1E5DCC7F760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F760(__int64 a1)
{
  __int64 *v2; // r15
  unsigned __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rbx
  unsigned __int64 *v6; // rax
  unsigned __int64 v7; // rdi
  __int64 *v8; // r14
  __int64 v9; // rbx
  void *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h]
  __int64 v15[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-19h]
  unsigned __int64 v17; // [rsp+68h] [rbp-11h]
  __int64 v18[4]; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v19[4]; // [rsp+90h] [rbp+17h] BYREF

  sub_1E5DCC52D50(v15, a1, 1u);
  if ( sub_1E5DCC55BA0(a1, 2u) )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v7 = v16;
    v8 = v15;
    if ( v17 > 0xF )
      v8 = (__int64 *)v15[0];
    v9 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v16 > 0xF )
    {
      if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v9 = v16 | 0xF;
        if ( (v16 | 0xF) < 0x16 )
          v9 = 22;
      }
      *(_QWORD *)&v12 = sub_1E5DCC108E0(v9 + 1);
      v13 = v7;
      v14 = v9;
      sub_1E5DD16B4D0(v12, v8, v7 + 1);
    }
    else
    {
      v13 = v16;
      v14 = 15;
      v12 = *(_OWORD *)v8;
    }
    v6 = sub_1E5DCC7F450(v19, &v12);
  }
  else
  {
    v2 = sub_1E5DCC52D50(v18, a1, 2u);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v3 = v16;
    v4 = v15;
    if ( v17 > 0xF )
      v4 = (__int64 *)v15[0];
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16 > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_28;
    if ( v16 > 0xF )
    {
      if ( (v16 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v5 = v16 | 0xF;
        if ( (v16 | 0xF) < 0x16 )
          v5 = 22;
      }
      *(_QWORD *)&v12 = sub_1E5DCC108E0(v5 + 1);
      v13 = v3;
      v14 = v5;
      sub_1E5DD16B4D0(v12, v4, v3 + 1);
    }
    else
    {
      v13 = v16;
      v14 = 15;
      v12 = *(_OWORD *)v4;
    }
    v6 = sub_1E5DCC7F5E0(v19, &v12, v2);
  }
  sub_1E5DCC55850(a1, v6);
  if ( v17 > 0xF )
  {
    v10 = (void *)v15[0];
    if ( v17 + 1 < 0x1000 || (v10 = *(void **)(v15[0] - 8), (unsigned __int64)(v15[0] - (_QWORD)v10 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v10);
      return 1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_28:
    sub_1E5DCC05CE0();
  }
  return 1;
}

