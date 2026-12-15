// RVA 0x2e3500  size 700 B  kind function
// class -
// symbol sub_1E5DCEE3500  category unclassified
// body is Hex-Rays output, unmodified: 002e3500.c
// RVA 0x2E3500  EA 0x1E5DCEE3500  size 700
// name sub_1E5DCEE3500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCEE3500(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // r15
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  bool v7; // al
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char *v14; // r9
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  char *v20; // rbx
  __m128i *v21; // rax
  _QWORD v22[3]; // [rsp+40h] [rbp-88h] BYREF
  char v23; // [rsp+58h] [rbp-70h]
  char v24; // [rsp+60h] [rbp-68h] BYREF
  __int64 v25; // [rsp+68h] [rbp-60h]
  _QWORD v26[11]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v27; // [rsp+E0h] [rbp+18h] BYREF
  char v28; // [rsp+E8h] [rbp+20h] BYREF

  v2 = a2;
  v22[2] = a1;
  v4 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *a1;
  v6 = *(int *)(*a1 + 4);
  if ( *(_DWORD *)((char *)a1 + v6 + 16) )
  {
    v23 = 0;
    v7 = 0;
  }
  else
  {
    v8 = *(__int64 *)((char *)a1 + v6 + 80);
    if ( !v8 || (__int64 *)v8 == a1 )
    {
      v23 = 1;
      v7 = 1;
    }
    else
    {
      sub_1E5DCC39B30(v8);
      v5 = *a1;
      v7 = *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4) + 16) == 0;
      v23 = v7;
    }
  }
  if ( v7 )
  {
    v9 = *(_QWORD *)(*(__int64 *)((char *)a1 + *(int *)(v5 + 4) + 64) + 8);
    v25 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    sub_1E5DD09FBFC(&v28, 0);
    v10 = qword_1E5DD76C640;
    v22[0] = qword_1E5DD76C640;
    v11 = qword_1E5DD76F0D8;
    if ( !qword_1E5DD76F0D8 )
    {
      sub_1E5DD09FBFC(&v27, 0);
      if ( !qword_1E5DD76F0D8 )
        qword_1E5DD76F0D8 = ++dword_1E5DD3E4900;
      sub_1E5DD09FC74(&v27);
      v11 = qword_1E5DD76F0D8;
    }
    v12 = sub_1E5DCC17490((__int64)&v24, v11);
    if ( !v12 )
    {
      if ( v10 )
      {
        LODWORD(v12) = v10;
      }
      else
      {
        if ( sub_1E5DCEEEE00(v22, &v24) == -1 )
          sub_1E5DCC17100();
        v12 = v22[0];
        v27 = v22[0];
        sub_1E5DD09FD84(v22[0]);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        qword_1E5DD76C640 = v12;
      }
    }
    sub_1E5DD09FC74(&v28);
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v13 )
      (**v13)(v13, 1);
    v14 = (char *)a1 + *(int *)(*a1 + 4);
    v24 = 0;
    v25 = *((_QWORD *)v14 + 9);
    if ( *(_BYTE *)sub_1E5DCEE7510(v12, (unsigned int)v22, (unsigned int)&v24, (_DWORD)v14, v14[88], *v2, v2[1], v2[2]) )
    {
      v5 = *(int *)(*a1 + 4);
      v15 = 4;
      a2 = nullptr;
      if ( *(__int64 *)((char *)a1 + v5 + 72) )
        v15 = 0;
      v16 = (*(_DWORD *)((char *)a1 + v5 + 16) | v15) & 0x13 | 4;
      *(_DWORD *)((char *)a1 + v5 + 16) = v16;
      v17 = *(_DWORD *)((_BYTE *)a1 + v5 + 20) & v16;
      if ( v17 )
      {
        if ( (v17 & 4) != 0 )
        {
          v20 = "ios_base::badbit set";
        }
        else
        {
          v20 = "ios_base::failbit set";
          if ( (v17 & 2) == 0 )
            v20 = "ios_base::eofbit set";
        }
        v21 = (__m128i *)sub_1E5DCC2E9D0((__int64)&v24, 1);
        sub_1E5DCC2F1B0(v26, v20, v21);
        sub_1E5DD0BE040(v26, &_TI5_AVfailure_ios_base_std__);
        JUMPOUT(0x1E5DCEE37BALL);
      }
    }
  }
  if ( !(unsigned int)sub_1E5DD0A0748(v5, a2) )
    sub_1E5DCC3B6B0(a1);
  v18 = *(__int64 *)((char *)a1 + *(int *)(*a1 + 4) + 72);
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return a1;
}

