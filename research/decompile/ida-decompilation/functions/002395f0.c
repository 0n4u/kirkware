// RVA 0x2395F0  EA 0x1E5DCE395F0  size 435
// name sub_1E5DCE395F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE395F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 *v3; // rbp
  __int64 v4; // rcx
  unsigned __int64 *v5; // r15
  _QWORD *v6; // r14
  _QWORD *v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // r12
  bool v17; // cf
  unsigned __int64 v18; // rbp
  _QWORD *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // r9
  char *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // r8
  unsigned __int64 *v28; // [rsp+50h] [rbp+8h]

  v3 = a3 + 2;
  v4 = a3[2];
  v5 = a3 + 3;
  v6 = a3;
  v8 = a3;
  if ( a3[3] > 0xFu )
    v8 = (_QWORD *)*a3;
  v28 = a3 + 2;
  if ( !v4 )
  {
    v5 = a3 + 3;
LABEL_5:
    v9 = -1;
    goto LABEL_6;
  }
  v22 = (char *)v8 + v4;
  LOBYTE(a3) = 58;
  v23 = sub_1E5DD09F690(v8, (char *)v8 + v4, a3);
  v3 = v28;
  if ( (char *)v23 == v22 )
    goto LABEL_5;
  v9 = v23 - (_QWORD)v8;
LABEL_6:
  v10 = v9 + 1;
  if ( v9 == -1 )
    v10 = 0;
  v11 = v6;
  if ( v6[3] > 0xFu )
    v11 = (_QWORD *)*v6;
  v12 = sub_1E5DD0C6CB4((char *)v11 + v10, 0, 10);
  v14 = *v3;
  v15 = v12;
  v16 = *v5;
  v17 = *v3 < v9;
  v18 = v9;
  if ( v17 )
    v18 = v14;
  v19 = v6;
  if ( v16 > 0xF )
    v19 = (_QWORD *)*v6;
  v20 = v18;
  if ( v18 > 4 )
    v20 = 4;
  if ( (unsigned int)sub_1E5DD16BBF0(v19, "node", v20, v13) || v18 != 4 )
  {
    v24 = v6;
    if ( v16 > 0xF )
      v24 = (_QWORD *)*v6;
    if ( (unsigned int)sub_1E5DD16BBF0(v24, "link", v20, v21) || v18 != 4 )
    {
      if ( v6[2] < v9 )
        v9 = v6[2];
      if ( v6[3] > 0xFu )
        v6 = (_QWORD *)*v6;
      v26 = v9;
      if ( v9 > 3 )
        v26 = 3;
      if ( !(unsigned int)sub_1E5DD16BBF0(v6, "pin", v26, v25) && v9 == 3 )
      {
        *(_QWORD *)a2 = v15;
        *(_DWORD *)(a2 + 8) = 3;
      }
      else
      {
        *(_QWORD *)a2 = v15;
        *(_DWORD *)(a2 + 8) = 1;
      }
    }
    else
    {
      *(_QWORD *)a2 = v15;
      *(_DWORD *)(a2 + 8) = 2;
    }
  }
  else
  {
    *(_QWORD *)a2 = v15;
    *(_DWORD *)(a2 + 8) = 1;
  }
  return a2;
}

