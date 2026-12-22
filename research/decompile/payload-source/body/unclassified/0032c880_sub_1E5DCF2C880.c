// RVA 0x32c880  size 361 B  kind function
// class -
// symbol sub_1E5DCF2C880  category unclassified
// body is Hex-Rays output, unmodified: 0032c880.c
// RVA 0x32C880  EA 0x1E5DCF2C880  size 361
// name sub_1E5DCF2C880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF2C880(const void **a1)
{
  const void **v1; // rsi
  const void **v2; // rdi
  const void **v3; // rbx
  __int64 v4; // rbp
  unsigned __int64 v5; // r15
  const void *v6; // r12
  const void *v7; // rdx
  size_t v8; // r8
  const void *v9; // rdx
  size_t v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  const void *v13; // r15
  const void *v14; // rdx
  size_t v15; // r8
  unsigned __int64 v16; // rax

  v1 = a1;
  v2 = (const void **)qword_1E5DD76BB10;
  v3 = (const void **)qword_1E5DD76BB10;
  v4 = xmmword_1E5DD76BB18;
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    v5 = (unsigned __int64)a1[3];
    v6 = a1[2];
    do
    {
      v7 = v1;
      if ( v5 > 0xF )
        v7 = *v1;
      v8 = (size_t)v3[2];
      a1 = v3;
      if ( (unsigned __int64)v3[3] > 0xF )
        a1 = (const void **)*v3;
      if ( (const void *)v8 == v6 && (!v8 || !memcmp(a1, v7, v8)) )
      {
        v9 = v1 + 4;
        if ( (unsigned __int64)v1[7] > 0xF )
          v9 = v1[4];
        v10 = (size_t)v3[6];
        a1 = v3 + 4;
        if ( (unsigned __int64)v3[7] > 0xF )
          a1 = (const void **)*a1;
        if ( (const void *)v10 == v1[6] && (!v10 || !memcmp(a1, v9, v10)) )
          break;
      }
      v3 += 8;
    }
    while ( v3 != (const void **)v4 );
  }
  if ( v3 == (const void **)v4 )
  {
    v11 = 0;
    if ( v2 == (const void **)v4 )
      goto LABEL_34;
    v12 = (unsigned __int64)v1[3];
    v13 = v1[2];
    do
    {
      v14 = v1;
      if ( v12 > 0xF )
        v14 = *v1;
      v15 = (size_t)v2[2];
      a1 = v2;
      if ( (unsigned __int64)v2[3] > 0xF )
        a1 = (const void **)*v2;
      if ( (const void *)v15 == v13 )
      {
        if ( v15 )
          LOBYTE(a1) = memcmp(a1, v14, v15) == 0;
        else
          LOBYTE(a1) = 1;
      }
      else
      {
        LOBYTE(a1) = 0;
      }
      v16 = v11 + 1;
      if ( !(_BYTE)a1 )
        v16 = v11;
      v11 = v16;
      v2 += 8;
    }
    while ( v2 != (const void **)v4 );
    if ( v16 < 0x32 )
    {
LABEL_34:
      if ( v4 == *((_QWORD *)&xmmword_1E5DD76BB18 + 1) )
      {
        sub_1E5DCF3E280(a1, v4, v1);
      }
      else
      {
        sub_1E5DCC0F400(v4, (__int64)v1);
        sub_1E5DCC0F400(v4 + 32, (__int64)(v1 + 4));
        *(_QWORD *)&xmmword_1E5DD76BB18 = xmmword_1E5DD76BB18 + 64;
      }
    }
  }
}

