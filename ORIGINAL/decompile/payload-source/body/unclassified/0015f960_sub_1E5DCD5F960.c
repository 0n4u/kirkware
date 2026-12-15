// RVA 0x15f960  size 959 B  kind function
// class -
// symbol sub_1E5DCD5F960  category unclassified
// body is Hex-Rays output, unmodified: 0015f960.c
// RVA 0x15F960  EA 0x1E5DCD5F960  size 959
// name sub_1E5DCD5F960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD5F960(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4)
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
  void **v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rbx
  unsigned __int64 v27; // rax
  const void **v28; // rax
  void **v29; // rax
  __int64 v30; // rax
  void **v31; // rax
  _QWORD *v32; // rax
  unsigned __int64 v33; // rax
  const void **v34; // rax
  void **v35; // rax
  __int64 v36; // rax
  void **v37; // rax
  _QWORD *v38; // rax
  _QWORD *v39; // rbx
  __int64 v40; // rax
  _QWORD *v41; // rax
  size_t v42; // [rsp+50h] [rbp-B0h] BYREF
  const void *v43; // [rsp+58h] [rbp-A8h]
  _BYTE v44[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v45[32]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v48[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[80]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v19 = sub_1E5DCC6BC60(v48, 0x20u);
    v20 = NetMessageWriteable::vfunc10((__int64)a3);
    v21 = (const void **)sub_1E5DCC28FC0(v49, v20);
    v22 = (void **)sub_1E5DCC6ABC0((__int64)v50, "sodium.aes.aegis.decrypt: Invalid key size (", v21);
    v23 = sub_1E5DCC35A60((__int64)v45, v22, " != ");
    v24 = (void **)sub_1E5DCC5FA60((__int64)v46, v23, (__int64)v19);
    v25 = (_QWORD *)sub_1E5DCC35A60((__int64)v47, v24, ")");
    sub_1E5DCC2E900((__int64)v44, v25);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_21;
  }
  if ( a4[2] != 32 )
  {
LABEL_21:
    v26 = sub_1E5DCC6BC60(v47, 0x20u);
    v27 = NetMessageWriteable::vfunc10((__int64)a4);
    v28 = (const void **)sub_1E5DCC28FC0(v46, v27);
    v29 = (void **)sub_1E5DCC6ABC0((__int64)v45, "sodium.aead.aegis.decrypt: Invalid nonce size (", v28);
    v30 = sub_1E5DCC35A60((__int64)v50, v29, " != ");
    v31 = (void **)sub_1E5DCC5FA60((__int64)v49, v30, (__int64)v26);
    v32 = (_QWORD *)sub_1E5DCC35A60((__int64)v48, v31, ")");
    sub_1E5DCC2E900((__int64)v44, v32);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_22;
  }
  v9 = a2[2];
  if ( v9 <= 0x20 )
  {
LABEL_22:
    v10 = sub_1E5DCC6BC60(v47, 0x20u);
    v33 = NetMessageWriteable::vfunc10((__int64)a2);
    v34 = (const void **)sub_1E5DCC28FC0(v46, v33);
    v35 = (void **)sub_1E5DCC6ABC0((__int64)v45, "sodium.aead.aegis.decrypt: Invalid ciphertext size (", v34);
    v36 = sub_1E5DCC35A60((__int64)v50, v35, " <= ");
    v37 = (void **)sub_1E5DCC5FA60((__int64)v49, v36, (__int64)v10);
    v38 = (_QWORD *)sub_1E5DCC35A60((__int64)v48, v37, ")");
    sub_1E5DCC2E900((__int64)v44, v38);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_23;
  }
  v10 = (_QWORD *)sub_1E5DD09C5B0(v9);
  v43 = v10;
  v42 = 0;
  v11 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v11 = *a3;
  v12 = (__int64)a4;
  if ( (unsigned __int64)a4[3] > 0xF )
    v12 = *a4;
  LODWORD(v13) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v13 = *a2;
  v14 = sub_1E5DD0559A0((_DWORD)v10, (unsigned int)&v42, 0, v13, a2[2], 0, 0, v12, v11);
  v4 = v14 != 0;
  if ( v14 )
  {
LABEL_23:
    operator_delete(v10);
    v39 = sub_1E5DCC17160(v47, v4);
    v40 = sub_1E5DCC0CA20((__int64)v46, (__int64)"sodium.aead.aegis.decrypt: Couldn't decrypt - ");
    v41 = (_QWORD *)sub_1E5DCC5FA60((__int64)v45, v40, (__int64)v39);
    sub_1E5DCC2E900((__int64)v44, v41);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD5FD1ELL);
  }
  v15 = v42;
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
    memmove(v17, v43, v15);
    *((_BYTE *)v17 + v15) = 0;
    v10 = v43;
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

