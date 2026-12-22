// RVA 0x560a60  size 1479 B  kind function
// class -
// symbol sub_1E5DD160A60  category unclassified
// body is Hex-Rays output, unmodified: 00560a60.c
// RVA 0x560A60  EA 0x1E5DD160A60  size 1479
// name sub_1E5DD160A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160A60(char *lpMem, char *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  char *v10; // r8
  char *v11; // r12
  int v12; // esi
  char *v13; // rax
  int v14; // edi
  char *v15; // rsi
  char *v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // eax
  int v20; // eax
  char *v21; // rax
  char *v22; // rdi
  int v23; // eax
  char *v24; // r15
  char *v25; // rax
  char *v26; // rcx
  int v27; // eax
  char *v28; // rcx
  int v29; // eax
  char *v30; // rcx
  size_t v31; // r8
  __int64 v32; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+38h] [rbp-31h] BYREF
  __int128 v34; // [rsp+40h] [rbp-29h] BYREF
  const void *v35; // [rsp+50h] [rbp-19h]
  __int128 v36; // [rsp+58h] [rbp-11h] BYREF
  const void *v37; // [rsp+68h] [rbp-1h]
  __int128 v38; // [rsp+70h] [rbp+7h] BYREF
  const void *v39; // [rsp+80h] [rbp+17h]
  char *v40; // [rsp+C0h] [rbp+57h] BYREF

  v35 = nullptr;
  v37 = nullptr;
  v39 = nullptr;
  v34 = 0;
  v36 = 0;
  v38 = 0;
  if ( !lpMem || !a2 )
    return 4294957056LL;
  v40 = a2;
  v32 = a3;
  if ( (unsigned int)sub_1E5DD11E750(&v40, (__int64)&a2[a3], &v32, 48) )
  {
    sub_1E5DD15F540(lpMem);
    return 4294958720LL;
  }
  v10 = v40;
  v11 = &v40[v32];
  *((_QWORD *)lpMem + 2) = &v40[v32] - a2;
  if ( a4 )
  {
    v12 = 1;
    v13 = (char *)sub_1E5DD0C5850(1);
    v40 = v13;
    *((_QWORD *)lpMem + 3) = v13;
    if ( !v13 )
      return 4294956928LL;
    memmove(v13, a2, *((_QWORD *)lpMem + 2));
    v10 = &v40[*((_QWORD *)lpMem + 2) - v32];
    v40 = v10;
    v11 = &v10[v32];
  }
  else
  {
    *((_QWORD *)lpMem + 3) = a2;
    v12 = 0;
  }
  *(_DWORD *)lpMem = v12;
  *((_QWORD *)lpMem + 6) = v10;
  v14 = sub_1E5DD11E750(&v40, (__int64)v11, &v32, 48);
  if ( v14 )
    goto LABEL_11;
  v15 = &v40[v32];
  v16 = &v40[v32];
  *((_QWORD *)lpMem + 5) = &v40[v32 - *((_QWORD *)lpMem + 6)];
  v17 = sub_1E5DD11E750(&v40, (__int64)v16, &v33, 160);
  if ( v17 )
  {
    if ( v17 == -98 )
    {
      *((_DWORD *)lpMem + 14) = 0;
      goto LABEL_15;
    }
    v18 = v17 - 8576;
LABEL_29:
    if ( v18 )
      goto LABEL_37;
    goto LABEL_15;
  }
  v22 = &v40[v33];
  v23 = sub_1E5DD11E5C0(&v40, (__int64)&v40[v33], (int *)lpMem + 14);
  if ( v23 )
  {
    v18 = v23 - 8704;
    goto LABEL_29;
  }
  if ( v40 != v22 )
  {
    sub_1E5DD15F540(lpMem);
    return 4294958490LL;
  }
