// RVA 0x179130  size 678 B  kind function
// class -
// symbol sub_1E5DCD79130  category unclassified
// body is Hex-Rays output, unmodified: 00179130.c
// RVA 0x179130  EA 0x1E5DCD79130  size 678
// name sub_1E5DCD79130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD79130(size_t *a1)
{
  size_t v2; // r8
  size_t v3; // rdx
  __int64 v4; // r9
  unsigned __int64 i; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // rdi
  __int128 *v13; // r15
  unsigned __int64 v14; // rbx
  unsigned int v15; // ebx
  char v16; // bl
  __int128 v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+48h] [rbp-11h]
  __int64 v20; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21; // [rsp+58h] [rbp-1h]
  _DWORD v22[4]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+78h] [rbp+1Fh]
  __int64 v24; // [rsp+80h] [rbp+27h]

  v2 = a1[2];
  v3 = (size_t)a1;
  if ( a1[3] > 0xF )
    v3 = *a1;
  v4 = 0xCBF29CE484222325uLL;
  for ( i = 0; i < v2; ++i )
    v4 = 0x100000001B3LL * (*(unsigned __int8 *)(i + v3) ^ (unsigned __int64)v4);
  v6 = sub_1E5DCC10F60(&qword_1E5DD7698B0, &v17, a1, v4)[1];
  v7 = qword_1E5DD7698B8;
  if ( v6 )
    v7 = v6;
  if ( v7 != qword_1E5DD7698B8 )
    return 1;
  sub_1E5DCC57020(&v20);
  v9 = v20;
  v10 = v21;
  if ( v20 == v21 )
  {
LABEL_25:
    v16 = 0;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v18 = 11;
    v19 = 15;
    *(_QWORD *)&v17 = 0x656365522E74656ELL;
    *((_QWORD *)&v17 + 1) = 6649449;
    if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v11, (size_t *)&v17) )
      break;
LABEL_24:
    v9 += 40;
    if ( v9 == v10 )
      goto LABEL_25;
  }
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v12 = a1[2];
  v13 = (__int128 *)a1;
  if ( a1[3] > 0xF )
    v13 = (__int128 *)*a1;
  if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v12 > 0xF )
  {
    v14 = v12 | 0xF;
    if ( (v12 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v14 < 0x16 )
        v14 = 22;
    }
    else
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v17 = operator_new(v14 + 1);
    v18 = v12;
    v19 = v14;
    memmove((void *)v17, v13, v12 + 1);
  }
  else
  {
    v18 = a1[2];
    v19 = 15;
    v17 = *v13;
  }
  sub_1E5DCC55850(v11, &v17);
  v22[3] = 0;
  v23 = 11;
  v24 = 15;
  strcpy((char *)v22, "net.Receive");
  v15 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v11, (__int64)v22, 1u, 1);
  if ( !sub_1E5DCC55C00(v11, 0xFFFFFFFF) || !(unsigned int)qword_1E5DD3EA160(v11, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v11, v15);
    goto LABEL_24;
  }
  sub_1E5DCC55E80(v11, v15);
  v16 = 1;
LABEL_26:
  sub_1E5DCC0EAC0(&v20);
  return v16;
}

