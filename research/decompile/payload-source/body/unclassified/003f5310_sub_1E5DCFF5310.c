// RVA 0x3f5310  size 1181 B  kind function
// class -
// symbol sub_1E5DCFF5310  category unclassified
// body is Hex-Rays output, unmodified: 003f5310.c
// RVA 0x3F5310  EA 0x1E5DCFF5310  size 1181
// name sub_1E5DCFF5310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF5310(__int64 a1, __int64 a2, const char *a3, int a4)
{
  __int64 v8; // rax
  void *v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rdi
  bool v13; // r12
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  LPVOID v17; // rdx
  unsigned int v18; // eax
  void *v19; // rax
  unsigned int v20; // eax
  int v21; // esi
  int v22; // eax
  bool v23; // cf
  LPVOID v24; // rax
  _BYTE *v25; // rcx
  __int64 v26; // rax
  const char *v28; // rax
  LPVOID v30; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v31; // [rsp+28h] [rbp-28h] BYREF
  LPVOID v32; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v34; // [rsp+40h] [rbp-10h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-8h] BYREF

  lpMem = nullptr;
  v33 = nullptr;
  v32 = nullptr;
  v30 = nullptr;
  v8 = sub_1E5DD02EFF0();
  v31 = nullptr;
  v9 = (void *)v8;
  v34 = nullptr;
  v10 = 0;
  if ( !v8 )
    goto LABEL_2;
  v11 = sub_1E5DD02F9E0(v8, 0, a3);
  if ( v11 )
  {
    v28 = (const char *)sub_1E5DD012D50(v11);
    sub_1E5DCFE90A0(a1, "Unsupported proxy syntax in '%s': %s", a3, v28);
    v10 = 5;
    goto LABEL_60;
  }
  if ( (unsigned int)sub_1E5DD02F1A0(v9, 1, &v31, 0) )
    goto LABEL_2;
  if ( sub_1E5DCFE83B0("https", v31) )
  {
    a4 = (a4 == 3) + 2;
  }
  else if ( sub_1E5DCFE83B0("socks5h", v31) )
  {
    a4 = 7;
  }
  else if ( sub_1E5DCFE83B0("socks5", v31) )
  {
    a4 = 5;
  }
  else if ( sub_1E5DCFE83B0("socks4a", v31) )
  {
    a4 = 6;
  }
  else if ( sub_1E5DCFE83B0("socks4", v31) || sub_1E5DCFE83B0("socks", v31) )
  {
    a4 = 4;
  }
  else if ( !sub_1E5DCFE83B0("http", v31) )
  {
    sub_1E5DCFE90A0(a1, "Unsupported proxy scheme for '%s'", a3);
    v10 = 7;
    goto LABEL_60;
  }
  if ( !sub_1E5DCFED1B0(a1, 16) && (unsigned int)(a4 - 2) <= 1 )
  {
    sub_1E5DCFE90A0(a1, "Unsupported proxy '%s', libcurl is built without the HTTPS-proxy support.", a3);
    v10 = 4;
    goto LABEL_60;
  }
  v12 = 168;
  v13 = (unsigned int)(a4 - 4) <= 3;
  if ( (unsigned int)(a4 - 4) > 3 )
    v12 = 224;
  v14 = a2 + v12;
  *(_BYTE *)(v14 + 36) = a4;
  v15 = sub_1E5DD02F1A0(v9, 2, &v33, 64);
  if ( !v15 || v15 == 11 )
  {
    v16 = sub_1E5DD02F1A0(v9, 3, &v32, 64);
    if ( !v16 || v16 == 12 )
    {
      if ( v33 || v32 )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(v14 + 40));
        v17 = v33;
        *(_QWORD *)(v14 + 40) = v33;
        v18 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4928), (__int64)v17);
        v33 = nullptr;
        v10 = v18;
        if ( v18 )
          goto LABEL_60;
        off_1E5DD2F6DA0(*(LPVOID *)(v14 + 48));
        v19 = v32;
        *(_QWORD *)(v14 + 48) = 0;
        if ( !v19 )
        {
          v19 = (void *)off_1E5DD2F6DB0(byte_1E5DD243C45);
          v32 = v19;
          if ( !v19 )
            goto LABEL_2;
        }
        *(_QWORD *)(v14 + 48) = v19;
        v20 = sub_1E5DCFE21F0((LPVOID *)(a1 + 4936), (__int64)v19);
        v32 = nullptr;
        v10 = v20;
        if ( v20 )
          goto LABEL_60;
        *(_BYTE *)(a2 + 954) = 1;
      }
      sub_1E5DD02F1A0(v9, 6, &lpMem, 0);
      if ( lpMem )
      {
        v21 = sub_1E5DD0C6A98(lpMem, 0, 10);
        off_1E5DD2F6DA0(lpMem);
      }
      else
      {
        if ( !*(_WORD *)(a1 + 1704) )
        {
          v22 = a4 - 2;
          v23 = a4 == 2;
          v21 = 443;
          if ( !v23 && v22 != 1 )
            v21 = 1080;
LABEL_42:
          *(_DWORD *)(v14 + 32) = v21;
          if ( *(int *)(a2 + 372) < 0 || v13 || !*(_QWORD *)(a2 + 168) )
            *(_DWORD *)(a2 + 372) = v21;
LABEL_46:
          if ( !(unsigned int)sub_1E5DD02F1A0(v9, 5, &v30, 64) )
          {
            if ( !v13 || !sub_1E5DCFE83B0("localhost", v30) )
            {
LABEL_54:
              off_1E5DD2F6DA0(*(LPVOID *)v14);
              v25 = v30;
              *(_QWORD *)v14 = v30;
              if ( *v25 == 91 )
              {
                v26 = -1;
                while ( v25[++v26] != 0 )
                  ;
                v25[v26 - 1] = 0;
                v30 = (char *)v30 + 1;
                sub_1E5DCFF6B20(v9, a1, a2);
                v25 = v30;
              }
              *(_QWORD *)(v14 + 16) = v25;
              v30 = nullptr;
              goto LABEL_60;
            }
            if ( !(unsigned int)sub_1E5DD02F1A0(v9, 7, &v34, 64) )
            {
              if ( *(_BYTE *)v34 != 47 || *((_BYTE *)v34 + 1) )
              {
                off_1E5DD2F6DA0(v30);
                v30 = (LPVOID)sub_1E5DCFE99D0((__int64)"localhost%s", (const char *)v34);
                if ( v30 )
                {
                  off_1E5DD2F6DA0(*(LPVOID *)v14);
                  v24 = v30;
                  *(_QWORD *)v14 = v30;
                  *(_QWORD *)(v14 + 16) = v24;
                  v30 = nullptr;
                  goto LABEL_60;
                }
                goto LABEL_2;
              }
              goto LABEL_54;
            }
          }
LABEL_2:
          v10 = 27;
          goto LABEL_60;
        }
        v21 = *(unsigned __int16 *)(a1 + 1704);
      }
      if ( v21 < 0 )
        goto LABEL_46;
      goto LABEL_42;
    }
  }
LABEL_60:
  off_1E5DD2F6DA0(v33);
  off_1E5DD2F6DA0(v32);
  off_1E5DD2F6DA0(v30);
  off_1E5DD2F6DA0(v31);
  off_1E5DD2F6DA0(v34);
  sub_1E5DD02F000(v9);
  return v10;
}

