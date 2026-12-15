// RVA 0x152dd0  size 935 B  kind function
// class -
// symbol sub_1E5DCD52DD0  category unclassified
// body is Hex-Rays output, unmodified: 00152dd0.c
// RVA 0x152DD0  EA 0x1E5DCD52DD0  size 935
// name sub_1E5DCD52DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD52DD0(__int64 a1)
{
  unsigned int v2; // r12d
  const void *v3; // r15
  size_t v4; // rbx
  __int64 v5; // rsi
  size_t v6; // rdi
  void *v7; // r14
  LPVOID *v8; // r15
  __int64 v9; // rax
  void *v10; // rsi
  __int128 *v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 i; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  void *v16; // rcx
  _BYTE *v17; // rax
  __int128 v19; // [rsp+30h] [rbp-D0h] BYREF
  size_t v20; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v21; // [rsp+48h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  size_t v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  _QWORD v25[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  unsigned __int64 v27; // [rsp+88h] [rbp-78h]
  _BYTE v28[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[280]; // [rsp+C8h] [rbp-38h] BYREF
  size_t v32; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 *v33; // [rsp+200h] [rbp+100h]

  v32 = 0;
  v2 = 1;
  v3 = (const void *)qword_1E5DD3EA2D8(a1, 1, &v32);
  v4 = v32;
  *(_OWORD *)lpMem = 0;
  v23 = 0;
  v24 = 0;
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v32 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v32 > 0xF )
  {
    v6 = v32 | 0xF;
    if ( (v32 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v6 < 0x16 )
        v6 = 22;
    }
    else
    {
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v7 = (void *)operator_new(v6 + 1);
    lpMem[0] = v7;
    v23 = v4;
    v24 = v6;
    memmove(v7, v3, v4);
    *((_BYTE *)v7 + v4) = 0;
  }
  else
  {
    v23 = v32;
    v24 = 15;
    memmove(lpMem, v3, v32);
    *((_BYTE *)lpMem + v4) = 0;
    v6 = v24;
    v4 = v23;
    v7 = lpMem[0];
  }
  if ( !v4 )
  {
    v2 = qword_1E5DD3EA218(a1, "sodium.hash.enc512: invalid input size");
    goto LABEL_32;
  }
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v8 = lpMem;
  if ( v6 > 0xF )
    v8 = (LPVOID *)v7;
  if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v4 > 0xF )
  {
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v5 = v4 | 0xF;
      if ( (v4 | 0xF) < 0x16 )
        v5 = 22;
    }
    *(_QWORD *)&v19 = operator_new(v5 + 1);
    v20 = v4;
    v21 = v5;
    memmove((void *)v19, v8, v4 + 1);
  }
  else
  {
    v20 = v4;
    v21 = 15;
    v19 = *(_OWORD *)v8;
  }
  v33 = &v19;
  v9 = sub_1E5DD09C5B0(64);
  v10 = (void *)v9;
  v11 = &v19;
  if ( v21 > 0xF )
    v11 = (__int128 *)v19;
  if ( (unsigned int)sub_1E5DD05BAE0(v9, v11, v20) )
  {
    operator_delete(v10);
    sub_1E5DCC17240((__int64)v28, (__int64)"sodium.hash.enc512: Couldn't hash");
    sub_1E5DD0BE040(v28, &_TI2_AVruntime_error_std__);
    goto LABEL_41;
  }
  sub_1E5DCC79690((__int64)v29, 1);
  v12 = *(int *)(v30 + 4);
  *(_DWORD *)&v31[v12 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v31[v12 + 16] |= 0x800u;
  v31[*(int *)(v30 + 4) + 80] = 48;
  for ( i = 0; i < 0x40; ++i )
  {
    v14 = sub_1E5DD0A0C5C(v28, 2);
    (*(void (__fastcall **)(_BYTE *, _QWORD))v14)(&v31[*(int *)(v30 + 4) - 8], *(_QWORD *)(v14 + 8));
    sub_1E5DCD2C090(&v30);
  }
  sub_1E5DCC39A80((__int64)v31, (__int64)v25);
  operator_delete(v10);
  sub_1E5DCC734C0((__int64)v29);
  std::string::_Tidy_deallocate((__int64)&v19);
  v15 = v25;
  if ( v27 > 0xF )
    v15 = (_QWORD *)v25[0];
  qword_1E5DD3EA558(a1, v15, v26);
  if ( v27 <= 0xF )
    goto LABEL_31;
  v16 = (void *)v25[0];
  if ( v27 + 1 >= 0x1000 )
  {
    v16 = *(void **)(v25[0] - 8LL);
    if ( (unsigned __int64)(v25[0] - (_QWORD)v16 - 8LL) > 0x1F )
LABEL_41:
      invalid_parameter_noinfo_noreturn();
  }
  operator_delete(v16);
LABEL_31:
  v26 = 0;
  v27 = 15;
  LOBYTE(v25[0]) = 0;
LABEL_32:
  if ( v6 > 0xF )
  {
    v17 = v7;
    if ( v6 + 1 >= 0x1000 )
    {
      v7 = *((void **)v7 - 1);
      if ( (unsigned __int64)(v17 - (_BYTE *)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  return v2;
}

