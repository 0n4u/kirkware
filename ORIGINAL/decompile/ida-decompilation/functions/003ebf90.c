// RVA 0x3EBF90  EA 0x1E5DCFEBF90  size 1063
// name sub_1E5DCFEBF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBF90(__int64 a1, const CHAR *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // rax
  void *v11; // rdi
  __int64 v12; // rax
  void *v13; // rsi
  __int64 v14; // rdi
  _BYTE *v15; // rax
  __int64 v16; // r9
  _BYTE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rax
  void *v20; // rdi
  __int64 v21; // r15
  __int64 v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rdi
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  unsigned __int64 v33; // rdi
  char v34; // cl
  __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // r9
  LPVOID lpMem; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v39; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v41[4]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v42[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v43[1024]; // [rsp+80h] [rbp-80h] BYREF

  v8 = 90;
  if ( !a2 )
    return 0;
  if ( a3 && a4 )
  {
    v39 = nullptr;
    if ( (unsigned int)sub_1E5DD16BE50(a2, "sha256//", 8) )
    {
      v21 = sub_1E5DCFE7E80(a2, "rb");
      if ( v21 )
      {
        sub_1E5DCFE85A0(v41, 0x100000);
        if ( !(unsigned int)sub_1E5DD0CCF50(v21, 0, 2) )
        {
          v22 = (int)sub_1E5DD0CF8AC(v21);
          if ( !(unsigned int)sub_1E5DD0CCF50(v21, 0, 0) && (unsigned int)v22 <= 0x100000 )
          {
            v23 = sub_1E5DCC05B00(v22);
            v24 = v23;
            if ( a4 <= v23 )
            {
              v25 = v23;
              while ( 1 )
              {
                v26 = v25;
                if ( v25 > 0x400 )
                  v26 = 1024;
                if ( v26 != sub_1E5DD0CCB6C(v43, 1, v26, v21)
                  || (unsigned int)sub_1E5DCFE8560((__int64)v41, (__int64)v43, v26) )
                {
                  break;
                }
                v25 -= v26;
                if ( !v25 )
                {
                  v27 = sub_1E5DCC0EAB0((__int64)v41);
                  if ( a4 == v24 )
                  {
                    if ( (unsigned int)sub_1E5DD16BBF0(a3, v27, a4, v28) )
                      break;
                    v8 = 0;
                  }
                  else
                  {
                    v29 = v27;
                    if ( !v27 )
                      break;
                    sub_1E5DCFE85A0(v42, 0x100000);
                    v30 = sub_1E5DD0BDE40(v29, "-----BEGIN PUBLIC KEY-----");
                    if ( !v30 || v30 != v29 && *(_BYTE *)(v30 - 1) != 10 )
                      break;
                    v31 = v30 - v29 + 26;
                    v32 = sub_1E5DD0BDE40(v30 + 26, "\n-----END PUBLIC KEY-----");
                    if ( !v32 )
                      break;
                    v33 = v32 - v29;
                    if ( v31 < v32 - v29 )
                    {
                      do
                      {
                        v34 = *(_BYTE *)(v31 + v29);
                        if ( v34 != 10 && v34 != 13 && (unsigned int)sub_1E5DCFE8560((__int64)v42, v31 + v29, 1) )
                          goto LABEL_56;
                      }
                      while ( ++v31 < v33 );
                    }
                    v35 = sub_1E5DCC0EAB0((__int64)v42);
                    v36 = sub_1E5DD011B00(v35, &v39, &v40);
                    sub_1E5DCFE8570((__int64)v42);
                    if ( v36 || a4 != v40 )
                      break;
                    v8 = 90;
                    if ( !(unsigned int)sub_1E5DD16BBF0(a3, v39, a4, v37) )
                      v8 = 0;
                  }
                  goto LABEL_57;
                }
              }
            }
          }
LABEL_56:
          v8 = 90;
        }
LABEL_57:
        sub_1E5DCFE8570((__int64)v41);
        off_1E5DD2F6DA0(v39);
        v39 = nullptr;
        sub_1E5DD0CBCA8(v21);
      }
    }
    else
    {
      lpMem = nullptr;
      if ( *((_QWORD *)off_1E5DD2F6FC8 + 21) )
      {
        v10 = off_1E5DD2F6D98(32);
        v11 = (void *)v10;
        if ( !v10 )
          return 27;
        v8 = (*((__int64 (__fastcall **)(__int64, unsigned __int64, __int64, __int64))off_1E5DD2F6FC8 + 21))(
               a3,
               a4,
               v10,
               32);
        if ( !v8 )
          v8 = sub_1E5DD011D90(v11, 32, &lpMem, &v39);
        off_1E5DD2F6DA0(v11);
        if ( !v8 )
        {
          sub_1E5DCFE9190(a1, " public key hash: sha256//%s", (const char *)lpMem);
          v12 = off_1E5DD2F6DB0(a2);
          v13 = (void *)v12;
          if ( !v12 )
          {
            off_1E5DD2F6DA0(lpMem);
            return 27;
          }
          v14 = v12;
          while ( 1 )
          {
            v15 = (_BYTE *)sub_1E5DD0BDE40(v14, ";sha256//");
            v17 = v15;
            if ( v15 )
              *v15 = 0;
            v18 = v14 + 8;
            v19 = -1;
            do
              ++v19;
            while ( *(_BYTE *)(v18 + v19) );
            v20 = lpMem;
            if ( v39 == (LPVOID)v19 && !(unsigned int)sub_1E5DD16BBF0(lpMem, v18, v39, v16) )
              break;
            if ( !v17 )
              goto LABEL_24;
            *v17 = 59;
            v14 = sub_1E5DD0BDE40(v17, "sha256//");
            if ( !v14 )
            {
              v20 = lpMem;
LABEL_24:
              v8 = 90;
              goto LABEL_25;
            }
          }
          v8 = 0;
LABEL_25:
          off_1E5DD2F6DA0(v20);
          lpMem = nullptr;
          off_1E5DD2F6DA0(v13);
        }
      }
    }
  }
  return v8;
}

