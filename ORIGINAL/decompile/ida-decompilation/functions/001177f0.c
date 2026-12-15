// RVA 0x1177F0  EA 0x1E5DCD177F0  size 769
// name sub_1E5DCD177F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD177F0(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  void **v4; // rax
  _WORD *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  void **v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  void **v11; // rcx
  void **v12; // rbx
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  const CHAR *v15; // rdx
  __int128 v16; // xmm0
  bool v17; // zf
  void *v18; // rcx
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v21[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+58h] [rbp-28h]
  void *v24[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]
  unsigned __int64 v26; // [rsp+78h] [rbp-8h]

  *(_BYTE *)(a1 + 28) = 0;
  if ( !a2 )
    return a1;
  if ( *(_BYTE *)(a2 + 32) != 1 )
  {
    if ( *(_BYTE *)(a2 + 32) == 2 )
    {
      *(_DWORD *)a1 = *(_DWORD *)a2;
      *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
      *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
      *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
      *(_BYTE *)(a1 + 28) = 1;
    }
    return a1;
  }
  sub_1E5DCC0F400((__int64)v24, a2);
  v4 = v24;
  v5 = v24[0];
  v6 = v26;
  if ( v26 > 0xF )
    v4 = (void **)v24[0];
  if ( v25 != 9 )
    goto LABEL_17;
  v7 = (__int64)*v4 - 0x736F686C61636F6CLL;
  if ( *v4 == (void *)0x736F686C61636F6CLL )
    v7 = *((unsigned __int8 *)v4 + 8) - 116LL;
  if ( v7 )
  {
LABEL_17:
    v11 = v24;
    if ( v26 > 0xF )
      v11 = (void **)v24[0];
    if ( v25 != 13 || (unsigned int)sub_1E5DD16BBF0(v11, "ip6-localhost", 13, v3) )
      goto LABEL_33;
    if ( v6 >= 3 )
    {
      v12 = v24;
      if ( v6 > 0xF )
        v12 = (void **)v5;
      v25 = 3;
      sub_1E5DD16B4D0(v12, "::1", 3);
      *((_BYTE *)v12 + 3) = 0;
      v5 = v24[0];
      goto LABEL_32;
    }
    v13 = v6 >> 1;
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v14 = 15;
      if ( v13 + v6 > 0xF )
        v14 = v13 + v6;
    }
    v5 = (_WORD *)sub_1E5DCC108E0(v14 + 1);
    v25 = 3;
    v26 = v14;
    *v5 = *(_WORD *)"::1";
    v5[1] = (unsigned __int8)a1_0[2];
    goto LABEL_29;
  }
  if ( v26 < 9 )
  {
    v9 = v26 >> 1;
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v26 <= 0x7FFFFFFFFFFFFFFFLL - (v26 >> 1) )
    {
      v10 = 15;
      if ( v26 + v9 > 0xF )
        v10 = v26 + v9;
    }
    v5 = (_WORD *)sub_1E5DCC108E0(v10 + 1);
    v25 = 9;
    v26 = v10;
    *(_QWORD *)v5 = *(_QWORD *)"127.0.0.1";
    v5[4] = (unsigned __int8)pszAddrString[8];
LABEL_29:
    if ( v6 > 0xF )
      sub_1E5DCC11830((__int64)v24, v24[0], v6);
    v24[0] = v5;
    goto LABEL_32;
  }
  v8 = v24;
  if ( v26 > 0xF )
    v8 = (void **)v24[0];
  v25 = 9;
  sub_1E5DD16B4D0(v8, "127.0.0.1", 9);
  *((_BYTE *)v8 + 9) = 0;
  v5 = v24[0];
LABEL_32:
  v6 = v26;
LABEL_33:
  v15 = (const CHAR *)v24;
  if ( v6 > 0xF )
    v15 = (const CHAR *)v5;
  LODWORD(v20) = 0;
  *((_QWORD *)&v20 + 1) = &off_1E5DD2FAA68;
  sub_1E5DCCD8EA0((__int64)v21, v15, &v20);
  if ( (_DWORD)v20 )
    goto LABEL_46;
  v16 = v22;
  *(_DWORD *)a1 = v21[0];
  v17 = *(_BYTE *)(a1 + 28) == 0;
  *(_DWORD *)(a1 + 4) = v21[1];
  *(_OWORD *)(a1 + 8) = v16;
  *(_DWORD *)(a1 + 24) = v23;
  if ( v17 )
    *(_BYTE *)(a1 + 28) = 1;
  if ( v26 > 0xF )
  {
    v18 = v24[0];
    if ( v26 + 1 < 0x1000
      || (v18 = *((void **)v24[0] - 1), (unsigned __int64)((char *)v24[0] - (char *)v18 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v18);
      return a1;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_46:
    sub_1E5DCCD62E0(&v20);
  }
  return a1;
}

