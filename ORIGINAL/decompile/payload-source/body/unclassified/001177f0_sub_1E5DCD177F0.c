// RVA 0x1177f0  size 769 B  kind function
// class -
// symbol sub_1E5DCD177F0  category unclassified
// body is Hex-Rays output, unmodified: 001177f0.c
// RVA 0x1177F0  EA 0x1E5DCD177F0  size 769
// name sub_1E5DCD177F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD177F0(__int64 a1, __int64 a2)
{
  void **v3; // rax
  _WORD *v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  void **v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  void **v10; // rcx
  void **v11; // rbx
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  const CHAR *v14; // rdx
  __int128 v15; // xmm0
  bool v16; // zf
  void *v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-38h]
  int v22; // [rsp+58h] [rbp-28h]
  void *v23[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  unsigned __int64 v25; // [rsp+78h] [rbp-8h]

  *(_BYTE *)(a1 + 28) = 0;
  if ( !a2 )
    return a1;
  if ( *(_BYTE *)(a2 + 32) == 1 )
  {
    sub_1E5DCC0F400((__int64)v23, a2);
    v3 = v23;
    v4 = v23[0];
    v5 = v25;
    if ( v25 > 0xF )
      v3 = (void **)v23[0];
    if ( v24 != 9 )
      goto LABEL_17;
    v6 = (__int64)*v3 - 0x736F686C61636F6CLL;
    if ( *v3 == (void *)0x736F686C61636F6CLL )
      v6 = *((unsigned __int8 *)v3 + 8) - 116LL;
    if ( v6 )
    {
LABEL_17:
      v10 = v23;
      if ( v25 > 0xF )
        v10 = (void **)v23[0];
      if ( v24 != 13 || memcmp(v10, "ip6-localhost", 0xDu) )
        goto LABEL_33;
      if ( v5 >= 3 )
      {
        v11 = v23;
        if ( v5 > 0xF )
          v11 = (void **)v4;
        v24 = 3;
        memmove(v11, "::1", 3u);
        *((_BYTE *)v11 + 3) = 0;
        v4 = v23[0];
        goto LABEL_32;
      }
      v12 = v5 >> 1;
      v13 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v5 <= 0x7FFFFFFFFFFFFFFFLL - (v5 >> 1) )
      {
        v13 = 15;
        if ( v12 + v5 > 0xF )
          v13 = v12 + v5;
      }
      v4 = (_WORD *)operator_new(v13 + 1);
      v24 = 3;
      v25 = v13;
      *v4 = *(_WORD *)"::1";
      v4[1] = (unsigned __int8)a1_0[2];
    }
    else
    {
      if ( v25 >= 9 )
      {
        v7 = v23;
        if ( v25 > 0xF )
          v7 = (void **)v23[0];
        v24 = 9;
        memmove(v7, "127.0.0.1", 9u);
        *((_BYTE *)v7 + 9) = 0;
        v4 = v23[0];
LABEL_32:
        v5 = v25;
LABEL_33:
        v14 = (const CHAR *)v23;
        if ( v5 > 0xF )
          v14 = (const CHAR *)v4;
        LODWORD(v19) = 0;
        *((_QWORD *)&v19 + 1) = &off_1E5DD2FAA68;
        sub_1E5DCCD8EA0((__int64)v20, v14, &v19);
        if ( (_DWORD)v19 )
          sub_1E5DCCD62E0(&v19);
        v15 = v21;
        *(_DWORD *)a1 = v20[0];
        v16 = *(_BYTE *)(a1 + 28) == 0;
        *(_DWORD *)(a1 + 4) = v20[1];
        *(_OWORD *)(a1 + 8) = v15;
        *(_DWORD *)(a1 + 24) = v22;
        if ( v16 )
          *(_BYTE *)(a1 + 28) = 1;
        if ( v25 > 0xF )
        {
          v17 = v23[0];
          if ( v25 + 1 >= 0x1000 )
          {
            v17 = *((void **)v23[0] - 1);
            if ( (unsigned __int64)((char *)v23[0] - (char *)v17 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v17);
        }
        return a1;
      }
      v8 = v25 >> 1;
      v9 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v25 <= 0x7FFFFFFFFFFFFFFFLL - (v25 >> 1) )
      {
        v9 = 15;
        if ( v25 + v8 > 0xF )
          v9 = v25 + v8;
      }
      v4 = (_WORD *)operator_new(v9 + 1);
      v24 = 9;
      v25 = v9;
      *(_QWORD *)v4 = *(_QWORD *)"127.0.0.1";
      v4[4] = (unsigned __int8)pszAddrString[8];
    }
    if ( v5 > 0xF )
      sub_1E5DCC11830((__int64)v23, v23[0], v5);
    v23[0] = v4;
    goto LABEL_32;
  }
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

