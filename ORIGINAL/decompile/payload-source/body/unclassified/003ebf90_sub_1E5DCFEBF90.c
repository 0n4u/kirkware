// RVA 0x3ebf90  size 1063 B  kind function
// class -
// symbol sub_1E5DCFEBF90  category unclassified
// body is Hex-Rays output, unmodified: 003ebf90.c
// RVA 0x3EBF90  EA 0x1E5DCFEBF90  size 1063
// name sub_1E5DCFEBF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBF90(__int64 a1, const CHAR *a2, const void *a3, size_t a4)
{
  unsigned int v8; // ebx
  __int64 v10; // rax
  void *v11; // rdi
  __int64 v12; // rax
  void *v13; // rsi
  __int64 v14; // rdi
  _BYTE *v15; // rax
  _BYTE *v16; // rbx
  _BYTE *v17; // rdx
  __int64 v18; // rax
  void *v19; // rdi
  __int64 v20; // r15
  __int64 v21; // rbx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  __int64 v25; // rbx
  const void *v26; // rax
  _BYTE *v27; // rsi
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  char v32; // cl
  __int64 v33; // rax
  int v34; // ebx
  LPVOID lpMem; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v36; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v38[4]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v39[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v40[1024]; // [rsp+80h] [rbp-80h] BYREF

  v8 = 90;
  if ( !a2 )
    return 0;
  if ( a3 && a4 )
  {
    v36 = nullptr;
    if ( (unsigned int)sub_1E5DD16BE50(a2, "sha256//", 8) )
    {
      v20 = sub_1E5DCFE7E80(a2, "rb");
      if ( v20 )
      {
        sub_1E5DCFE85A0(v38, 0x100000);
        if ( !(unsigned int)sub_1E5DD0CCF50(v20, 0, 2) )
        {
          v21 = (int)sub_1E5DD0CF8AC(v20);
          if ( !(unsigned int)sub_1E5DD0CCF50(v20, 0, 0) && (unsigned int)v21 <= 0x100000 )
          {
            v22 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v21);
            v23 = v22;
            if ( a4 <= v22 )
            {
              v24 = v22;
              while ( 1 )
              {
                v25 = v24;
                if ( v24 > 0x400 )
                  v25 = 1024;
                if ( v25 != sub_1E5DD0CCB6C(v40, 1, v25, v20)
                  || (unsigned int)sub_1E5DCFE8560((__int64)v38, (__int64)v40, v25) )
                {
                  break;
                }
                v24 -= v25;
                if ( !v24 )
                {
                  v26 = (const void *)sub_1E5DCC0EAB0((__int64)v38);
                  if ( a4 == v23 )
                  {
                    if ( memcmp(a3, v26, a4) )
                      break;
                    v8 = 0;
                  }
                  else
                  {
                    v27 = v26;
                    if ( !v26 )
                      break;
                    sub_1E5DCFE85A0(v39, 0x100000);
                    v28 = sub_1E5DD0BDE40(v27, "-----BEGIN PUBLIC KEY-----");
                    if ( !v28 || (_BYTE *)v28 != v27 && *(_BYTE *)(v28 - 1) != 10 )
                      break;
                    v29 = v28 - (_QWORD)v27 + 26;
                    v30 = sub_1E5DD0BDE40(v28 + 26, "\n-----END PUBLIC KEY-----");
                    if ( !v30 )
                      break;
                    v31 = v30 - (_QWORD)v27;
                    if ( v29 < v30 - (__int64)v27 )
                    {
                      do
                      {
                        v32 = v27[v29];
                        if ( v32 != 10
                          && v32 != 13
                          && (unsigned int)sub_1E5DCFE8560((__int64)v39, (__int64)&v27[v29], 1) )
                        {
                          goto LABEL_56;
                        }
                      }
                      while ( ++v29 < v31 );
                    }
                    v33 = sub_1E5DCC0EAB0((__int64)v39);
                    v34 = sub_1E5DD011B00(v33, &v36, &v37);
                    sub_1E5DCFE8570((__int64)v39);
                    if ( v34 || a4 != v37 )
                      break;
                    v8 = 90;
                    if ( !memcmp(a3, v36, a4) )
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
        sub_1E5DCFE8570((__int64)v38);
        off_1E5DD2F6DA0(v36);
        v36 = nullptr;
        sub_1E5DD0CBCA8(v20);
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
        v8 = (*((__int64 (__fastcall **)(const void *, size_t, __int64, __int64))off_1E5DD2F6FC8 + 21))(a3, a4, v10, 32);
        if ( !v8 )
          v8 = sub_1E5DD011D90(v11, 32, &lpMem, &v36);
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
            v16 = v15;
            if ( v15 )
              *v15 = 0;
            v17 = (_BYTE *)(v14 + 8);
            v18 = -1;
            do
              ++v18;
            while ( v17[v18] );
            v19 = lpMem;
            if ( v36 == (LPVOID)v18 && !memcmp(lpMem, v17, (size_t)v36) )
              break;
            if ( !v16 )
              goto LABEL_24;
            *v16 = 59;
            v14 = sub_1E5DD0BDE40(v16, "sha256//");
            if ( !v14 )
            {
              v19 = lpMem;
LABEL_24:
              v8 = 90;
              goto LABEL_25;
            }
          }
          v8 = 0;
LABEL_25:
          off_1E5DD2F6DA0(v19);
          lpMem = nullptr;
          off_1E5DD2F6DA0(v13);
        }
      }
    }
  }
  return v8;
}

