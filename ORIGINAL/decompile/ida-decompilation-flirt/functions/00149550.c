// RVA 0x149550  EA 0x1E5DCD49550  size 751
// name sub_1E5DCD49550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD49550(__int64 a1, __int64 a2)
{
  _Mtx_t v2; // rbx
  int v3; // eax
  int *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // r8
  __int128 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  _QWORD **v16; // rdi
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-99h] BYREF
  __int128 v21; // [rsp+28h] [rbp-91h]
  __int128 v22; // [rsp+38h] [rbp-81h]
  int v23; // [rsp+50h] [rbp-69h] BYREF
  __int64 v24; // [rsp+58h] [rbp-61h]
  __int64 v25; // [rsp+60h] [rbp-59h]
  __int64 v26; // [rsp+68h] [rbp-51h]
  __int64 v27; // [rsp+70h] [rbp-49h]
  __int64 v28; // [rsp+78h] [rbp-41h]
  __int64 v29; // [rsp+80h] [rbp-39h]
  __int128 v30; // [rsp+88h] [rbp-31h]
  __int128 v31; // [rsp+98h] [rbp-21h]
  __int128 v32; // [rsp+A8h] [rbp-11h]
  __int128 v33; // [rsp+B8h] [rbp-1h]
  int v34; // [rsp+C8h] [rbp+Fh]
  int v35; // [rsp+CCh] [rbp+13h]
  char v36; // [rsp+D0h] [rbp+17h]
  int v37; // [rsp+D1h] [rbp+18h]
  int v38; // [rsp+D8h] [rbp+1Fh]
  __int64 v39; // [rsp+E0h] [rbp+27h]
  __int64 v40; // [rsp+128h] [rbp+6Fh] BYREF

  v40 = a2;
  v2 = qword_1E5DD769870;
  __ExceptionPtrDestroy(qword_1E5DD769870);
  if ( v3 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)v2 + 19) == 0x7FFFFFFF )
  {
    *((_DWORD *)v2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  sub_1E5DCD3D660(&v20);
  while ( *((_QWORD *)v2 + 14) )
  {
    v4 = *(int **)(*((_QWORD *)v2 + 11) + 8 * (*((_QWORD *)v2 + 13) & (*((_QWORD *)v2 + 12) - 1LL)));
    v23 = *v4;
    v5 = *((_QWORD *)v4 + 3);
    *((_QWORD *)v4 + 3) = 0;
    v6 = *((_QWORD *)v4 + 2);
    *((_QWORD *)v4 + 2) = 0;
    v7 = *((_QWORD *)v4 + 1);
    *((_QWORD *)v4 + 1) = 0;
    v24 = v7;
    v25 = v6;
    v26 = v5;
    v8 = *((_QWORD *)v4 + 6);
    *((_QWORD *)v4 + 6) = 0;
    v9 = *((_QWORD *)v4 + 5);
    *((_QWORD *)v4 + 5) = 0;
    v10 = *((_QWORD *)v4 + 4);
    *((_QWORD *)v4 + 4) = 0;
    v27 = v10;
    v28 = v9;
    v29 = v8;
    v30 = 0;
    v31 = 0u;
    v30 = *(_OWORD *)(v4 + 14);
    v31 = *(_OWORD *)(v4 + 18);
    *((_QWORD *)v4 + 10) = 15;
    *((_BYTE *)v4 + 56) = 0;
    *((_QWORD *)v4 + 9) = 0;
    v32 = 0;
    v33 = 0u;
    v32 = *(_OWORD *)(v4 + 22);
    v33 = *(_OWORD *)(v4 + 26);
    *((_BYTE *)v4 + 88) = 0;
    *((_QWORD *)v4 + 13) = 0;
    *((_QWORD *)v4 + 14) = 15;
    v34 = v4[30];
    v35 = v4[31];
    v36 = *((_BYTE *)v4 + 128);
    v37 = *(int *)((char *)v4 + 129);
    v38 = v4[34];
    v39 = *((_QWORD *)v4 + 18);
    sub_1E5DCD3D200(*(_QWORD *)(*((_QWORD *)v2 + 11) + 8 * (*((_QWORD *)v2 + 13) & (*((_QWORD *)v2 + 12) - 1LL))));
    if ( (*((_QWORD *)v2 + 14))-- == 1 )
      *((_QWORD *)v2 + 13) = 0;
    else
      ++*((_QWORD *)v2 + 13);
    if ( !sub_1E5DCD46790(&v40, (__int64)&v23) )
    {
      v12 = *((_QWORD *)&v22 + 1);
      *((_QWORD *)&v13 + 1) = *((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) <= (unsigned __int64)(*((_QWORD *)&v22 + 1) + 1LL) )
      {
        sub_1E5DCD4AE60(&v20);
        v12 = *((_QWORD *)&v22 + 1);
        *((_QWORD *)&v13 + 1) = *((_QWORD *)&v21 + 1);
      }
      *(_QWORD *)&v22 = (*((_QWORD *)&v13 + 1) - 1LL) & v22;
      v14 = v22 + v12;
      v15 = (*((_QWORD *)&v13 + 1) - 1LL) & (v22 + v12);
      *(_QWORD *)&v13 = v21;
      if ( !*(_QWORD *)(v21 + 8 * v15) )
      {
        *(_QWORD *)(v21 + 8 * v15) = operator new(0x98u);
        v13 = v21;
      }
      sub_1E5DCD4A1C0(*(_QWORD *)(v13 + 8 * (v14 & (*((_QWORD *)&v13 + 1) - 1LL))), &v23);
      ++*((_QWORD *)&v22 + 1);
    }
    sub_1E5DCD3D200((__int64)&v23);
  }
  v16 = (_QWORD **)((char *)v2 + 80);
  if ( (_QWORD **)((char *)v2 + 80) != &v20 )
  {
    sub_1E5DCD4A8B0((char *)v2 + 80);
    v17 = *v16;
    v18 = v20;
    *v16 = v20;
    v20 = v17;
    if ( v18 )
    {
      *v18 = v16;
      v17 = v20;
    }
    if ( v17 )
      *v17 = &v20;
    *(_OWORD *)((char *)v2 + 88) = v21;
    *(_OWORD *)((char *)v2 + 104) = v22;
    v21 = 0;
    v22 = 0;
  }
  sub_1E5DCD3D640((__int64)&v20);
  return Mtx_unlock(v2);
}

