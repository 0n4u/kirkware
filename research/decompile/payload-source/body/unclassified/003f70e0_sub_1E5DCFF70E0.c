// RVA 0x3f70e0  size 317 B  kind function
// class -
// symbol sub_1E5DCFF70E0  category unclassified
// body is Hex-Rays output, unmodified: 003f70e0.c
// RVA 0x3F70E0  EA 0x1E5DCFF70E0  size 317
// name sub_1E5DCFF70E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFF70E0(char *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  char ***v3; // r14
  char **v5; // rdi
  char *v6; // rbx
  char ***v7; // rsi
  __int64 v8; // rax
  const char **v9; // rdi
  __int64 v10; // rax
  char *v11; // rbx

  v2 = 0;
  v3 = &off_1E5DD1B0D00;
  *a1 = 0;
  v5 = off_1E5DD1B0CD0;
  v6 = a1;
  v7 = &off_1E5DD1B0D00;
  if ( !off_1E5DD1B0CD0 )
    goto LABEL_16;
  do
  {
    if ( !sub_1E5DCFE83B0(*v5, "identity") )
    {
      v8 = -1;
      do
        ++v8;
      while ( (*v5)[v8] );
      v2 += v8 + 2;
    }
    v5 = v7[1];
    ++v7;
  }
  while ( v5 );
  if ( v2 )
  {
    if ( a2 > v2 )
    {
      v9 = (const char **)off_1E5DD1B0CD0;
      if ( off_1E5DD1B0CD0 )
      {
        do
        {
          if ( !sub_1E5DCFE83B0(*v9, "identity") )
          {
            strcpy(v6, *v9);
            v10 = -1;
            do
              ++v10;
            while ( v6[v10] );
            v11 = &v6[v10];
            *(_WORD *)v11 = 8236;
            v6 = v11 + 2;
          }
          v9 = (const char **)v3[1];
          ++v3;
        }
        while ( v9 );
      }
      *(v6 - 2) = 0;
    }
  }
  else
  {
LABEL_16:
    if ( a2 >= 9 )
      strcpy(v6, "identity");
  }
}

