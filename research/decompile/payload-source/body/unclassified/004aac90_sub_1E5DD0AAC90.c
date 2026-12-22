// RVA 0x4aac90  size 533 B  kind function
// class -
// symbol sub_1E5DD0AAC90  category unclassified
// body is Hex-Rays output, unmodified: 004aac90.c
// RVA 0x4AAC90  EA 0x1E5DD0AAC90  size 533
// name sub_1E5DD0AAC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0AAC90(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rbx
  unsigned __int64 i; // r14
  SOCKET *v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  char *v24; // r8
  _QWORD *v26; // [rsp+20h] [rbp-58h]
  _QWORD *v27; // [rsp+28h] [rbp-50h]
  _QWORD *v28; // [rsp+90h] [rbp+18h]

  v28 = a3;
  v5 = (__int64)a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = (__int64)(a1[2] - *a1) >> 4;
  v9 = v8 >> 1;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_29;
  v10 = v6 + 1;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_29;
  v11 = 16 * v10;
  if ( 16 * v10 < 0x1000 )
  {
    if ( v11 )
    {
      v15 = sub_1E5DD09BEE4(16 * v10);
      a3 = v28;
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_13;
  }
  v8 = v11 + 39;
  if ( v11 + 39 < v11 )
LABEL_29:
    sub_1E5DCC05B10(v8, v9);
  v12 = sub_1E5DD09BEE4(v8);
  if ( !v12 )
    goto LABEL_31;
  v15 = (v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v15 - 8) = v12;
  a3 = v28;
LABEL_13:
  v27 = (_QWORD *)((v5 & 0xFFFFFFFFFFFFFFF0uLL) + v15);
  v16 = v27 + 2;
  *v27 = *a3;
  *a3 = 0;
  v27[1] = a3[1];
  v26 = v27;
  v17 = a1[1];
  v18 = (_QWORD *)*a1;
  if ( a2 == (_QWORD *)v17 )
  {
    v16 = (_QWORD *)v15;
  }
  else
  {
    sub_1E5DD0AAEB0(v18, a2, v15, a1, v27);
    v26 = (_QWORD *)v15;
    v18 = a2;
    v17 = a1[1];
  }
  sub_1E5DD0AAEB0(v18, v17, v16, a1, v26);
  v19 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v19 != i; v19 += 16LL )
    {
      if ( *(_QWORD *)v19 )
      {
        v21 = *(SOCKET **)(v19 + 8);
        if ( v21 && *(_DWORD *)v21 != -1 )
          WSAEventSelect(*v21, *(HANDLE *)v19, 0);
        WSACloseEvent(*(HANDLE *)v19);
      }
    }
    v22 = (char *)*a1;
    v23 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v23 < 0x1000 )
      goto LABEL_27;
    v13 = v23 + 39;
    v24 = *((char **)v22 - 1);
    v14 = (char *)(v22 - v24);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v22 = v24;
LABEL_27:
      operator_delete(v22);
      goto LABEL_28;
    }
LABEL_31:
    sub_1E5DD0C1FF4(v14, v13);
  }
LABEL_28:
  *a1 = v15;
  a1[1] = v15 + 16 * v7;
  a1[2] = v11 + v15;
  return v27;
}

