// RVA 0x50d750  size 660 B  kind function
// class -
// symbol sub_1E5DD10D750  category unclassified
// body is Hex-Rays output, unmodified: 0050d750.c
// RVA 0x50D750  EA 0x1E5DD10D750  size 660
// name sub_1E5DD10D750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10D750(_QWORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v9; // rdx
  void **v10; // rbx
  char v11; // r12
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // si
  void **v14; // r14
  unsigned __int8 v15; // r15
  char *v16; // rsi
  char v17; // bp
  __int64 v18; // rbp
  __int64 v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // rdi
  char *v23; // rbp
  __int64 v24; // rsi
  char *v25; // rbx
  unsigned __int64 v27; // [rsp+50h] [rbp-48h]
  unsigned __int8 v28; // [rsp+A0h] [rbp+8h]
  int v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  if ( (unsigned int)sub_1E5DD1053E0(a4 + 16, (__int64)(a1 + 9)) || (unsigned int)sub_1E5DD1053E0(a4, (__int64)(a1 + 7)) )
  {
    v9 = a1[16];
    v10 = (void **)(a1 + 22);
    v11 = 0;
    v12 = (v9 >= 0x180) + 4;
  }
  else
  {
    v9 = a1[16];
    v10 = (void **)(a1 + 22);
    v11 = 1;
    v12 = (v9 >= 0x180) + 5;
    if ( a1[22] && !a1[23] )
      goto LABEL_9;
  }
  if ( v12 > 4u )
    v12 = 4;
LABEL_9:
  v13 = v12;
  if ( v12 >= v9 )
    v13 = 2;
  v14 = v10;
  v28 = v13;
  v15 = 1 << (v13 - 1);
  v27 = (v13 + v9 - 1) / v13;
  if ( v11 )
  {
    v16 = (char *)*v10;
    if ( *v10 )
    {
      v17 = v28;
LABEL_24:
      v20 = sub_1E5DD10D9F0((_DWORD)a1, a2, a3, (_DWORD)v16, v15, v17, v27, a5, a6);
      goto LABEL_25;
    }
    v14 = (void **)(a1 + 22);
  }
  v18 = v15;
  v19 = sub_1E5DD0C5850(v15);
  v16 = (char *)v19;
  if ( !v19 )
  {
    v20 = -19840;
    goto LABEL_25;
  }
  v10 = v14;
  if ( v15 )
  {
    v21 = v19 + 32;
    do
    {
      sub_1E5DD108220(v21 - 32);
      sub_1E5DD108220(v21 - 16);
      sub_1E5DD108220(v21);
      v21 += 48;
      --v18;
    }
    while ( v18 );
    v10 = (void **)(a1 + 22);
  }
  v17 = v28;
  v20 = sub_1E5DD10ED10((_DWORD)a1, (_DWORD)v16, v30, v28, v27);
  if ( !v20 )
  {
    if ( v11 )
    {
      v10 = (void **)(a1 + 22);
      a1[22] = v16;
      a1[23] = v15;
    }
    goto LABEL_24;
  }
LABEL_25:
  v22 = 0;
  v23 = nullptr;
  if ( v16 != *v10 )
    v23 = v16;
  if ( v23 )
  {
    if ( v15 )
    {
      v24 = v15;
      do
      {
        v25 = &v23[v22];
        if ( &v23[v22] )
        {
          sub_1E5DD107710((__int64)&v23[v22]);
          sub_1E5DD107710((__int64)(v25 + 16));
          sub_1E5DD107710((__int64)(v25 + 32));
        }
        v22 += 48;
        --v24;
      }
      while ( v24 );
    }
    sub_1E5DD0C58E0(v23);
  }
  if ( v20 && a2 )
  {
    sub_1E5DD107710(a2);
    sub_1E5DD107710(a2 + 16);
    sub_1E5DD107710(a2 + 32);
  }
  return v20;
}

