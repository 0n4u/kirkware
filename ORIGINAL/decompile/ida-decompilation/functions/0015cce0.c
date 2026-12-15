// RVA 0x15CCE0  EA 0x1E5DCD5CCE0  size 861
// name sub_1E5DCD5CCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD5CCE0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  bool v10; // cc
  _QWORD *v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  void *v14; // r15
  LPVOID *v15; // rax
  _BYTE *v16; // rax
  __int64 *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 *v20; // rax
  unsigned __int64 *v21; // rax
  __int64 v22; // rax
  unsigned __int64 *v23; // rax
  _QWORD *v24; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 *v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int128 *v38; // [rsp+C0h] [rbp-40h]
  __int64 *v39; // [rsp+C8h] [rbp-38h]
  __int64 v40[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v41[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v42[80]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD *v43; // [rsp+188h] [rbp+88h]
  LPVOID *v44; // [rsp+188h] [rbp+88h]

  v6 = 0;
  if ( *(_QWORD *)(a3 + 16) != 32 )
  {
LABEL_30:
    v18 = sub_1E5DCC6BC60(v40, 0x20u);
    v19 = sub_1E5DCC0F3B0(a3);
    v20 = sub_1E5DCC28FC0((__int64 *)&v35, v19);
    v21 = (unsigned __int64 *)sub_1E5DCC6ABC0(
                                (__int64)&v31,
                                (unsigned __int64)"sodium.aes.gcm.decode: Invalid key size (",
                                (unsigned __int64 *)v20);
    v22 = sub_1E5DCC35A60((__int64)&v28, v21, (__int64)" != ");
    v23 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v41, v22, (__int64)v18);
    v24 = (_QWORD *)sub_1E5DCC35A60((__int64)v42, v23, (__int64)")");
    sub_1E5DCC2E900((__int64)lpMem, v24);
    sub_1E5DD0BE040(lpMem, &_TI2_AVruntime_error_std__);
LABEL_31:
    sub_1E5DCC20E30(a1, v6, a3);
  }
  v7 = a2[2];
  v8 = v7 - 12;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( v7 < 0xC )
    goto LABEL_31;
  v9 = a2;
  v10 = a2[3] <= 0xFu;
  if ( a2[3] > 0xFu )
    v9 = (_QWORD *)*a2;
  v32 = 12;
  v33 = 15;
  *(_QWORD *)&v31 = *(_QWORD *)((char *)v9 + v8);
  DWORD2(v31) = *(_DWORD *)((char *)v9 + v8 + 8);
  BYTE12(v31) = 0;
  *(_OWORD *)lpMem = 0;
  v26 = 0;
  v27 = 0;
  v11 = a2;
  v43 = a2;
  if ( !v10 )
  {
    v11 = (_QWORD *)*a2;
    v43 = (_QWORD *)*a2;
  }
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v8 > 0xF )
  {
    v13 = v8 | 0xF;
    if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v13 < 0x16 )
        v13 = 22;
    }
    else
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v14 = (void *)sub_1E5DCC108E0(v13 + 1);
    lpMem[0] = v14;
    v26 = v8;
    v27 = v13;
    sub_1E5DD16B4D0(v14, v43, v8);
    *((_BYTE *)v14 + v8) = 0;
  }
  else
  {
    v26 = v8;
    v27 = 15;
    sub_1E5DD16B4D0(lpMem, v11, v8);
    *((_BYTE *)lpMem + v8) = 0;
    v13 = v27;
    v8 = v26;
    v14 = lpMem[0];
  }
  v38 = &v35;
  v36 = 12;
  v37 = 15;
  v35 = v31;
  v39 = v40;
  v34 = (__int64 *)sub_1E5DCC0F400((__int64)v40, a3);
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v15 = lpMem;
  if ( v13 > 0xF )
    v15 = (LPVOID *)v14;
  v44 = v15;
  if ( v8 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v8 > 0xF )
  {
    if ( (v8 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v12 = v8 | 0xF;
      if ( (v8 | 0xF) < 0x16 )
        v12 = 22;
    }
    *(_QWORD *)&v28 = sub_1E5DCC108E0(v12 + 1);
    v29 = v8;
    v30 = v12;
    sub_1E5DD16B4D0(v28, v44, v8 + 1);
  }
  else
  {
    v29 = v8;
    v30 = 15;
    v28 = *(_OWORD *)v15;
  }
  sub_1E5DCD5B5D0(a1, (__int64 *)&v28, v34, (__int64 *)&v35);
  if ( v13 > 0xF )
  {
    v16 = v14;
    if ( v13 + 1 < 0x1000 || (v14 = *((void **)v14 - 1), (unsigned __int64)(v16 - (_BYTE *)v14 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v14);
      goto LABEL_28;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_30;
  }
LABEL_28:
  sub_1E5DCC10CE0((__int64)a2);
  sub_1E5DCC10CE0(a3);
  return a1;
}

