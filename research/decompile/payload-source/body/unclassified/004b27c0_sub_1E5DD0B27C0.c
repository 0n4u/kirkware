// RVA 0x4b27c0  size 735 B  kind function
// class -
// symbol sub_1E5DD0B27C0  category unclassified
// body is Hex-Rays output, unmodified: 004b27c0.c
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
  __int64 v11; // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // rcx
  char v14; // dl
  int v15; // edx
  int v16; // edx
  __int64 v17; // rcx
  char *v19; // rbx
  __m128i *v20; // rax
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  bool v26; // [rsp+68h] [rbp-A0h]
  char v27; // [rsp+69h] [rbp-9Fh]
  __int64 v28; // [rsp+70h] [rbp-98h]
  _BYTE v30[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h]
  _BYTE v32[16]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v33[13]; // [rsp+A0h] [rbp-68h] BYREF
  int v35; // [rsp+120h] [rbp+18h] BYREF
  int v36; // [rsp+128h] [rbp+20h] BYREF

  v35 = 0;
  v28 = a1;
  v3 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  if ( sub_1E5DCC89540(a1, 0) )
  {
    v23 = 0;
    v24 = 1;
    v4 = *(int *)(*(_QWORD *)a1 + 4LL);
    v25 = *(_QWORD *)(v4 + a1 + 72);
    v26 = v25 == 0;
    v27 = 0;
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + a1 + 64) + 8LL);
    v31 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    sub_1E5DD09FBFC(&v21, 0);
    v6 = qword_1E5DD3E5080;
    v22 = qword_1E5DD3E5080;
    v7 = qword_1E5DD3E5078;
    if ( !qword_1E5DD3E5078 )
    {
      sub_1E5DD09FBFC(&v36, 0);
      if ( !qword_1E5DD3E5078 )
        qword_1E5DD3E5078 = ++dword_1E5DD3E4900;
      sub_1E5DD09FC74(&v36);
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
        if ( sub_1E5DD0A4B9C(&v22, (__int64)v30) == -1 )
          sub_1E5DCC17100(v11);
        v9 = v22;
        sub_1E5DD09FD84(v22);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        qword_1E5DD3E5080 = v9;
      }
    }
LABEL_20:
    sub_1E5DD09FC74(&v21);
    (*(void (__fastcall **)(__int64, _BYTE *, __int64 *, __int64 *, __int64, int *, __int64))(*(_QWORD *)v9 + 80LL))(
      v9,
      v32,
      &v25,
      &v23,
      a1 + *(int *)(*(_QWORD *)a1 + 4LL),
      &v35,
      a2);
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v12 )
      (**v12)(v12, 1);
  }
  v13 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  v14 = 4;
  if ( *(_QWORD *)(v13 + 72) )
    v14 = 0;
  v15 = ((unsigned __int8)(*(_BYTE *)(v13 + 16) | v35) | (unsigned __int8)v14) & 0x17;
  *(_DWORD *)(v13 + 16) = v15;
  v16 = *(_DWORD *)(v13 + 20) & v15;
  if ( v16 )
  {
    if ( (v16 & 4) != 0 )
    {
      v19 = "ios_base::badbit set";
    }
    else
    {
      v19 = "ios_base::failbit set";
      if ( (v16 & 2) == 0 )
        v19 = "ios_base::eofbit set";
    }
    v20 = (__m128i *)sub_1E5DCC2E9D0((__int64)v32, 1);
    sub_1E5DCC2F1B0(v33, v19, v20);
    sub_1E5DD0BE040(v33, &_TI5_AVfailure_ios_base_std__);
    JUMPOUT(0x1E5DD0B2A9ELL);
  }
  v17 = *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 + 72);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return a1;
}

