// RVA 0x374ee0  size 826 B  kind function
// class -
// symbol sub_1E5DCF74EE0  category unclassified
// body is Hex-Rays output, unmodified: 00374ee0.c
// RVA 0x374EE0  EA 0x1E5DCF74EE0  size 826
// name sub_1E5DCF74EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF74EE0(_QWORD *a1, __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // r12
  unsigned int v7; // edi
  __int64 v8; // r13
  _QWORD *v9; // r14
  __int64 v10; // rbp
  char *v11; // rdi
  unsigned __int64 v12; // rdx
  char *v13; // rdx
  __int64 v14; // r13
  unsigned int v15; // esi
  size_t v16; // rbp
  int v17; // eax
  _QWORD *v18; // rdi
  _QWORD *v19; // r14
  _BYTE *v20; // rbp
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64, _QWORD *); // rax
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 (__fastcall *v26)(_QWORD *); // rax
  __int64 v27; // rax
  __int64 v28; // [rsp+50h] [rbp+8h]

  if ( !a1 )
    return 33;
  if ( !a2 )
    return 6;
  if ( *(int *)(a2 + 20) > 131085 )
    return 4;
  v5 = *((unsigned int *)a1 + 5);
  v6 = 0;
  v7 = 0;
  if ( (_DWORD)v5 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    while ( 1 )
    {
      v9 = (_QWORD *)a1[v7 + 3];
      v10 = *v9;
      if ( !(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(*v9 + 8LL), v8) )
        break;
      if ( ++v7 >= (unsigned int)v5 )
        goto LABEL_22;
    }
    if ( *(_DWORD *)(a2 + 16) <= *(_DWORD *)(v10 + 16) )
      return 5;
    if ( v9 )
    {
      v11 = (char *)(a1 + 3);
      v12 = (unsigned __int64)&a1[v5 + 3];
      if ( (unsigned __int64)(a1 + 3) < v12 )
      {
        while ( *(_QWORD **)v11 != v9 )
        {
          v11 += 8;
          if ( (unsigned __int64)v11 >= v12 )
            goto LABEL_22;
        }
        v13 = (char *)(v12 - 8);
        *((_DWORD *)a1 + 5) = v5 - 1;
        if ( v11 < v13 )
          qmemcpy(v11, v11 + 8, 8 * (((unsigned __int64)(v13 - v11 - 1) >> 3) + 1));
        *(_QWORD *)v13 = 0;
        sub_1E5DCF74CF0(v9);
      }
    }
  }
LABEL_22:
  v14 = *a1;
  if ( *((_DWORD *)a1 + 5) >= 0x20u )
    return 48;
  v16 = *(int *)(a2 + 4);
  v17 = 0;
  v18 = nullptr;
  if ( (int)v16 <= 0 )
  {
    if ( (v16 & 0x80000000) != 0LL )
      return 6;
  }
  else
  {
    v18 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v14 + 8))(*a1, (unsigned int)v16);
    v17 = 64;
    if ( v18 )
      v17 = 0;
  }
  v15 = v17;
  if ( !v17 )
  {
    if ( v18 && (int)v16 > 0 )
      memset(v18, 0, v16);
    v18[1] = a1;
    v18[2] = v14;
    *v18 = a2;
    if ( (*(_BYTE *)a2 & 2) != 0 )
    {
      v28 = *a1;
      v19 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64))(*a1 + 8LL))(*a1, 24);
      if ( !v19 )
      {
        v15 = 64;
        goto LABEL_60;
      }
      v20 = (_BYTE *)*v18;
      v15 = 0;
      v18[3] = *v18;
      *((_DWORD *)v18 + 8) = *((_DWORD *)v20 + 14);
      v21 = *((_QWORD *)v20 + 12);
      if ( v21 )
      {
        v22 = *(__int64 (__fastcall **)(__int64, _QWORD *))(v21 + 8);
        if ( v22 )
        {
          v15 = v22(v28, v18 + 12);
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64, _QWORD *))(v28 + 16))(v28, v19);
            goto LABEL_60;
          }
          v18[13] = *(_QWORD *)(*((_QWORD *)v20 + 12) + 32LL);
          v18[14] = *((_QWORD *)v20 + 8);
        }
      }
      if ( *((_DWORD *)v20 + 14) == 1398163232 )
        v18[14] = *((_QWORD *)v20 + 8);
      v23 = a1 + 35;
      v19[2] = v18;
      if ( a1 != (_QWORD *)-280LL )
      {
        v24 = a1[36];
        v19[1] = 0;
        *v19 = v24;
        if ( v24 )
          *(_QWORD *)(v24 + 8) = v19;
        else
          *v23 = (__int64)v19;
        a1[36] = v19;
      }
      v25 = *v23;
      if ( v25 )
      {
        while ( *(_DWORD *)(*(_QWORD *)(v25 + 16) + 32LL) != 1869968492 )
        {
          v25 = *(_QWORD *)(v25 + 8);
          if ( !v25 )
            goto LABEL_52;
        }
        v6 = *(_QWORD *)(v25 + 16);
      }
LABEL_52:
      a1[37] = v6;
    }
    if ( (*(_BYTE *)*v18 & 4) != 0 )
      a1[38] = v18;
    if ( (*(_BYTE *)*v18 & 1) != 0 )
      v18[3] = *v18;
    v26 = *(__int64 (__fastcall **)(_QWORD *))(a2 + 32);
    if ( !v26 || (v15 = v26(v18)) == 0 )
    {
      a1[(unsigned int)(*((_DWORD *)a1 + 5))++ + 3] = v18;
      return v15;
    }
LABEL_60:
    if ( (*(_BYTE *)*v18 & 2) != 0 )
    {
      v27 = v18[3];
      if ( v27 )
      {
        if ( *(_DWORD *)(v27 + 56) == 1869968492 )
        {
          if ( v18[12] )
            (*(void (**)(void))(*(_QWORD *)(v27 + 96) + 40LL))();
        }
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD *))(v14 + 16))(v14, v18);
  }
  return v15;
}

