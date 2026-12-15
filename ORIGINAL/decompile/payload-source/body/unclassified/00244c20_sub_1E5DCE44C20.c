// RVA 0x244c20  size 382 B  kind function
// class -
// symbol sub_1E5DCE44C20  category unclassified
// body is Hex-Rays output, unmodified: 00244c20.c
// RVA 0x244C20  EA 0x1E5DCE44C20  size 382
// name sub_1E5DCE44C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE44C20(_QWORD *a1, size_t *a2)
{
  int *v3; // rdx
  __int64 v4; // rbp
  size_t v6; // rdi
  unsigned __int64 v7; // r14
  size_t v8; // rbx
  __int64 v9; // rax
  const void *v10; // rcx
  const char *v11; // rbx
  __int64 v12; // r14
  unsigned __int64 v13; // r13
  size_t v14; // rbp
  __int64 v15; // rax
  const void *v16; // rcx

  v3 = &dword_1E5DD2630A8;
  LODWORD(v4) = 0;
  v6 = -1;
  v7 = a2[3];
  v8 = a2[2];
  do
  {
    v9 = -1;
    do
      ++v9;
    while ( *((_BYTE *)v3 + v9) );
    v10 = a2;
    if ( v7 > 0xF )
      v10 = (const void *)*a2;
    if ( v8 == v9 && (!v8 || !memcmp(v10, v3, v8)) )
    {
      *(_OWORD *)a1 = 0;
      a1[2] = 1;
      a1[3] = 15;
      *(_WORD *)a1 = (unsigned __int8)v4;
      return a1;
    }
    v4 = (unsigned int)(v4 + 1);
    v3 = *((int **)&off_1E5DD271740 + v4);
  }
  while ( *(_BYTE *)v3 );
  v11 = "ae";
  LODWORD(v12) = 0;
  if ( aAe_3[0] )
  {
    v13 = a2[3];
    v14 = a2[2];
    while ( 1 )
    {
      v15 = -1;
      do
        ++v15;
      while ( v11[v15] );
      v16 = a2;
      if ( v13 > 0xF )
        v16 = (const void *)*a2;
      if ( v14 == v15 && (!v14 || !memcmp(v16, v11, v14)) )
        break;
      v12 = (unsigned int)(v12 + 1);
      v11 = off_1E5DD271680[v12];
      if ( !*v11 )
        goto LABEL_20;
    }
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    do
      ++v6;
    while ( v11[v6] );
    std::string::string(a1, v11, v6);
  }
  else
  {
LABEL_20:
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 15;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}

