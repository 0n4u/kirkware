// RVA 0x406040  size 439 B  kind function
// class -
// symbol sub_1E5DD006040  category unclassified
// body is Hex-Rays output, unmodified: 00406040.c
// RVA 0x406040  EA 0x1E5DD006040  size 439
// name sub_1E5DD006040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006040(_QWORD *a1, char a2, int a3, const char *a4)
{
  _BYTE *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbp
  _QWORD *v13; // r12
  void *v14; // rcx
  const char *v15; // r12
  _BYTE *v16; // rax
  _BYTE *v17; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  void *v21; // rsi
  unsigned int v22; // ebp
  __int64 v23; // rax
  __int64 *v24; // rsi
  void *v25; // rcx
  LPVOID lpMem; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-50h]
  _BYTE *v28; // [rsp+50h] [rbp-48h]
  __int64 *v29; // [rsp+58h] [rbp-40h]
  char v30[16]; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    v7 = (_BYTE *)a1[616];
    v8 = 615;
    v9 = a1[617];
    v10 = 414;
    v11 = 3380;
    v12 = 3382;
  }
  else
  {
    v7 = (_BYTE *)a1[613];
    v8 = 606;
    v9 = a1[614];
    v10 = 409;
    v11 = 3364;
    v12 = 3366;
  }
  v13 = &a1[v8];
  v27 = &a1[v10];
  v14 = (void *)a1[v8];
  v29 = &a1[v8];
  off_1E5DD2F6DA0(v14);
  *v13 = 0;
  v15 = byte_1E5DD243C45;
  v16 = byte_1E5DD243C45;
  if ( v7 )
    v16 = v7;
  v17 = byte_1E5DD243C45;
  v28 = v16;
  if ( v9 )
    LODWORD(v17) = v9;
  if ( !*v27 )
  {
    *((_BYTE *)a1 + v11) = 0;
    return 0;
  }
  if ( *((_BYTE *)a1 + v12) && (v19 = sub_1E5DD0BDD7C(a4, 63)) != 0 )
    v20 = sub_1E5DCFE99D0((__int64)"%.*s", (int)v19 - (int)a4, a4);
  else
    v20 = off_1E5DD2F6DB0(a4);
  v21 = (void *)v20;
  if ( !v20 )
    return 27;
  v22 = sub_1E5DD0371F0((_DWORD)a1, (_DWORD)v28, (_DWORD)v17, a3, v20, (__int64)v27, (__int64)&lpMem, (__int64)v30);
  off_1E5DD2F6DA0(v21);
  if ( v22 )
    return v22;
  if ( a2 )
    v15 = "Proxy-";
  v23 = sub_1E5DCFE99D0((__int64)"%sAuthorization: Digest %s\r\n", v15, lpMem);
  v24 = v29;
  v25 = lpMem;
  *v29 = v23;
  off_1E5DD2F6DA0(v25);
  if ( !*v24 )
    return 27;
  *((_BYTE *)a1 + v11) = 1;
  return 0;
}

