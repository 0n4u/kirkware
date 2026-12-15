// RVA 0x15C2D0  EA 0x1E5DCD5C2D0  size 740
// name sub_1E5DCD5C2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD5C2D0(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v6; // rbx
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
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-70h]
  unsigned __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36[4]; // [rsp+C8h] [rbp-38h] BYREF
  char v37[32]; // [rsp+E8h] [rbp-18h] BYREF
  char v38[88]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v39; // [rsp+188h] [rbp+88h]

  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
LABEL_17:
    v17 = sub_1E5DCC6BC60(v36, 0x20u);
    v18 = sub_1E5DCC0F3B0(a3);
    v19 = sub_1E5DCC28FC0(v35, v18);
    v20 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)lpMem,
                                (unsigned __int64)"sodium.aead.gcm.encode: Invalid key size (",
                                (unsigned __int64 *)v19);
    v21 = sub_1E5DCC35A60((__int64)&v29, v20, (__int64)" != ");
    v22 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v37, v21, (__int64)v17);
    v23 = (_QWORD *)sub_1E5DCC35A60((__int64)v38, v22, (__int64)")");
    sub_1E5DCC2E900((__int64)&v24, v23);
    sub_1E5DD0BE040(&v24, &_TI2_AVruntime_error_std__);
LABEL_18:
    sub_1E5DCC05CE0();
  }
  v6 = (_DWORD *)sub_1E5DD09C5B0(12);
  sub_1E5DD05A550(v6, 12);
  HIDWORD(v29) = 0;
  v30 = 12;
  v31 = 15;
  *(_QWORD *)&v29 = *(_QWORD *)v6;
  DWORD2(v29) = v6[2];
  sub_1E5DD09C290(v6);
  v25 = 12;
  v26 = 15;
  v24 = v29;
  v28 = v35;
  v7 = (__int64 *)sub_1E5DCC0F400((__int64)v35, a3);
  v8 = (__int64 *)sub_1E5DCC0F400((__int64)v36, a2);
  sub_1E5DCD5A8E0((__int64)lpMem, v8, v7, (__int64 *)&v24);
  v9 = v33;
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v33) < 0xC )
    goto LABEL_18;
  v10 = lpMem;
  v11 = lpMem[0];
  if ( v34 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  v27 = v10;
  v12 = 15;
  v28 = (__int64 *)&v29;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v13 = v9 + 12;
  v39 = v9 + 12;
  v14 = a1;
  if ( (unsigned __int64)(v9 + 12) > 0xF )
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
    v13 = v39;
    v9 = v33;
  }
  *(_QWORD *)(a1 + 16) = v13;
  *(_QWORD *)(a1 + 24) = v12;
  sub_1E5DD16B4D0(v14, v27, v9);
  sub_1E5DD16B4D0(v14 + v33, v28, 12);
  *(_BYTE *)(v14 + v39) = 0;
  if ( v34 > 0xF )
  {
    v15 = v11;
    if ( v34 + 1 < 0x1000 || (v11 = *((_BYTE **)v11 - 1), (unsigned __int64)(v15 - v11 - 8) <= 0x1F) )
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

