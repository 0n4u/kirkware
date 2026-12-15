// RVA 0x560A60  EA 0x1E5DD160A60  size 1479
// name sub_1E5DD160A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160A60(int *lpMem, char *a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 result; // rax
  char *v10; // r8
  char *v11; // r12
  char *v12; // rdx
  int v13; // esi
  char *v14; // rax
  int v15; // edi
  char *v16; // rsi
  char *v17; // rdx
  int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // eax
  int v21; // eax
  char *v22; // rax
  char *v23; // rdi
  int v24; // eax
  char *v25; // r15
  char *v26; // rax
  char *v27; // rcx
  int v28; // eax
  char *v29; // rcx
  int v30; // eax
  char *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // [rsp+30h] [rbp-39h] BYREF
  __int64 v34; // [rsp+38h] [rbp-31h] BYREF
  __int128 v35; // [rsp+40h] [rbp-29h] BYREF
  __int64 v36; // [rsp+50h] [rbp-19h]
  __int128 v37; // [rsp+58h] [rbp-11h] BYREF
  __int64 v38; // [rsp+68h] [rbp-1h]
  __int128 v39; // [rsp+70h] [rbp+7h] BYREF
  __int64 v40; // [rsp+80h] [rbp+17h]
  char *v41; // [rsp+C0h] [rbp+57h] BYREF

  v36 = 0;
  v38 = 0;
  v40 = 0;
  v35 = 0;
  v37 = 0;
  v39 = 0;
  if ( !lpMem || !a2 )
    return 4294957056LL;
  v41 = a2;
  v33 = a3;
  if ( (unsigned int)sub_1E5DD11E750(&v41, (__int64)&a2[a3], &v33, 48) )
  {
    sub_1E5DD15F540(lpMem);
    return 4294958720LL;
  }
  v10 = v41;
  v11 = &v41[v33];
  v12 = (char *)(&v41[v33] - a2);
  *((_QWORD *)lpMem + 2) = v12;
  if ( a4 )
  {
    v13 = 1;
    v14 = (char *)sub_1E5DD0C5850(1, (__int64)v12);
    v41 = v14;
    *((_QWORD *)lpMem + 3) = v14;
    if ( !v14 )
      return 4294956928LL;
    sub_1E5DD16B4D0(v14, a2, *((_QWORD *)lpMem + 2));
    v10 = &v41[*((_QWORD *)lpMem + 2) - v33];
    v41 = v10;
    v11 = &v10[v33];
  }
  else
  {
    *((_QWORD *)lpMem + 3) = a2;
    v13 = 0;
  }
  *lpMem = v13;
  *((_QWORD *)lpMem + 6) = v10;
  v15 = sub_1E5DD11E750(&v41, (__int64)v11, &v33, 48);
  if ( v15 )
    goto LABEL_11;
  v16 = &v41[v33];
  v17 = &v41[v33];
  *((_QWORD *)lpMem + 5) = &v41[v33 - *((_QWORD *)lpMem + 6)];
  v18 = sub_1E5DD11E750(&v41, (__int64)v17, &v34, 160);
  if ( v18 )
  {
    if ( v18 == -98 )
    {
      lpMem[14] = 0;
      goto LABEL_15;
    }
    v19 = v18 - 8576;
LABEL_29:
    if ( v19 )
      goto LABEL_37;
    goto LABEL_15;
  }
  v23 = &v41[v34];
  v24 = sub_1E5DD11E5C0(&v41, (__int64)&v41[v34], lpMem + 14);
  if ( v24 )
  {
    v19 = v24 - 8704;
    goto LABEL_29;
  }
  if ( v41 != v23 )
  {
    sub_1E5DD15F540(lpMem);
    return 4294958490LL;
  }
