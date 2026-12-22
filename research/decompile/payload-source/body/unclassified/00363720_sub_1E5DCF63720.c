// RVA 0x363720  size 1072 B  kind function
// class -
// symbol sub_1E5DCF63720  category unclassified
// body is Hex-Rays output, unmodified: 00363720.c
// RVA 0x363720  EA 0x1E5DCF63720  size 1072
// name sub_1E5DCF63720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD **__fastcall sub_1E5DCF63720(_QWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v9; // r13
  __int64 *v10; // r15
  __int64 v11; // rax
  __int128 *v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD **v16; // rbx
  __int64 *v17; // rdi
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  size_t v21; // r8
  unsigned __int64 v22; // rdx
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  char *v26; // r8
  char *v27; // rcx
  volatile signed __int32 *v28; // rbx
  _BYTE *v30; // [rsp+20h] [rbp-A8h] BYREF
  LPVOID lpMem[5]; // [rsp+28h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+50h] [rbp-78h] BYREF
  __int128 v33; // [rsp+60h] [rbp-68h]

  lpMem[2] = a1;
  lpMem[3] = a2;
  *a1 = nullptr;
  a1[1] = nullptr;
  *a1 = (_QWORD *)*a2;
  a1[1] = (_QWORD *)a2[1];
  *a2 = 0;
  a2[1] = 0;
  *((_DWORD *)a1 + 4) = 0;
  *(_OWORD *)(a1 + 3) = 0;
  a1[5] = nullptr;
  a1[6] = nullptr;
  *(_OWORD *)(a1 + 3) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 5) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0;
  v9 = 15;
  *(_QWORD *)(a3 + 24) = 15;
  *(_BYTE *)a3 = 0;
  v10 = (__int64 *)(a1 + 7);
  v30 = a1 + 7;
  a1[7] = nullptr;
  a1[8] = nullptr;
  v11 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v11 = v11;
  *(_QWORD *)(v11 + 8) = v11;
  *(_QWORD *)(v11 + 16) = v11;
  *(_WORD *)(v11 + 24) = 257;
  *v10 = v11;
  *(_OWORD *)(a1 + 9) = 0;
  *(_OWORD *)(a1 + 11) = 0;
  a1[13] = nullptr;
  v12 = (__int128 *)(a1 + 10);
  *((_OWORD *)a1 + 5) = 0;
  a1[12] = nullptr;
  a1[13] = (_QWORD *)15;
  *((_BYTE *)a1 + 80) = 0;
  a1[9] = &cpr::Url::vtable;
  a1[14] = nullptr;
  *((_BYTE *)a1 + 120) = *(_BYTE *)a5;
  v13 = *(_QWORD **)(a5 + 24);
  *(_QWORD *)(a5 + 24) = 0;
  v14 = *(_QWORD **)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0;
  v15 = *(_QWORD **)(a5 + 8);
  *(_QWORD *)(a5 + 8) = 0;
  a1[16] = v15;
  a1[17] = v14;
  a1[18] = v13;
  *((_DWORD *)a1 + 38) = *(_DWORD *)a6;
  *((_OWORD *)a1 + 10) = 0;
  a1[22] = nullptr;
  a1[23] = nullptr;
  *((_OWORD *)a1 + 10) = *(_OWORD *)(a6 + 8);
  *((_OWORD *)a1 + 11) = *(_OWORD *)(a6 + 24);
  *(_QWORD *)(a6 + 24) = 0;
  *(_QWORD *)(a6 + 32) = 15;
  *(_BYTE *)(a6 + 8) = 0;
  *((_OWORD *)a1 + 12) = 0;
  a1[26] = nullptr;
  a1[27] = nullptr;
  *((_OWORD *)a1 + 12) = *(_OWORD *)a4;
  *((_OWORD *)a1 + 13) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_BYTE *)a4 = 0;
  *((_OWORD *)a1 + 14) = 0;
  a1[30] = nullptr;
  a1[31] = (_QWORD *)15;
  *((_BYTE *)a1 + 224) = 0;
  *((_OWORD *)a1 + 16) = 0;
  a1[34] = nullptr;
  a1[35] = (_QWORD *)15;
  *((_BYTE *)a1 + 256) = 0;
  a1[36] = nullptr;
  v16 = a1 + 37;
  a1[37] = nullptr;
  *((_DWORD *)a1 + 76) = 0;
  v17 = sub_1E5DCF628E0((__int64 *)lpMem, a1 + 24, (__int128 *)a1 + 14, (__int128 *)a1 + 16);
  if ( v10 != v17 )
  {
    v18 = (_QWORD *)*v10;
    sub_1E5DCD0B010((__int64)v10, (__int64)v10, *(_QWORD *)(*v10 + 8));
    v18[1] = v18;
    *v18 = v18;
    v18[2] = v18;
    v10[1] = 0;
    v19 = *v10;
    *v10 = *v17;
    *v17 = v19;
    v20 = v10[1];
    v10[1] = v17[1];
    v17[1] = v20;
    v16 = a1 + 37;
  }
  sub_1E5DCD0B010((__int64)lpMem, (__int64)lpMem, *((_QWORD *)lpMem[0] + 1));
  operator_delete(lpMem[0]);
  sub_1E5DCFE5B20(**a1, 2097154, a1 + 2);
  sub_1E5DCFE5B20(**a1, 3145731, a1 + 14);
  v30 = nullptr;
  sub_1E5DCFE5B20(**a1, 1048577, &v30);
  lpMem[4] = &cpr::StringHolder_class_cpr::Url_::vtable;
  v32 = 0;
  v33 = 0;
  v21 = -1;
  do
    ++v21;
  while ( v30[v21] );
  std::string::string(&v32, v30, v21);
  if ( v12 == &v32 )
  {
    v9 = *((_QWORD *)&v33 + 1);
  }
  else
  {
    v22 = (unsigned __int64)a1[13];
    if ( v22 > 0xF )
    {
      v23 = *(char **)v12;
      v24 = v22 + 1;
      if ( v24 >= 0x1000 )
      {
        v25 = v24 + 39;
        v26 = *((char **)v23 - 1);
        v27 = (char *)(v23 - v26);
        if ( (unsigned __int64)(v27 - 8) > 0x1F )
          goto LABEL_22;
        v23 = v26;
      }
      operator_delete(v23);
    }
    *v12 = v32;
    *((_OWORD *)a1 + 6) = v33;
    *((_QWORD *)&v33 + 1) = 15;
    LOBYTE(v32) = 0;
  }
  if ( v9 > 0xF )
  {
    v27 = (char *)v32;
    if ( v9 + 1 < 0x1000
      || (v25 = v9 + 40, v27 = *(char **)(v32 - 8), (unsigned __int64)(v32 - (_QWORD)v27 - 8) <= 0x1F) )
    {
      operator_delete(v27);
      goto LABEL_17;
    }
LABEL_22:
    sub_1E5DD0C1FF4(v27, v25);
  }
LABEL_17:
  sub_1E5DCFE5B20(**a1, 6291464, v16);
  sub_1E5DCFE5B20(**a1, 6291463, a1 + 36);
  sub_1E5DCFE5B20(**a1, 2097172, a1 + 38);
  v28 = (volatile signed __int32 *)a2[1];
  if ( v28 )
  {
    if ( _InterlockedExchangeAdd(v28 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
      if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
    }
  }
  return a1;
}

