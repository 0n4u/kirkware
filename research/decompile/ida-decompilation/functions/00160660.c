// RVA 0x160660  EA 0x1E5DCD60660  size 794
// name sub_1E5DCD60660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD60660(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v6; // rbx
  _OWORD *v7; // rsi
  unsigned __int64 v8; // rax
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  LPVOID *v12; // rax
  _BYTE *v13; // rsi
  __int64 v14; // r12
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r14
  _OWORD *v17; // rbx
  __int64 v18; // rax
  _BYTE *v19; // rax
  __int64 *v21; // rbx
  unsigned __int64 v22; // rax
  __int64 *v23; // rax
  unsigned __int64 *v24; // rax
  __int64 v25; // rax
  unsigned __int64 *v26; // rax
  _QWORD *v27; // rax
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  LPVOID lpMem[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+68h] [rbp-98h]
  LPVOID v34[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 *v37; // [rsp+98h] [rbp-68h]
  __int64 v38[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v39[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v40[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v41[88]; // [rsp+108h] [rbp+8h] BYREF
  LPVOID *v42; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
LABEL_17:
    v21 = sub_1E5DCC6BC60(v39, 0x20u);
    v22 = sub_1E5DCC0F3B0(a3);
    v23 = sub_1E5DCC28FC0(v38, v22);
    v24 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v34,
                                (unsigned __int64)"sodium.aead.aegis.encode: Invalid key size (",
                                (unsigned __int64 *)v23);
    v25 = sub_1E5DCC35A60((__int64)lpMem, v24, (__int64)" != ");
    v26 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v40, v25, (__int64)v21);
    v27 = (_QWORD *)sub_1E5DCC35A60((__int64)v41, v26, (__int64)")");
    sub_1E5DCC2E900((__int64)&v28, v27);
    sub_1E5DD0BE040(&v28, &_TI2_AVruntime_error_std__);
LABEL_18:
    sub_1E5DCC05CE0();
  }
  v6 = (_OWORD *)sub_1E5DD09C5B0(32);
  sub_1E5DD05A550(v6, 32);
  *(_OWORD *)v34 = 0;
  v7 = (_OWORD *)sub_1E5DCC108E0(0x30u);
  v34[0] = v7;
  v35 = 32;
  v36 = 47;
  *v7 = *v6;
  v7[1] = v6[1];
  *((_BYTE *)v7 + 32) = 0;
  sub_1E5DD09C290(v6);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v8 = sub_1E5DCC108E0(0x30u);
  *(_QWORD *)&v28 = v8;
  v29 = 32;
  v30 = 47;
  *(_OWORD *)v8 = *v7;
  *(_OWORD *)(v8 + 16) = v7[1];
  *(_BYTE *)(v8 + 32) = *((_BYTE *)v7 + 32);
  v37 = v38;
  v9 = (__int64 *)sub_1E5DCC0F400((__int64)v38, a3);
  v10 = (__int64 *)sub_1E5DCC0F400((__int64)v39, a2);
  sub_1E5DCD5EC70((__int64)lpMem, v10, v9, (__int64 *)&v28);
  v11 = v32;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v32) < 0x20 )
    goto LABEL_18;
  v12 = lpMem;
  v13 = lpMem[0];
  if ( v33 > 0xF )
    v12 = (LPVOID *)lpMem[0];
  v42 = v12;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v14 = v11 + 32;
  v15 = 15;
  v16 = a1;
  if ( (unsigned __int64)(v11 + 32) > 0xF )
  {
    v15 = v14 | 0xF;
    if ( (v14 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v15 < 0x16 )
        v15 = 22;
    }
    else
    {
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v16 = sub_1E5DCC108E0(v15 + 1);
    *(_QWORD *)a1 = v16;
    v12 = v42;
    v11 = v32;
  }
  *(_QWORD *)(a1 + 16) = v14;
  *(_QWORD *)(a1 + 24) = v15;
  sub_1E5DD16B4D0(v16, v12, v11);
  v17 = v34[0];
  v18 = v32;
  *(_OWORD *)(v32 + v16) = *(_OWORD *)v34[0];
  *(_OWORD *)(v18 + v16 + 16) = v17[1];
  *(_BYTE *)(v16 + v14) = 0;
  if ( v33 > 0xF )
  {
    v19 = v13;
    if ( v33 + 1 < 0x1000 || (v13 = *((_BYTE **)v13 - 1), (unsigned __int64)(v19 - v13 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      goto LABEL_15;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_17;
  }
LABEL_15:
  sub_1E5DD09C290(v17);
  sub_1E5DCC10CE0(a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