LABEL_15:
  v19 = sub_1E5DD162DF0(&v41, v16, lpMem + 16);
  if ( v19 )
    goto LABEL_37;
  v19 = sub_1E5DD162740(&v41, v16, lpMem + 22, &v35);
  if ( v19 )
    goto LABEL_37;
  v20 = lpMem[14];
  if ( v20 > 2 )
  {
    sub_1E5DD15F540(lpMem);
    return 4294957696LL;
  }
  lpMem[14] = v20 + 1;
  v19 = sub_1E5DD162F20((int)lpMem + 88, (unsigned int)&v35, (int)lpMem + 720, (int)lpMem + 724, (__int64)(lpMem + 182));
  if ( v19 )
    goto LABEL_37;
  *((_QWORD *)lpMem + 16) = v41;
  v15 = sub_1E5DD11E750(&v41, (__int64)v16, &v33, 48);
  if ( v15 )
  {
LABEL_11:
    sub_1E5DD15F540(lpMem);
    return (unsigned int)(v15 - 8576);
  }
  v19 = sub_1E5DD162870(&v41, &v41[v33], lpMem + 40);
  if ( v19 )
    goto LABEL_37;
  *((_QWORD *)lpMem + 15) = &v41[-*((_QWORD *)lpMem + 16)];
  v21 = sub_1E5DD11E750(&v41, (__int64)v16, &v34, 48);
  if ( v21 )
  {
    v19 = v21 - 9216;
    if ( v21 != 9216 )
      goto LABEL_37;
    v22 = v41;
  }
  else
  {
    v25 = &v41[v34];
    v19 = sub_1E5DD163370(&v41, &v41[v34], lpMem + 72);
    if ( v19 )
      goto LABEL_37;
    v19 = sub_1E5DD163370(&v41, v25, lpMem + 78);
    if ( v19 )
      goto LABEL_37;
    v22 = v41;
    if ( v41 != v25 )
    {
      v19 = -9318;
      goto LABEL_37;
    }
  }
  *((_QWORD *)lpMem + 19) = v22;
  v15 = sub_1E5DD11E750(&v41, (__int64)v16, &v33, 48);
  if ( v15 )
    goto LABEL_11;
  if ( v33 )
  {
    v19 = sub_1E5DD162870(&v41, &v41[v33], lpMem + 56);
    if ( v19 )
      goto LABEL_37;
  }
  v26 = v41;
  *((_QWORD *)lpMem + 44) = v41;
  *((_QWORD *)lpMem + 18) = &v26[-*((_QWORD *)lpMem + 19)];
  v19 = sub_1E5DD0FF940(&v41, (__int64)v16, (_QWORD *)lpMem + 45);
  if ( v19 )
    goto LABEL_37;
  v27 = v41;
  *((_QWORD *)lpMem + 43) = &v41[-*((_QWORD *)lpMem + 44)];
  if ( (unsigned int)(lpMem[14] - 2) <= 1 && v27 != v16 )
  {
    lpMem[94] = (unsigned __int8)*v27;
    v28 = sub_1E5DD11E750(&v41, (__int64)v16, (_QWORD *)lpMem + 48, 161);
    if ( v28 )
    {
      if ( v28 != -98 )
      {
        v19 = v28 - 8576;
        if ( v28 != 8576 )
          goto LABEL_37;
      }
      v27 = v41;
    }
    else
    {
      v29 = v41;
      *((_QWORD *)lpMem + 49) = v41;
      v27 = &v29[*((_QWORD *)lpMem + 48)];
      v41 = v27;
    }
  }
  if ( (unsigned int)(lpMem[14] - 2) <= 1 && v27 != v16 )
  {
    lpMem[100] = (unsigned __int8)*v27;
    v30 = sub_1E5DD11E750(&v41, (__int64)v16, (_QWORD *)lpMem + 51, 162);
    if ( v30 )
    {
      if ( v30 != -98 )
      {
        v19 = v30 - 8576;
        if ( v30 != 8576 )
          goto LABEL_37;
      }
      v27 = v41;
    }
    else
    {
      v31 = v41;
      *((_QWORD *)lpMem + 52) = v41;
      v27 = &v31[*((_QWORD *)lpMem + 51)];
      v41 = v27;
    }
  }
  if ( lpMem[14] == 3 )
  {
    v19 = sub_1E5DD161CB0((unsigned int)&v41, (_DWORD)v16, (_DWORD)lpMem, a5, a6);
    if ( v19 )
      goto LABEL_37;
    v27 = v41;
  }
  if ( v27 != v16 )
  {
LABEL_70:
    sub_1E5DD15F540(lpMem);
    return 4294958618LL;
  }
  v19 = sub_1E5DD162740(&v41, v11, &v39, &v37);
  if ( v19 )
    goto LABEL_37;
  v32 = *((_QWORD *)lpMem + 12);
  if ( v32 != *((_QWORD *)&v39 + 1)
    || (unsigned int)sub_1E5DD16BBF0(*((_QWORD *)lpMem + 13), v40, v32)
    || (_DWORD)v35 != (_DWORD)v37
    || *((_QWORD *)&v35 + 1) != *((_QWORD *)&v37 + 1)
    || *((_QWORD *)&v35 + 1) && (unsigned int)sub_1E5DD16BBF0(v36, v38, *((_QWORD *)&v35 + 1)) )
  {
    sub_1E5DD15F540(lpMem);
    return 4294957440LL;
  }
  result = sub_1E5DD162E90(&v41, v11, lpMem + 174);
  v19 = result;
  if ( (_DWORD)result )
  {
LABEL_37:
    sub_1E5DD15F540(lpMem);
    return v19;
  }
  if ( v41 != v11 )
    goto LABEL_70;
  return result;
}

