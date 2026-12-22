// RVA 0x157f70  size 734 B  kind function
// class -
// symbol sub_1E5DCD57F70  category unclassified
// body is Hex-Rays output, unmodified: 00157f70.c
// RVA 0x157F70  EA 0x1E5DCD57F70  size 734
// name sub_1E5DCD57F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD57F70(char *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  size_t v9; // rcx
  LPVOID *v10; // rax
  char *v11; // r14
  unsigned __int64 v12; // rbx
  size_t v13; // rax
  char *v14; // r12
  char *v15; // rax
  _QWORD *v17; // rbx
  unsigned __int64 v18; // rax
  const void **v19; // rax
  void **v20; // rax
  __int64 v21; // rax
  void **v22; // rax
  _QWORD *v23; // rax
  __int128 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  LPVOID *v27; // [rsp+50h] [rbp-B0h]
  _QWORD *v28; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  size_t v30; // [rsp+70h] [rbp-90h]
  unsigned __int64 v31; // [rsp+78h] [rbp-88h]
  _QWORD v32[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v33[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v34[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v35[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v36[88]; // [rsp+108h] [rbp+8h] BYREF
  size_t v37; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
    v17 = sub_1E5DCC6BC60(v34, 0x20u);
    v18 = NetMessageWriteable::vfunc10(a3);
    v19 = (const void **)sub_1E5DCC28FC0(v33, v18);
    v20 = (void **)sub_1E5DCC6ABC0((__int64)v32, "sodium.aead.chachapoly.encode: Invalid key size (", v19);
    v21 = sub_1E5DCC35A60((__int64)lpMem, v20, " != ");
    v22 = (void **)sub_1E5DCC5FA60((__int64)v35, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v36, v22, ")");
    sub_1E5DCC2E900((__int64)&v24, v23);
    sub_1E5DD0BE040(&v24, &_TI2_AVruntime_error_std__);
LABEL_18:
    std::_Xlength_error();
  }
  v6 = (_QWORD *)sub_1E5DD09C5B0(8);
  sub_1E5DD05A550(v6, 8);
  v32[1] = 0;
  v32[2] = 8;
  v32[3] = 15;
  v32[0] = *v6;
  operator_delete(v6);
  v25 = 8;
  v26 = 15;
  v24 = v32[0];
  v28 = v33;
  v7 = (__int64 *)sub_1E5DCC0F400((__int64)v33, a3);
  v8 = (__int64 *)sub_1E5DCC0F400((__int64)v34, a2);
  sub_1E5DCD56590(lpMem, v8, v7, (__int64 *)&v24);
  v9 = v30;
  if ( 0x7FFFFFFFFFFFFFFFLL - v30 < 8 )
    goto LABEL_18;
  v10 = lpMem;
  v11 = (char *)lpMem[0];
  if ( v31 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  v27 = v10;
  v12 = 15;
  v28 = v32;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  v13 = v9 + 8;
  v37 = v9 + 8;
  v14 = a1;
  if ( v9 + 8 > 0xF )
  {
    v12 = v13 | 0xF;
    if ( (v13 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v12 < 0x16 )
        v12 = 22;
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v14 = (char *)operator_new(v12 + 1);
    *(_QWORD *)a1 = v14;
    v13 = v37;
    v9 = v30;
  }
  *((_QWORD *)a1 + 2) = v13;
  *((_QWORD *)a1 + 3) = v12;
  memmove(v14, v27, v9);
  memmove(&v14[v30], v28, 8u);
  v14[v37] = 0;
  if ( v31 > 0xF )
  {
    v15 = v11;
    if ( v31 + 1 >= 0x1000 )
    {
      v11 = *((char **)v11 - 1);
      if ( (unsigned __int64)(v15 - v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  std::string::_Tidy_deallocate(a2);
  std::string::_Tidy_deallocate(a3);
  return a1;
}

