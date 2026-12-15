// RVA 0x244C20  EA 0x1E5DCE44C20  size 382
// name sub_1E5DCE44C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE44C20(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int *v5; // rdx
  __int64 v6; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  const char *v13; // rbx
  __int64 v14; // r14
  unsigned __int64 v15; // r13
  __int64 v16; // rbp
  __int64 v17; // rax
  _QWORD *v18; // rcx

  v5 = &dword_1E5DD2630A8;
  LODWORD(v6) = 0;
  v8 = -1;
  v9 = a2[3];
  v10 = a2[2];
  do
  {
    v11 = -1;
    do
      ++v11;
    while ( *((_BYTE *)v5 + v11) );
    v12 = a2;
    if ( v9 > 0xF )
      v12 = (_QWORD *)*a2;
    if ( v10 == v11 && (!v10 || !(unsigned int)sub_1E5DD16BBF0(v12, v5, v10, a4)) )
    {
      *(_OWORD *)a1 = 0;
      a1[2] = 1;
      a1[3] = 15;
      *(_WORD *)a1 = (unsigned __int8)v6;
      return a1;
    }
    v6 = (unsigned int)(v6 + 1);
    v5 = *((int **)&off_1E5DD271740 + v6);
  }
  while ( *(_BYTE *)v5 );
  v13 = "ae";
  LODWORD(v14) = 0;
  if ( aAe_3[0] )
  {
    v15 = a2[3];
    v16 = a2[2];
    while ( 1 )
    {
      v17 = -1;
      do
        ++v17;
      while ( v13[v17] );
      v18 = a2;
      if ( v15 > 0xF )
        v18 = (_QWORD *)*a2;
      if ( v16 == v17 && (!v16 || !(unsigned int)sub_1E5DD16BBF0(v18, v13, v16, a4)) )
        break;
      v14 = (unsigned int)(v14 + 1);
      v13 = off_1E5DD271680[v14];
      if ( !*v13 )
        goto LABEL_20;
    }
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    do
      ++v8;
    while ( v13[v8] );
    sub_1E5DCC0CA90(a1, (__int64)v13, v8);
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

