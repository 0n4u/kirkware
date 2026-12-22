// RVA 0x156590  EA 0x1E5DCD56590  size 805
// name sub_1E5DCD56590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD56590(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  BOOL v4; // esi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  unsigned __int64 v14; // rsi
  __int64 v15; // r15
  unsigned __int64 v16; // rbx
  __int64 *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __int64 v22; // rax
  unsigned __int64 *v23; // rax
  _QWORD *v24; // rax
  unsigned __int64 v25; // rax
  __int64 *v26; // rax
  unsigned __int64 *v27; // rax
  __int64 v28; // rax
  unsigned __int64 *v29; // rax
  _QWORD *v30; // rax
  __int64 *v31; // rbx
  __int64 v32; // rax
  _QWORD *v33; // rax
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v35; // [rsp+58h] [rbp-A8h]
  _BYTE v36[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v37[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v40[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v41[4]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v42[80]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3[2] != 32 )
  {
    v18 = sub_1E5DCC6BC60(v40, 0x20u);
    v19 = sub_1E5DCC0F3B0((__int64)a3);
    v20 = sub_1E5DCC28FC0(v41, v19);
    v21 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v42,
                                (unsigned __int64)"sodium.aead.chachapoly.encrypt: Invalid key size (",
                                (unsigned __int64 *)v20);
    v22 = sub_1E5DCC35A60((__int64)v37, v21, (__int64)" != ");
    v23 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v38, v22, (__int64)v18);
    v24 = (_QWORD *)sub_1E5DCC35A60((__int64)v39, v23, (__int64)")");
    sub_1E5DCC2E900((__int64)v36, v24);
    sub_1E5DD0BE040(v36, &_TI2_AVruntime_error_std__);
    goto LABEL_20;
  }
  if ( a4[2] != 8 )
  {
LABEL_20:
    v9 = sub_1E5DCC6BC60(v39, 8u);
    v25 = sub_1E5DCC0F3B0((__int64)a4);
    v26 = sub_1E5DCC28FC0(v38, v25);
    v27 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v37,
                                (unsigned __int64)"sodium.aead.chachapoly.encrypt: Invalid nonce size (",
                                (unsigned __int64 *)v26);
    v28 = sub_1E5DCC35A60((__int64)v42, v27, (__int64)" != ");
    v29 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v41, v28, (__int64)v9);
    v30 = (_QWORD *)sub_1E5DCC35A60((__int64)v40, v29, (__int64)")");
    sub_1E5DCC2E900((__int64)v36, v30);
    sub_1E5DD0BE040(v36, &_TI2_AVruntime_error_std__);
    goto LABEL_21;
  }
  v9 = (__int64 *)sub_1E5DD09C5B0(a2[2] + 16);
  v35 = v9;
  v34 = 0;
  v10 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v10 = *a3;
  v11 = (__int64)a4;
  if ( (unsigned __int64)a4[3] > 0xF )
    v11 = *a4;
  LODWORD(v12) = (_DWORD)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v12 = *a2;
  v13 = sub_1E5DD05A830((_DWORD)v9, (unsigned int)&v34, v12, a2[2], 0, 0, 0, v11, v10);
  v4 = v13 != 0;
  if ( v13 )
  {
LABEL_21:
    sub_1E5DD09C290(v9);
    v31 = sub_1E5DCC17160(v39, v4);
    v32 = sub_1E5DCC0CA20((__int64)v38, (__int64)"sodium.aead.chachapoly.encrypt: Couldn't encrypt - ");
    v33 = (_QWORD *)sub_1E5DCC5FA60((__int64)v37, v32, (__int64)v31);
    sub_1E5DCC2E900((__int64)v36, v33);
    sub_1E5DD0BE040(v36, &_TI2_AVruntime_error_std__);
    JUMPOUT(0x1E5DCD568B4LL);
  }
  v14 = v34;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v15 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v14 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v14 > 0xF )
  {
    if ( (v14 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v15 = v14 | 0xF;
      if ( (v14 | 0xF) < 0x16 )
        v15 = 22;
    }
    v16 = sub_1E5DCC108E0(v15 + 1);
    *(_QWORD *)a1 = v16;
    *(_QWORD *)(a1 + 16) = v14;
    *(_QWORD *)(a1 + 24) = v15;
    sub_1E5DD16B4D0(v16, v35, v14);
    *(_BYTE *)(v16 + v14) = 0;
    v9 = v35;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v14;
    *(_QWORD *)(a1 + 24) = 15;
    sub_1E5DD16B4D0(a1, v9, v14);
    *(_BYTE *)(a1 + v14) = 0;
  }
  sub_1E5DD09C290(v9);
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0((__int64)a3);
  sub_1E5DCC10CE0((__int64)a4);
  return a1;
}

