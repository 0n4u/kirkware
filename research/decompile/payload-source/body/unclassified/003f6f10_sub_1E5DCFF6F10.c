// RVA 0x3f6f10  size 451 B  kind function
// class -
// symbol sub_1E5DCFF6F10  category unclassified
// body is Hex-Rays output, unmodified: 003f6f10.c
// RVA 0x3F6F10  EA 0x1E5DCFF6F10  size 451
// name sub_1E5DCFF6F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6F10(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  char **v6; // rbx
  unsigned __int64 v7; // rsi
  char ***v8; // r14
  char ***v9; // rdi
  __int64 v10; // rax
  const char **v11; // rdi
  char *v12; // rbx
  __int64 v13; // rax
  char *v14; // rbx
  char v16[256]; // [rsp+30h] [rbp-138h] BYREF

  if ( (a3 & 1) == 0 || !a5 )
    return sub_1E5DCFE7A40(a1, *(_QWORD *)(a2 + 8));
  v6 = off_1E5DD1B0CD0;
  v7 = 0;
  v8 = &off_1E5DD1B0D00;
  v16[0] = 0;
  v9 = &off_1E5DD1B0D00;
  if ( !off_1E5DD1B0CD0 )
    goto LABEL_18;
  do
  {
    if ( !sub_1E5DCFE83B0(*v6, "identity") )
    {
      v10 = -1;
      do
        ++v10;
      while ( (*v6)[v10] );
      v7 += v10 + 2;
    }
    v6 = v9[1];
    ++v9;
  }
  while ( v6 );
  if ( v7 )
  {
    if ( v7 < 0x100 )
    {
      v11 = (const char **)off_1E5DD1B0CD0;
      v12 = v16;
      if ( off_1E5DD1B0CD0 )
      {
        do
        {
          if ( !sub_1E5DCFE83B0(*v11, "identity") )
          {
            strcpy(v12, *v11);
            v13 = -1;
            do
              ++v13;
            while ( v12[v13] );
            v14 = &v12[v13];
            *(_WORD *)v14 = 8236;
            v12 = v14 + 2;
          }
          v11 = (const char **)v8[1];
          ++v8;
        }
        while ( v11 );
      }
      *(v12 - 2) = 0;
    }
  }
  else
  {
LABEL_18:
    strcpy(v16, "identity");
  }
  sub_1E5DCFE90A0(a1, "Unrecognized content encoding type. libcurl understands %s content encodings.", v16);
  return 61;
}

