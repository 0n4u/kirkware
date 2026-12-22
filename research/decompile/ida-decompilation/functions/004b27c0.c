// RVA 0x4B27C0  EA 0x1E5DD0B27C0  size 735
// name sub_1E5DD0B27C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B27C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r13
  unsigned __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  __int64 v12; // rcx
  char v13; // dl
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  const char *v18; // rbx
  __int64 v19; // rax
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v23; // [rsp+58h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  bool v25; // [rsp+68h] [rbp-A0h]
  char v26; // [rsp+69h] [rbp-9Fh]
  __int64 v27; // [rsp+70h] [rbp-98h]
  _BYTE v29[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h]
  _BYTE v31[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v32[104]; // [rsp+A0h] [rbp-68h] BYREF
  int v34; // [rsp+120h] [rbp+18h] BYREF
  int v35; // [rsp+128h] [rbp+20h] BYREF

  v34 = 0;
  v27 = a1;
  v3 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  if ( (unsigned __int8)sub_1E5DCC89540(a1, 0) )
  {
    v22 = 0;
    v23 = 1;
    v4 = *(int *)(*(_QWORD *)a1 + 4LL);
    v24 = *(_QWORD *)(v4 + a1 + 72);
    v25 = v24 == 0;
    v26 = 0;
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + a1 + 64) + 8LL);
    v30 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    sub_1E5DD09FBFC(&v20, 0);
    v6 = qword_1E5DD3E5080;
    v21 = qword_1E5DD3E5080;
    v7 = qword_1E5DD3E5078;
    if ( !qword_1E5DD3E5078 )
    {
      sub_1E5DD09FBFC(&v35, 0);
      if ( !qword_1E5DD3E5078 )
        qword_1E5DD3E5078 = ++dword_1E5DD3E4900;
      sub_1E5DD09FC74(&v35);
      v7 = qword_1E5DD3E5078;
    }
    v8 = 8 * v7;
    if ( v7 >= *(_QWORD *)(v5 + 24) )
    {
      v9 = 0;
    }
    else
    {
      v9 = *(_QWORD *)(v8 + *(_QWORD *)(v5 + 16));
      if ( v9 )
        goto LABEL_20;
    }
    if ( *(_BYTE *)(v5 + 36) )
    {
      v10 = sub_1E5DD09FDC0();
      if ( v7 >= *(_QWORD *)(v10 + 24) )
        goto LABEL_16;
      v9 = *(_QWORD *)(v8 + *(_QWORD *)(v10 + 16));
    }
    if ( !v9 )
    {
LABEL_16:
      if ( v6 )
      {
        v9 = v6;
      }
      else
      {
        if ( sub_1E5DD0A4B9C(&v21, (__int64)v29) == -1 )
          sub_1E5DCC17100();
        v9 = v21;
        sub_1E5DD09FD84(v21);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        qword_1E5DD3E5080 = v9;
      }
    }
LABEL_20:
    sub_1E5DD09FC74(&v20);
    (*(void (__fastcall **)(__int64, _BYTE *, __int64 *, __int64 *, __int64, int *, __int64))(*(_QWORD *)v9 + 80LL))(
      v9,
      v31,
      &v24,
      &v22,
      a1 + *(int *)(*(_QWORD *)a1 + 4LL),
      &v34,
      a2);
    v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v11 )
      (**v11)(v11, 1);
  }
  v12 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  v13 = 4;
  if ( *(_QWORD *)(v12 + 72) )
    v13 = 0;
  v14 = ((unsigned __int8)(*(_BYTE *)(v12 + 16) | v34) | (unsigned __int8)v13) & 0x17;
  *(_DWORD *)(v12 + 16) = v14;
  v15 = *(_DWORD *)(v12 + 20) & v14;
  if ( v15 )
  {
    if ( (v15 & 4) != 0 )
    {
      v18 = "ios_base::badbit set";
    }
    else
    {
      v18 = "ios_base::failbit set";
      if ( (v15 & 2) == 0 )
        v18 = "ios_base::eofbit set";
    }
    v19 = sub_1E5DCC2E9D0(v31, 1);
    sub_1E5DCC2F1B0(v32, v18, v19);
    sub_1E5DD0BE040(v32, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DD0B2A9ELL);
  }
  v16 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return a1;
}

