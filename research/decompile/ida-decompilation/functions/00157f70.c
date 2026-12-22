// RVA 0x157F70  EA 0x1E5DCD57F70  size 734
// name sub_1E5DCD57F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD57F70(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rcx
  LPVOID *v10; // rax
  _BYTE *v11; // r14
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // r12
  _BYTE *v15; // rax
  __int64 *v17; // rbx
  unsigned __int64 v18; // rax
  __int64 *v19; // rax
  unsigned __int64 *v20; // rax
  __int64 v21; // rax
  unsigned __int64 *v22; // rax
  _QWORD *v23; // rax
  __int128 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  LPVOID *v27; // [rsp+50h] [rbp-B0h]
  __int64 *v28; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  unsigned __int64 v31; // [rsp+78h] [rbp-88h]
  _QWORD v32[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v33[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v34[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v35[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v36[88]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v37; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
LABEL_17:
    v17 = sub_1E5DCC6BC60(v34, 0x20u);
    v18 = sub_1E5DCC0F3B0(a3);
    v19 = sub_1E5DCC28FC0(v33, v18);
    v20 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)v32,
                                (unsigned __int64)"sodium.aead.chachapoly.encode: Invalid key size (",
                                (unsigned __int64 *)v19);
    v21 = sub_1E5DCC35A60((__int64)lpMem, v20, (__int64)" != ");
    v22 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v35, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v36, v22, (__int64)")");
    sub_1E5DCC2E900((__int64)&v24, v23);
    sub_1E5DD0BE040(&v24, &_TI2_AVruntime_error_std__);
LABEL_18:
    sub_1E5DCC05CE0();
  }
  v6 = (_QWORD *)sub_1E5DD09C5B0(8);
  sub_1E5DD05A550(v6, 8);
  v32[1] = 0;
  v32[2] = 8;
  v32[3] = 15;
  v32[0] = *v6;
  sub_1E5DD09C290(v6);
  v25 = 8;
  v26 = 15;
  v24 = v32[0];
  v28 = v33;
  v7 = (__int64 *)sub_1E5DCC0F400((__int64)v33, a3);
  v8 = (__int64 *)sub_1E5DCC0F400((__int64)v34, a2);
  sub_1E5DCD56590((__int64)lpMem, v8, v7, (__int64 *)&v24);
  v9 = v30;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v30) < 8 )
    goto LABEL_18;
  v10 = lpMem;
  v11 = lpMem[0];
  if ( v31 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  v27 = v10;
  v12 = 15;
  v28 = v32;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v13 = v9 + 8;
  v37 = v9 + 8;
  v14 = a1;
  if ( (unsigned __int64)(v9 + 8) > 0xF )
  {
    v12 = v13 | 0xF;
    if ( (v13 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v12 < 0x16 )
        v12 = 22;
    }
    else
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v14 = sub_1E5DCC108E0(v12 + 1);
    *(_QWORD *)a1 = v14;
    v13 = v37;
    v9 = v30;
  }
  *(_QWORD *)(a1 + 16) = v13;
  *(_QWORD *)(a1 + 24) = v12;
  sub_1E5DD16B4D0(v14, v27, v9);
  sub_1E5DD16B4D0(v14 + v30, v28, 8);
  *(_BYTE *)(v14 + v37) = 0;
  if ( v31 > 0xF )
  {
    v15 = v11;
    if ( v31 + 1 < 0x1000 || (v11 = *((_BYTE **)v11 - 1), (unsigned __int64)(v15 - v11 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v11);
      goto LABEL_15;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_17;
  }
LABEL_15:
  sub_1E5DCC10CE0(a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

