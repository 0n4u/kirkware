// RVA 0x3f7220  size 883 B  kind function
// class -
// symbol sub_1E5DCFF7220  category unclassified
// body is Hex-Rays output, unmodified: 003f7220.c
// RVA 0x3F7220  EA 0x1E5DCFF7220  size 883
// name sub_1E5DCFF7220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF7220(__int64 a1, char *a2, int a3)
{
  int v4; // r14d
  int v5; // edi
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  char *v10; // rbp
  __int64 v11; // rcx
  const char *v12; // r13
  char v13; // r15
  char **v15; // rdi
  char ***v16; // r14
  unsigned __int8 *v17; // rdx
  char ***v18; // r14
  unsigned __int8 *v19; // rdx
  const char **v20; // rbx
  unsigned int v21; // edi
  unsigned int v22; // ebx
  int v23; // [rsp+78h] [rbp+10h]
  void *v25; // [rsp+88h] [rbp+20h] BYREF

  v4 = 3;
  if ( a3 )
    v4 = 1;
  v5 = a3;
  v23 = v4;
  v7 = 0x100100000200LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *a2;
      if ( (unsigned __int8)v8 > 0x2Cu || !_bittest64(&v7, v8) )
        break;
      ++a2;
    }
    v9 = 0;
    v10 = a2;
    if ( !(_BYTE)v8 )
      goto LABEL_52;
    v11 = 1LL - (_QWORD)a2;
    do
    {
      if ( (_BYTE)v8 == 44 )
        break;
      if ( (_BYTE)v8 != 32 && (unsigned __int8)(v8 - 9) > 4u )
        v9 = (__int64)&a2[v11];
      LOBYTE(v8) = *++a2;
    }
    while ( (_BYTE)v8 );
    if ( !v9 )
      goto LABEL_52;
    v12 = "content";
    if ( v5 )
      v12 = "transfer";
    sub_1E5DCFE94D0(a1, "looking for %s decoder: %.*s", v12, v9, v10);
    if ( v5 && v9 == 7 && sub_1E5DCFE8420(v10, "chunked", 7) )
    {
      v13 = 1;
    }
    else
    {
      v13 = 0;
      if ( !v5 )
      {
        if ( *(_BYTE *)(a1 + 2656) )
          goto LABEL_24;
        goto LABEL_27;
      }
    }
    if ( !*(_BYTE *)(a1 + 2643) && !v13 )
    {
LABEL_24:
      sub_1E5DCFE94D0(a1, "decoder not requested, ignored: %.*s", v9, v10);
      return 0;
    }
LABEL_27:
    if ( (unsigned __int64)(sub_1E5DCFE7890(a1, v4) + 1) >= 5 )
      break;
    if ( v5 )
    {
      v15 = &off_1E5DD1BC3E0;
      v16 = &off_1E5DD1B0D20;
      if ( &off_1E5DD1BC3E0 )
      {
        while ( !sub_1E5DCFE8420(v10, (unsigned __int8 *)*v15, v9) || (*v15)[v9] )
        {
          v17 = (unsigned __int8 *)v15[1];
          if ( v17 )
          {
            if ( sub_1E5DCFE8420(v10, v17, v9) && !v15[1][v9] )
              break;
          }
          v15 = v16[1];
          ++v16;
          if ( !v15 )
            goto LABEL_36;
        }
LABEL_54:
        if ( v15 && v13 && sub_1E5DCFE7A00(a1, (__int64)v15) )
        {
          sub_1E5DCFE94D0(a1, "ignoring duplicate 'chunked' decoder");
          return 0;
        }
        goto LABEL_44;
      }
    }
LABEL_36:
    v15 = off_1E5DD1B0CD0;
    v18 = &off_1E5DD1B0D00;
    if ( off_1E5DD1B0CD0 )
    {
      while ( !sub_1E5DCFE8420(v10, (unsigned __int8 *)*v15, v9) || (*v15)[v9] )
      {
        v19 = (unsigned __int8 *)v15[1];
        if ( v19 )
        {
          if ( sub_1E5DCFE8420(v10, v19, v9) && !v15[1][v9] )
            break;
        }
        v15 = v18[1];
        ++v18;
        if ( !v15 )
          goto LABEL_43;
      }
      goto LABEL_54;
    }
LABEL_43:
    v15 = nullptr;
LABEL_44:
    if ( a3 && !v13 && sub_1E5DCFE79B0(a1, "chunked") )
    {
      sub_1E5DCFE90A0(a1, "Reject response due to 'chunked' not being the last Transfer-Encoding");
      return 61;
    }
    v4 = v23;
    v20 = (const char **)&off_1E5DD1B0D30;
    if ( v15 )
      v20 = (const char **)v15;
    v21 = sub_1E5DCFE78C0(&v25, a1, (__int64)v20, v23);
    sub_1E5DCFE94D0(a1, "added %s decoder %s -> %d", v12, *v20, v21);
    if ( v21 )
      return v21;
    v22 = sub_1E5DCFE7830(a1, (__int64)v25);
    if ( v22 )
    {
      sub_1E5DCFE7980(a1, v25);
      return v22;
    }
    v5 = a3;
    v7 = 0x100100000200LL;
LABEL_52:
    if ( !*a2 )
      return 0;
  }
  sub_1E5DCFE90A0(a1, "Reject response due to more than %u content encodings", 5);
  return 61;
}

