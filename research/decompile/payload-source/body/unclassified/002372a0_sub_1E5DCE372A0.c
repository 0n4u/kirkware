// RVA 0x2372a0  size 883 B  kind function
// class -
// symbol sub_1E5DCE372A0  category unclassified
// body is Hex-Rays output, unmodified: 002372a0.c
// RVA 0x2372A0  EA 0x1E5DCE372A0  size 883
// name sub_1E5DCE372A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE372A0(__int64 a1, _DWORD *a2, float *a3, __int64 a4)
{
  size_t v6; // r15
  __int64 *v7; // r13
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // r8
  int v13; // eax
  char v14; // cl
  __int64 *v15; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rbx
  size_t v18; // r8
  int v19; // eax
  __int64 *v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // r14
  __int64 *v23; // rbx
  __int64 *v24; // rsi
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rdi
  size_t v27; // r8
  int v28; // eax
  char v29; // cl
  __int64 *v30; // rax
  _QWORD *v31; // rdx
  unsigned __int64 v32; // rbx
  int v33; // eax
  int v34; // ecx
  int v36; // ecx
  int v37; // ecx
  __int128 v38; // [rsp+20h] [rbp-39h] BYREF
  __int64 v39; // [rsp+30h] [rbp-29h]
  __int64 v40; // [rsp+38h] [rbp-21h]
  LPVOID lpMem[4]; // [rsp+40h] [rbp-19h] BYREF
  int v42; // [rsp+60h] [rbp+7h]
  LPVOID v43[4]; // [rsp+68h] [rbp+Fh] BYREF
  int v44; // [rsp+88h] [rbp+2Fh]

  if ( a2[8] != 1 )
    return 0;
  v38 = 0;
  v6 = 1;
  v39 = 1;
  v40 = 15;
  LOWORD(v38) = 120;
  v7 = *(__int64 **)a2;
  v8 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
  v9 = *(__int64 **)a2;
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      v10 = v8 + 4;
      v11 = v8[6];
      if ( (unsigned __int64)v8[7] > 0xF )
        v10 = (_QWORD *)*v10;
      v12 = v8[6];
      if ( v11 > 1 )
        v12 = 1;
      v13 = memcmp(v10, &v38, v12);
      if ( v13 )
      {
        if ( v13 >= 0 )
          goto LABEL_13;
        v14 = -1;
      }
      else
      {
        if ( v11 )
        {
          if ( v11 <= 1 )
            v14 = 0;
          else
LABEL_13:
            v14 = 1;
          v9 = v8;
          goto LABEL_16;
        }
        v14 = -1;
      }
LABEL_16:
      v15 = v8 + 2;
      if ( v14 >= 0 )
        v15 = v8;
      v8 = (__int64 *)*v15;
    }
    while ( !*(_BYTE *)(*v15 + 25) );
  }
  if ( !*((_BYTE *)v9 + 25) )
  {
    v16 = v9 + 4;
    v17 = v9[6];
    if ( (unsigned __int64)v9[7] > 0xF )
      v16 = (_QWORD *)*v16;
    v18 = 1;
    if ( !v17 )
      v18 = v9[6];
    v19 = memcmp(&v38, v16, v18);
    if ( v19 )
    {
      if ( v19 >= 0 )
        goto LABEL_29;
    }
    else if ( v17 <= 1 )
    {
      goto LABEL_29;
    }
  }
  v9 = v7;
