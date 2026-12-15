// RVA 0x4344C0  EA 0x1E5DD0344C0  size 964
// name sub_1E5DD0344C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0344C0(CHAR *pszAddrString, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // rbx
  CHAR *v3; // r14
  int v4; // r15d
  __int64 v5; // rax
  CHAR *v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int8 v8; // al
  __int64 v9; // r13
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int8 *v12; // r9
  unsigned int v13; // esi
  __int64 v14; // rax
  _BYTE *v15; // rdi
  unsigned int v16; // edi
  int v17; // esi
  unsigned int v18; // edi
  __int64 v19; // r9
  bool v20; // zf
  u_long v21; // edi
  bool v23; // al
  unsigned __int8 *v24; // rdx
  unsigned __int8 v25; // al
  u_long hostlong; // [rsp+20h] [rbp-178h] BYREF
  u_long pAddrBuf; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v28[16]; // [rsp+30h] [rbp-168h] BYREF
  CHAR v29[16]; // [rsp+40h] [rbp-158h] BYREF
  CHAR v30[128]; // [rsp+50h] [rbp-148h] BYREF
  CHAR pszAddrStringa[128]; // [rsp+D0h] [rbp-C8h] BYREF

  v2 = a2;
  v3 = pszAddrString;
  if ( pszAddrString && *pszAddrString && a2 && *a2 )
  {
    v4 = 0;
    if ( *a2 == 42 && !a2[1] )
      return 1;
    if ( *pszAddrString != 91 )
    {
      v7 = -1;
      do
        ++v7;
      while ( pszAddrString[v7] );
      if ( inet_pton(2, pszAddrString, &pAddrBuf) == 1 )
      {
        v4 = 1;
      }
      else if ( v3[v7 - 1] == 46 )
      {
        --v7;
      }
LABEL_17:
      v8 = *v2;
      if ( *v2 )
      {
        v9 = 0x100100000200LL;
        while ( 1 )
        {
          v10 = 0;
          do
          {
            if ( v8 != 32 )
            {
              v11 = v8;
              if ( v8 != 9 )
                break;
            }
            v8 = *++v2;
            v11 = v8;
          }
          while ( v8 );
          v12 = v2;
          if ( !(_BYTE)v11 )
            goto LABEL_64;
          do
          {
            if ( (unsigned __int8)v11 <= 0x2Cu && _bittest64(&v9, v11) )
              break;
            v11 = *++v2;
            ++v10;
          }
          while ( (_BYTE)v11 );
          if ( !v10 )
            goto LABEL_64;
          if ( v4 )
          {
            v13 = 0;
            if ( v10 < 0x80 )
            {
              sub_1E5DD16B4D0(v30, v12, v10);
              v30[v10] = 0;
              v14 = sub_1E5DD0BDD7C(v30, 47);
              v15 = (_BYTE *)v14;
              if ( v14 )
              {
                v13 = sub_1E5DD0D3494(v14 + 1);
                *v15 = 0;
              }
              if ( v4 == 2 )
              {
                if ( v13 )
                {
                  v18 = v13;
                  v17 = v13 & 7;
                  v16 = v18 >> 3;
                  if ( v16 > 0x10 || v16 == 16 && v17 )
                    goto LABEL_64;
                }
                else
                {
                  v16 = 16;
                  v17 = 0;
                }
                if ( inet_pton(23, v3, v29) == 1
                  && inet_pton(23, v30, v28) == 1
                  && (!v16 || !(unsigned int)sub_1E5DD16BBF0(v29, v28, v16, v19)) )
                {
                  if ( !v17 )
                    return 1;
                  v20 = (((unsigned __int8)v29[v16] ^ (unsigned __int8)v28[v16]) & (255 << (8 - v17))) == 0;
                  goto LABEL_63;
                }
              }
              else
              {
                pAddrBuf = 0;
                hostlong = 0;
                if ( v13 <= 0x20 && inet_pton(2, v3, &pAddrBuf) == 1 && inet_pton(2, v30, &hostlong) == 1 )
                {
                  if ( (v13 & 0xFFFFFFDF) == 0 )
                  {
                    v23 = pAddrBuf == hostlong;
                    goto LABEL_62;
                  }
                  v21 = htonl(pAddrBuf);
                  if ( ((v21 ^ htonl(hostlong)) & (-1 << (32 - v13))) == 0 )
                    return 1;
                }
              }
            }
          }
          else
          {
            if ( v12[v10 - 1] != 46 || (--v10, v10) )
            {
              if ( *v12 == 46 )
              {
                ++v12;
                --v10;
              }
            }
            if ( v10 == v7 )
            {
              v23 = sub_1E5DCFE8420(v12, (unsigned __int8 *)v3, v7);
              goto LABEL_62;
            }
            if ( v10 < v7 )
            {
              v24 = (unsigned __int8 *)&v3[v7 - v10];
              v23 = *(v24 - 1) == 46 && sub_1E5DCFE8420(v12, v24, v10);
LABEL_62:
              v20 = !v23;
LABEL_63:
              if ( !v20 )
                return 1;
            }
          }
LABEL_64:
          while ( 1 )
          {
            v25 = *v2;
            if ( *v2 != 32 && v25 != 9 )
              break;
            ++v2;
          }
          if ( v25 == 44 )
          {
            do
              v8 = *++v2;
            while ( v8 == 44 );
            if ( v8 )
              continue;
          }
          return 0;
        }
      }
      return 0;
    }
    v5 = sub_1E5DD0BDD7C(pszAddrString, 93);
    if ( v5 )
    {
      v6 = v3 + 1;
      v7 = v5 - (_QWORD)v6;
      if ( (unsigned __int64)(v5 - (_QWORD)v6) < 0x80 )
      {
        sub_1E5DD16B4D0(pszAddrStringa, v6, v7);
        pszAddrStringa[v7] = 0;
        v3 = pszAddrStringa;
        v4 = 2;
        goto LABEL_17;
      }
    }
  }
  return 0;
}

