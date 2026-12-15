// RVA 0x157280  size 939 B  kind function
// class -
// symbol sub_1E5DCD57280  category unclassified
// body is Hex-Rays output, unmodified: 00157280.c
// RVA 0x157280  EA 0x1E5DCD57280  size 939
// name sub_1E5DCD57280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD57280(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  BOOL v4; // esi
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  int v14; // eax
  size_t v15; // rsi
  __int64 v16; // r15
  void *v17; // rbx
  _QWORD *v19; // rbx
  unsigned __int64 v20; // rax
  const void **v21; // rax
  void **v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  unsigned __int64 v26; // rax
  const void **v27; // rax
  void **v28; // rax
  __int64 v29; // rax
  void **v30; // rax
  _QWORD *v31; // rax
  unsigned __int64 v32; // rax
  const void **v33; // rax
  void **v34; // rax
  __int64 v35; // rax
  void **v36; // rax
  _QWORD *v37; // rax
  _QWORD *v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rax
  size_t v41; // [rsp+50h] [rbp-B0h] BYREF
  const void *v42; // [rsp+58h] [rbp-A8h]
  _BYTE v43[32]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v44[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v45[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v47[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v48[32]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v49[10]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v19 = sub_1E5DCC6BC60(v46, 0x20u);
    v20 = NetMessageWriteable::vfunc10((__int64)a3);
    v21 = (const void **)sub_1E5DCC28FC0(v47, v20);
    v22 = (void **)sub_1E5DCC6ABC0((__int64)v48, "sodium.aead.chachapoly.decrypt: Invalid key size (", v21);
    v23 = sub_1E5DCC35A60((__int64)v44, v22, " != ");
    v24 = (_QWORD *)sub_1E5DCC5FA60((__int64)v45, v23, (__int64)v19);
    sub_1E5DCC2E900((__int64)v43, v24);
    sub_1E5DD0BE040(v43, &_TI2_AVruntime_error_std__);
    goto LABEL_21;
  }
  if ( a4[2] != 8 )
  {
LABEL_21:
    v25 = sub_1E5DCC6BC60(v45, 8u);
    v26 = NetMessageWriteable::vfunc10((__int64)a4);
    v27 = (const void **)sub_1E5DCC28FC0(v44, v26);
    v28 = (void **)sub_1E5DCC6ABC0((__int64)v48, "sodium.aead.chachapoly.decrypt: Invalid nonce size (", v27);
    v29 = sub_1E5DCC35A60((__int64)v47, v28, " != ");
    v30 = (void **)sub_1E5DCC5FA60((__int64)v46, v29, (__int64)v25);
    v31 = (_QWORD *)sub_1E5DCC35A60((__int64)v49, v30, ")");
    sub_1E5DCC2E900((__int64)v43, v31);
    sub_1E5DD0BE040(v43, &_TI2_AVruntime_error_std__);
    goto LABEL_22;
  }
  v9 = a2[2];
  if ( v9 <= 0x10 )
  {
LABEL_22:
    v10 = sub_1E5DCC6BC60(v49, 0x10u);
    v32 = NetMessageWriteable::vfunc10((__int64)a2);
    v33 = (const void **)sub_1E5DCC28FC0(v45, v32);
    v34 = (void **)sub_1E5DCC6ABC0((__int64)v44, "sodium.aead.chachapoly.decrypt: Invalid ciphertext size (", v33);
    v35 = sub_1E5DCC35A60((__int64)v48, v34, " <= ");
    v36 = (void **)sub_1E5DCC5FA60((__int64)v47, v35, (__int64)v10);
    v37 = (_QWORD *)sub_1E5DCC35A60((__int64)v46, v36, ")");
    sub_1E5DCC2E900((__int64)v43, v37);
    sub_1E5DD0BE040(v43, &_TI2_AVruntime_error_std__);
    goto LABEL_23;
  }
  v10 = (_QWORD *)sub_1E5DD09C5B0(v9);
  v42 = v10;
  v41 = 0;
  v11 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v11 = *a3;
  v12 = (__int64)a4;
  if ( (unsigned __int64)a4[3] > 0xF )
    v12 = *a4;
  LODWORD(v13) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v13 = *a2;
  v14 = sub_1E5DD05A5E0((_DWORD)v10, (unsigned int)&v41, 0, v13, a2[2], 0, 0, v12, v11);
  v4 = v14 != 0;
  if ( v14 )
  {
LABEL_23:
    operator_delete(v10);
    v38 = sub_1E5DCC17160(v49, v4);
    v39 = sub_1E5DCC0CA20((__int64)v45, (__int64)"sodium.aead.chachapoly.decrypt: Couldn't decrypt - ");
    v40 = (_QWORD *)sub_1E5DCC5FA60((__int64)v44, v39, (__int64)v38);
    sub_1E5DCC2E900((__int64)v43, v40);
    sub_1E5DD0BE040(v43, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD5762ALL);
  }
  v15 = v41;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( v15 > 0xF )
  {
    if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v15 | 0xF;
      if ( (v15 | 0xF) < 0x16 )
        v16 = 22;
    }
    v17 = (void *)operator_new(v16 + 1);
    *a1 = v17;
    a1[2] = v15;
    a1[3] = v16;
    memmove(v17, v42, v15);
    *((_BYTE *)v17 + v15) = 0;
    v10 = v42;
  }
  else
  {
    a1[2] = v15;
    a1[3] = 15;
    memmove(a1, v10, v15);
    *((_BYTE *)a1 + v15) = 0;
  }
  operator_delete(v10);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  std::string::_Tidy_deallocate((__int64)a4);
  return a1;
}

