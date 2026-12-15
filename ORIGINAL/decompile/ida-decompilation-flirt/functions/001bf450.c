// RVA 0x1BF450  EA 0x1E5DCDBF450  size 478
// name sub_1E5DCDBF450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCDBF450(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *v12; // rax
  void *v13; // rbx
  char *v14; // rbp
  void *v15; // rcx
  const void *v16; // rdx
  size_t v17; // r8
  void *v18; // rcx

  v4 = (unsigned __int128)((a2 - (_BYTE *)qword_1E5DD3D5F60) * (__int128)0xE38E38E38E38E39LL) >> 64;
  v6 = 0x8E38E38E38E38E39uLL * ((__int64)(xmmword_1E5DD3D5F68 - (_QWORD)qword_1E5DD3D5F60) >> 2);
  v7 = ((unsigned __int64)v4 >> 63) + (v4 >> 1);
  if ( v6 == 0x71C71C71C71C71CLL )
    unknown_libname_69();
  v8 = v6 + 1;
  v9 = (0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - (_QWORD)qword_1E5DD3D5F60) >> 2)) >> 1;
  if ( 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - (_QWORD)qword_1E5DD3D5F60) >> 2) <= 0x71C71C71C71C71CLL - v9 )
  {
    v10 = v8;
    if ( v9 - 0x71C71C71C71C71C7LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - (_QWORD)qword_1E5DD3D5F60) >> 2) >= v8 )
      v10 = v9
          - 0x71C71C71C71C71C7LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - (_QWORD)qword_1E5DD3D5F60) >> 2);
    if ( v10 > 0x71C71C71C71C71CLL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v10 = 0x71C71C71C71C71CLL;
  }
  v11 = 36 * v10;
  v12 = sub_1E5DCC108E0(36 * v10);
  v13 = v12;
  *(_OWORD *)((char *)v12 + 36 * v7) = *(_OWORD *)a3;
  v14 = (char *)v12 + 36 * v7;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
  v15 = v12;
  v16 = qword_1E5DD3D5F60;
  if ( a2 == (_BYTE *)xmmword_1E5DD3D5F68 )
  {
    v17 = xmmword_1E5DD3D5F68 - (_QWORD)qword_1E5DD3D5F60;
  }
  else
  {
    memcpy(v12, qword_1E5DD3D5F60, a2 - (_BYTE *)qword_1E5DD3D5F60);
    v15 = v14 + 36;
    v17 = xmmword_1E5DD3D5F68 - (_QWORD)a2;
    v16 = a2;
  }
  memcpy(v15, v16, v17);
  v18 = qword_1E5DD3D5F60;
  if ( qword_1E5DD3D5F60 )
  {
    if ( (unsigned __int64)(4 * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - (_QWORD)qword_1E5DD3D5F60) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)qword_1E5DD3D5F60 - *((_QWORD *)qword_1E5DD3D5F60 - 1) - 8 > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      v18 = *((void **)qword_1E5DD3D5F60 - 1);
    }
    j_j_j__free_base(v18);
  }
  qword_1E5DD3D5F60 = v13;
  xmmword_1E5DD3D5F68 = __PAIR128__((unsigned __int64)v13 + v11, (unsigned __int64)v13 + 36 * v8);
  return v14;
}

