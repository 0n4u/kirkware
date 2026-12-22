// RVA 0x84910  EA 0x1E5DCC84910  size 382
// name sub_1E5DCC84910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC84910(unsigned __int64 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 *v6; // rdi
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbp
  __int64 v14; // r8
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rbp
  __int64 v17; // rbx
  _WORD *v18; // rcx

  v3 = a1[3];
  v6 = a1;
  if ( v3 >= a2 )
  {
    a1[2] = a2;
  }
  else
  {
    v7 = a1[2];
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 - v7 )
      sub_1E5DCC05CE0();
    v9 = a2 | 7;
    if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL || (v10 = v3 >> 1, v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1)) )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v8 = v9;
      if ( v9 < v3 + v10 )
        v8 = v3 + v10;
      v11 = v8 + 1;
      if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v11, v10);
    }
    v12 = sub_1E5DCC108E0(2 * v11);
    v6[2] = a2;
    v13 = v12;
    v6[3] = v8;
    v14 = 2 * v7 + 2;
    if ( v3 <= 7 )
    {
      sub_1E5DD16B4D0(v12, v6, v14);
    }
    else
    {
      v15 = *v6;
      sub_1E5DD16B4D0(v12, *v6, v14);
      sub_1E5DCC88D00(v6, v15, v3);
    }
    *v6 = v13;
  }
  v16 = v6;
  if ( v6[3] > 7 )
    v16 = (_QWORD *)*v6;
  v17 = 2LL * *(_QWORD *)(a3 + 8);
  sub_1E5DD16B4D0(v16, *(_QWORD *)a3, v17);
  v18 = (_WORD *)((char *)v16 + v17);
  if ( *(_BYTE *)(a3 + 16) )
    *v18++ = 92;
  sub_1E5DD16B4D0(v18, *(_QWORD *)(a3 + 24), 2LL * *(_QWORD *)(a3 + 32));
  v6[2] = a2;
  if ( v6[3] > 7 )
    v6 = (unsigned __int64 *)*v6;
  *((_WORD *)v6 + a2) = 0;
  return 0;
}

