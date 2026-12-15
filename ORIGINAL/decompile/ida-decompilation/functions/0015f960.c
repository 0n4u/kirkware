// RVA 0x15F960  EA 0x1E5DCD5F960  size 959
// name sub_1E5DCD5F960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD5F960(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  BOOL v4; // esi
  unsigned __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  int v14; // eax
  unsigned __int64 v15; // rsi
  __int64 v16; // r15
  unsigned __int64 v17; // rbx
  __int64 *v19; // rbx
  unsigned __int64 v20; // rax
  __int64 *v21; // rax
  unsigned __int64 *v22; // rax
  __int64 v23; // rax
  unsigned __int64 *v24; // rax
  _QWORD *v25; // rax
  __int64 *v26; // rbx
  unsigned __int64 v27; // rax
  __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  __int64 v30; // rax
  unsigned __int64 *v31; // rax
  _QWORD *v32; // rax
  unsigned __int64 v33; // rax
  __int64 *v34; // rax
  unsigned __int64 *v35; // rax
  __int64 v36; // rax
  unsigned __int64 *v37; // rax
  _QWORD *v38; // rax
  __int64 *v39; // rbx
  __int64 v40; // rax
  _QWORD *v41; // rax
  unsigned __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v43; // [rsp+58h] [rbp-A8h]
  _BYTE v44[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v45[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v48[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v50[80]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v19 = sub_1E5DCC6BC60(v48, 0x20u);
    v20 = sub_1E5DCC0F3B0((__int64)a3);
    v21 = sub_1E5DCC28FC0(v49, v20);
    v22 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v50,
                                (unsigned __int64)"sodium.aes.aegis.decrypt: Invalid key size (",
                                (unsigned __int64 *)v21);
    v23 = sub_1E5DCC35A60((__int64)v45, v22, (__int64)" != ");
    v24 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v46, v23, (__int64)v19);
    v25 = (_QWORD *)sub_1E5DCC35A60((__int64)v47, v24, (__int64)")");
    sub_1E5DCC2E900((__int64)v44, v25);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_21;
  }
  if ( a4[2] != 32 )
  {
LABEL_21:
    v26 = sub_1E5DCC6BC60(v47, 0x20u);
    v27 = sub_1E5DCC0F3B0((__int64)a4);
    v28 = sub_1E5DCC28FC0(v46, v27);
    v29 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v45,
                                (unsigned __int64)"sodium.aead.aegis.decrypt: Invalid nonce size (",
                                (unsigned __int64 *)v28);
    v30 = sub_1E5DCC35A60((__int64)v50, v29, (__int64)" != ");
    v31 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v49, v30, (__int64)v26);
    v32 = (_QWORD *)sub_1E5DCC35A60((__int64)v48, v31, (__int64)")");
    sub_1E5DCC2E900((__int64)v44, v32);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_22;
  }
  v9 = a2[2];
  if ( v9 <= 0x20 )
  {
LABEL_22:
    v10 = sub_1E5DCC6BC60(v47, 0x20u);
    v33 = sub_1E5DCC0F3B0((__int64)a2);
    v34 = sub_1E5DCC28FC0(v46, v33);
    v35 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v45,
                                (unsigned __int64)"sodium.aead.aegis.decrypt: Invalid ciphertext size (",
                                (unsigned __int64 *)v34);
    v36 = sub_1E5DCC35A60((__int64)v50, v35, (__int64)" <= ");
    v37 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v49, v36, (__int64)v10);
    v38 = (_QWORD *)sub_1E5DCC35A60((__int64)v48, v37, (__int64)")");
    sub_1E5DCC2E900((__int64)v44, v38);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    goto LABEL_23;
  }
  v10 = (__int64 *)sub_1E5DD09C5B0(v9);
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
    sub_1E5DD09C290(v10);
    v39 = sub_1E5DCC17160(v47, v4);
    v40 = sub_1E5DCC0CA20((__int64)v46, (__int64)"sodium.aead.aegis.decrypt: Couldn't decrypt - ");
    v41 = (_QWORD *)sub_1E5DCC5FA60((__int64)v45, v40, (__int64)v39);
    sub_1E5DCC2E900((__int64)v44, v41);
    sub_1E5DD0BE040(v44, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD5FD1ELL);
  }
  v15 = v42;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v15 > 0xF )
  {
    if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v15 | 0xF;
      if ( (v15 | 0xF) < 0x16 )
        v16 = 22;
    }
    v17 = sub_1E5DCC108E0(v16 + 1);
    *(_QWORD *)a1 = v17;
    *(_QWORD *)(a1 + 16) = v15;
    *(_QWORD *)(a1 + 24) = v16;
    sub_1E5DD16B4D0(v17, v43, v15);
    *(_BYTE *)(v17 + v15) = 0;
    v10 = v43;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v15;
    *(_QWORD *)(a1 + 24) = 15;
    sub_1E5DD16B4D0(a1, v10, v15);
    *(_BYTE *)(a1 + v15) = 0;
  }
  sub_1E5DD09C290(v10);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  sub_1E5DCC10CE0((__int64)a4);
  return a1;
}