LABEL_29:
  v20 = v9 + 8;
  v44 = *((_DWORD *)v9 + 24);
  switch ( v44 )
  {
    case 1:
      sub_1E5DCE28440((__int64 *)v43, v20);
      break;
    case 2:
      sub_1E5DCE2C1D0((unsigned __int64 *)v43, v20);
      break;
    case 3:
      sub_1E5DCC0F400((__int64)v43, (__int64)v20);
      break;
    default:
      v21 = (unsigned int)(v44 - 4);
      if ( v44 == 4 )
      {
        LOBYTE(v43[0]) = *(_BYTE *)v20;
      }
      else if ( v44 == 5 )
      {
        v43[0] = (LPVOID)*v20;
      }
      break;
  }
  v38 = 0;
  v39 = 1;
  v40 = 15;
  LOWORD(v38) = 121;
  if ( a2[8] != 1 )
    sub_1E5DD0C5B10(v21, v20, a3, a4);
  v22 = *(__int64 **)a2;
  v23 = (__int64 *)v22[1];
  v24 = v22;
  if ( !*((_BYTE *)v23 + 25) )
  {
    do
    {
      v25 = v23 + 4;
      v26 = v23[6];
      if ( (unsigned __int64)v23[7] > 0xF )
        v25 = (_QWORD *)*v25;
      v27 = v23[6];
      if ( v26 > 1 )
        v27 = 1;
      v28 = memcmp(v25, &v38, v27);
      if ( v28 )
      {
        if ( v28 >= 0 )
          goto LABEL_51;
        v29 = -1;
      }
      else
      {
        if ( v26 )
        {
          if ( v26 <= 1 )
            v29 = 0;
          else
LABEL_51:
            v29 = 1;
          v24 = v23;
          goto LABEL_54;
        }
        v29 = -1;
      }
LABEL_54:
      v30 = v23 + 2;
      if ( v29 >= 0 )
        v30 = v23;
      v23 = (__int64 *)*v30;
    }
    while ( !*(_BYTE *)(*v30 + 25) );
  }
  if ( !*((_BYTE *)v24 + 25) )
  {
    v31 = v24 + 4;
    v32 = v24[6];
    if ( (unsigned __int64)v24[7] > 0xF )
      v31 = (_QWORD *)*v31;
    if ( !v32 )
      v6 = 0;
    v33 = memcmp(&v38, v31, v6);
    if ( v33 )
    {
      if ( v33 >= 0 )
        goto LABEL_67;
    }
    else if ( v32 <= 1 )
    {
      goto LABEL_67;
    }
  }
  v24 = v22;
LABEL_67:
  v34 = *((_DWORD *)v24 + 24);
  v42 = v34;
  if ( v34 == 1 )
  {
    sub_1E5DCE28440((__int64 *)lpMem, v24 + 8);
  }
  else if ( v34 == 2 )
  {
    sub_1E5DCE2C1D0((unsigned __int64 *)lpMem, v24 + 8);
  }
  else
  {
    if ( v34 != 3 )
    {
      if ( v34 == 4 )
      {
        LOBYTE(lpMem[0]) = *((_BYTE *)v24 + 64);
      }
      else if ( v34 == 5 )
      {
        lpMem[0] = (LPVOID)v24[8];
      }
      goto LABEL_78;
    }
    sub_1E5DCC0F400((__int64)lpMem, (__int64)(v24 + 8));
  }
  v34 = v42;
LABEL_78:
  if ( v44 == 5 && v34 == 5 )
  {
    *a3 = *(double *)v43;
    a3[1] = *(double *)lpMem;
    return 1;
  }
  v36 = v34 - 1;
  if ( v36 )
  {
    v37 = v36 - 1;
    if ( v37 )
    {
      if ( v37 == 1 )
        std::string::_Tidy_deallocate((__int64)lpMem);
    }
    else
    {
      sub_1E5DCE2C420(lpMem);
    }
  }
  else
  {
    sub_1E5DCE2C760((__int64)lpMem, (__int64)lpMem, *((__int64 **)lpMem[0] + 1));
    operator_delete(lpMem[0]);
  }
  switch ( v44 )
  {
    case 1:
      sub_1E5DCE2C760((__int64)v43, (__int64)v43, *((__int64 **)v43[0] + 1));
      operator_delete(v43[0]);
      break;
    case 2:
      sub_1E5DCE2C420(v43);
      break;
    case 3:
      std::string::_Tidy_deallocate((__int64)v43);
      break;
  }
  return 0;
}