LABEL_15:
  v18 = sub_1E5DD162DF0(&v40, v15, lpMem + 64);
  if ( v18 )
    goto LABEL_37;
  v18 = sub_1E5DD162740(&v40, v15, lpMem + 88, &v34);
  if ( v18 )
    goto LABEL_37;
  v19 = *((_DWORD *)lpMem + 14);
  if ( v19 > 2 )
  {
    sub_1E5DD15F540(lpMem);
    return 4294957696LL;
  }
  *((_DWORD *)lpMem + 14) = v19 + 1;
  v18 = sub_1E5DD162F20((int)lpMem + 88, (unsigned int)&v34, (int)lpMem + 720, (int)lpMem + 724, (__int64)(lpMem + 728));
  if ( v18 )
    goto LABEL_37;
  *((_QWORD *)lpMem + 16) = v40;
  v14 = sub_1E5DD11E750(&v40, (__int64)v15, &v32, 48);
  if ( v14 )
  {
LABEL_11:
    sub_1E5DD15F540(lpMem);
    return (unsigned int)(v14 - 8576);
  }
  v18 = sub_1E5DD162870(&v40, &v40[v32], lpMem + 160);
  if ( v18 )
    goto LABEL_37;
  *((_QWORD *)lpMem + 15) = &v40[-*((_QWORD *)lpMem + 16)];
  v20 = sub_1E5DD11E750(&v40, (__int64)v15, &v33, 48);
  if ( v20 )
  {
    v18 = v20 - 9216;
    if ( v20 != 9216 )
      goto LABEL_37;
    v21 = v40;
  }
  else
  {
    v24 = &v40[v33];
    v18 = sub_1E5DD163370(&v40, &v40[v33], lpMem + 288);
    if ( v18 )
      goto LABEL_37;
    v18 = sub_1E5DD163370(&v40, v24, lpMem + 312);
    if ( v18 )
      goto LABEL_37;
    v21 = v40;
    if ( v40 != v24 )
    {
      v18 = -9318;
      goto LABEL_37;
    }
  }
  *((_QWORD *)lpMem + 19) = v21;
  v14 = sub_1E5DD11E750(&v40, (__int64)v15, &v32, 48);
  if ( v14 )
    goto LABEL_11;
  if ( v32 )
  {
    v18 = sub_1E5DD162870(&v40, &v40[v32], lpMem + 224);
    if ( v18 )
      goto LABEL_37;
  }
  v25 = v40;
  *((_QWORD *)lpMem + 44) = v40;
  *((_QWORD *)lpMem + 18) = &v25[-*((_QWORD *)lpMem + 19)];
  v18 = sub_1E5DD0FF940(&v40, (__int64)v15, (_QWORD *)lpMem + 45);
  if ( v18 )
    goto LABEL_37;
  v26 = v40;
  *((_QWORD *)lpMem + 43) = &v40[-*((_QWORD *)lpMem + 44)];
  if ( (unsigned int)(*((_DWORD *)lpMem + 14) - 2) <= 1 && v26 != v15 )
  {
    *((_DWORD *)lpMem + 94) = (unsigned __int8)*v26;
    v27 = sub_1E5DD11E750(&v40, (__int64)v15, (_QWORD *)lpMem + 48, 161);
    if ( v27 )
    {
      if ( v27 != -98 )
      {
        v18 = v27 - 8576;
        if ( v27 != 8576 )
          goto LABEL_37;
      }
      v26 = v40;
    }
    else
    {
      v28 = v40;
      *((_QWORD *)lpMem + 49) = v40;
      v26 = &v28[*((_QWORD *)lpMem + 48)];
      v40 = v26;
    }
  }
  if ( (unsigned int)(*((_DWORD *)lpMem + 14) - 2) <= 1 && v26 != v15 )
  {
    *((_DWORD *)lpMem + 100) = (unsigned __int8)*v26;
    v29 = sub_1E5DD11E750(&v40, (__int64)v15, (_QWORD *)lpMem + 51, 162);
    if ( v29 )
    {
      if ( v29 != -98 )
      {
        v18 = v29 - 8576;
        if ( v29 != 8576 )
          goto LABEL_37;
      }
      v26 = v40;
    }
    else
    {
      v30 = v40;
      *((_QWORD *)lpMem + 52) = v40;
      v26 = &v30[*((_QWORD *)lpMem + 51)];
      v40 = v26;
    }
  }
  if ( *((_DWORD *)lpMem + 14) == 3 )
  {
    v18 = sub_1E5DD161CB0((unsigned int)&v40, (_DWORD)v15, (_DWORD)lpMem, a5, a6);
    if ( v18 )
      goto LABEL_37;
    v26 = v40;
  }
  if ( v26 != v15 )
  {
LABEL_70:
    sub_1E5DD15F540(lpMem);
    return 4294958618LL;
  }
  v18 = sub_1E5DD162740(&v40, v11, &v38, &v36);
  if ( v18 )
    goto LABEL_37;
  v31 = *((_QWORD *)lpMem + 12);
  if ( v31 != *((_QWORD *)&v38 + 1)
    || memcmp(*((const void **)lpMem + 13), v39, v31)
    || (_DWORD)v34 != (_DWORD)v36
    || *((_QWORD *)&v34 + 1) != *((_QWORD *)&v36 + 1)
    || *((_QWORD *)&v34 + 1) && memcmp(v35, v37, *((size_t *)&v34 + 1)) )
  {
    sub_1E5DD15F540(lpMem);
    return 4294957440LL;
  }
  result = sub_1E5DD162E90(&v40, v11, lpMem + 696);
  v18 = result;
  if ( (_DWORD)result )
  {
LABEL_37:
    sub_1E5DD15F540(lpMem);
    return v18;
  }
  if ( v40 != v11 )
    goto LABEL_70;
  return result;
}

