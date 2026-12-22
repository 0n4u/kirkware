// RVA 0x2eb6e0  size 559 B  kind function
// class -
// symbol sub_1E5DCEEB6E0  category unclassified
// body is Hex-Rays output, unmodified: 002eb6e0.c
// RVA 0x2EB6E0  EA 0x1E5DCEEB6E0  size 559
// name sub_1E5DCEEB6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCEEB6E0(__int64 a1, char *a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  char *v13; // rsi
  char *v14; // rbp
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rcx
  char *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // r10
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  char *v27; // r10
  char *v28; // rbx
  char *v29; // rdi
  void *v30; // rcx

  v3 = a2;
  v4 = (unsigned __int128)((a2 - (_BYTE *)qword_1E5DD3D5F30) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64;
  v6 = ((unsigned __int64)v4 >> 63) + (v4 >> 5);
  v7 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(xmmword_1E5DD3D5F38 - (_QWORD)qword_1E5DD3D5F30) >> 3);
  if ( v7 == 0x276276276276276LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F38 + 1) - (_QWORD)qword_1E5DD3D5F30) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x276276276276276LL - (v9 >> 1) )
  {
    v23 = v10 + v9;
    v11 = v8;
    if ( v23 >= v8 )
      v11 = v23;
    if ( v11 > 0x276276276276276LL )
      sub_1E5DCC05B10(v11, v10);
  }
  else
  {
    v11 = 0x276276276276276LL;
  }
  v12 = 104 * v11;
  v13 = (char *)operator_new(104 * v11);
  v14 = &v13[104 * v6];
  sub_1E5DCEF13B0(v14, a3, v15, v14 + 104);
  v18 = v13;
  v19 = (char *)qword_1E5DD3D5F30;
  if ( v3 == (char *)xmmword_1E5DD3D5F38 )
  {
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        sub_1E5DCEF13B0(v18, v19, v16, v17);
        v18 = (char *)(v20 + 104);
        v19 = (char *)(v21 + 104);
      }
      while ( v19 != v22 );
    }
  }
  else
  {
    if ( qword_1E5DD3D5F30 != v3 )
    {
      do
      {
        sub_1E5DCEF13B0(v18, v19, v16, v17);
        v18 = (char *)(v24 + 104);
        v19 = (char *)(v25 + 104);
      }
      while ( v19 != v3 );
    }
    if ( v3 != (char *)xmmword_1E5DD3D5F38 )
    {
      do
      {
        sub_1E5DCEF13B0(v17, v3, v16, v17);
        v17 = v26 + 104;
        v3 += 104;
      }
      while ( v3 != v27 );
    }
  }
  v28 = (char *)qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 )
  {
    v29 = (char *)xmmword_1E5DD3D5F38;
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)(v28 + 72));
        std::string::_Tidy_deallocate((__int64)(v28 + 32));
        std::string::_Tidy_deallocate((__int64)v28);
        v28 += 104;
      }
      while ( v28 != v29 );
    }
    v30 = qword_1E5DD3D5F30;
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F38 + 1) - (_QWORD)qword_1E5DD3D5F30) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)qword_1E5DD3D5F30 - *((_QWORD *)qword_1E5DD3D5F30 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v30 = *((void **)qword_1E5DD3D5F30 - 1);
    }
    operator_delete(v30);
  }
  *(_QWORD *)&xmmword_1E5DD3D5F38 = &v13[104 * v8];
  qword_1E5DD3D5F30 = v13;
  *((_QWORD *)&xmmword_1E5DD3D5F38 + 1) = &v13[v12];
  return v14;
}

