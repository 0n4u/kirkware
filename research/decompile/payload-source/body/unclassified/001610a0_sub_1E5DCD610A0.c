// RVA 0x1610a0  size 955 B  kind function
// class -
// symbol sub_1E5DCD610A0  category unclassified
// body is Hex-Rays output, unmodified: 001610a0.c
// RVA 0x1610A0  EA 0x1E5DCD610A0  size 955
// name sub_1E5DCD610A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD610A0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rbx
  _OWORD *v9; // rax
  unsigned __int64 v10; // rax
  size_t v11; // rbx
  const void *v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rdi
  void *v15; // r15
  unsigned __int64 v16; // rax
  _OWORD *v17; // rcx
  LPVOID *v18; // rax
  _BYTE *v19; // rax
  _QWORD *v21; // rbx
  unsigned __int64 v22; // rax
  const void **v23; // rax
  void **v24; // rax
  __int64 v25; // rax
  void **v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // [rsp+20h] [rbp-E0h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  size_t v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int128 v32; // [rsp+50h] [rbp-B0h] BYREF
  size_t v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int128 v35; // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  LPVOID v38[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 *v41; // [rsp+B8h] [rbp-48h]
  __int128 *v42; // [rsp+C0h] [rbp-40h]
  _QWORD *v43; // [rsp+C8h] [rbp-38h]
  _QWORD v44[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v45[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v46[80]; // [rsp+110h] [rbp+10h] BYREF
  const void *v47; // [rsp+188h] [rbp+88h]
  LPVOID *v48; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v21 = sub_1E5DCC6BC60(v44, 0x20u);
    v22 = NetMessageWriteable::vfunc10(a3);
    v23 = (const void **)sub_1E5DCC28FC0(v38, v22);
    v24 = (void **)sub_1E5DCC6ABC0((__int64)&v35, "sodium.aes.aegis.decode: Invalid key size (", v23);
    v25 = sub_1E5DCC35A60((__int64)&v32, v24, " != ");
    v26 = (void **)sub_1E5DCC5FA60((__int64)v45, v25, (__int64)v21);
    v27 = (_QWORD *)sub_1E5DCC35A60((__int64)v46, v26, ")");
    sub_1E5DCC2E900((__int64)lpMem, v27);
    sub_1E5DD0BE040(lpMem, &_TI2_AVruntime_error_std__);
LABEL_33:
    sub_1E5DCC20E30(a1, a2, a3);
  }
  v6 = a2[2];
  v7 = v6 - 32;
  *(_OWORD *)v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( v6 < 0x20 )
    goto LABEL_33;
  v8 = a2;
  if ( a2[3] > 0xFu )
    v8 = (_QWORD *)*a2;
  v9 = (_OWORD *)operator_new(0x30u);
  v38[0] = v9;
  v39 = 32;
  v40 = 47;
  *v9 = *(_OWORD *)((char *)v8 + v7);
  v9[1] = *(_OWORD *)((char *)v8 + v7 + 16);
  *((_BYTE *)v9 + 32) = 0;
  v10 = a2[2];
  v11 = v10 - 32;
  *(_OWORD *)lpMem = 0;
  v30 = 0;
  v31 = 0;
  if ( v10 < 0x20 )
    v11 = v10;
  v12 = a2;
  v47 = a2;
  if ( a2[3] > 0xFu )
  {
    v12 = (const void *)*a2;
    v47 = (const void *)*a2;
  }
  v13 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v11 > 0xF )
  {
    v14 = v11 | 0xF;
    if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v14 < 0x16 )
        v14 = 22;
    }
    else
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v15 = (void *)operator_new(v14 + 1);
    lpMem[0] = v15;
    v30 = v11;
    v31 = v14;
    memmove(v15, v47, v11);
    *((_BYTE *)v15 + v11) = 0;
  }
  else
  {
    v30 = v11;
    v31 = 15;
    memmove(lpMem, v12, v11);
    *((_BYTE *)lpMem + v11) = 0;
    v14 = v31;
    v11 = v30;
    v15 = lpMem[0];
  }
  v42 = &v35;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v16 = operator_new(0x30u);
  *(_QWORD *)&v35 = v16;
  v36 = 32;
  v37 = 47;
  v17 = v38[0];
  *(_OWORD *)v16 = *(_OWORD *)v38[0];
  *(_OWORD *)(v16 + 16) = v17[1];
  *(_BYTE *)(v16 + 32) = *((_BYTE *)v17 + 32);
  v43 = v44;
  v41 = (__int64 *)sub_1E5DCC0F400((__int64)v44, a3);
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v18 = lpMem;
  if ( v14 > 0xF )
    v18 = (LPVOID *)v15;
  v48 = v18;
  if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v11 > 0xF )
  {
    if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = v11 | 0xF;
      if ( (v11 | 0xF) < 0x16 )
        v13 = 22;
    }
    *(_QWORD *)&v32 = operator_new(v13 + 1);
    v33 = v11;
    v34 = v13;
    memmove((void *)v32, v48, v11 + 1);
  }
  else
  {
    v33 = v11;
    v34 = 15;
    v32 = *(_OWORD *)v18;
  }
  sub_1E5DCD5F960(a1, (__int64 *)&v32, v41, (__int64 *)&v35);
  if ( v14 > 0xF )
  {
    v19 = v15;
    if ( v14 + 1 >= 0x1000 )
    {
      v15 = *((void **)v15 - 1);
      if ( (unsigned __int64)(v19 - (_BYTE *)v15 - 8) > 0x1F )
      {
        v28 = 0;
        invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete(v15);
  }
  operator_delete(v38[0]);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate(a3);
  return a1;
}

