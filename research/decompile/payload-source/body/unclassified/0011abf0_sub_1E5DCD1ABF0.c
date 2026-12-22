// RVA 0x11abf0  size 596 B  kind function
// class -
// symbol sub_1E5DCD1ABF0  category unclassified
// body is Hex-Rays output, unmodified: 0011abf0.c
// RVA 0x11ABF0  EA 0x1E5DCD1ABF0  size 596
// name sub_1E5DCD1ABF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1ABF0(__int64 a1, _QWORD *a2, void (__fastcall **a3)(_QWORD, _QWORD))
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64 *, __int64, void *); // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, _QWORD *); // rax
  void (__fastcall *v12)(__int64, _QWORD); // r14
  _QWORD *Value; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 result; // rax
  _QWORD v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  _BYTE v22[24]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 v26; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-28h]
  __int64 v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  _BYTE v32[24]; // [rsp+118h] [rbp+18h] BYREF
  __int64 (__fastcall **v33)(_BYTE *); // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+138h] [rbp+38h]
  __int64 v35; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v36[88]; // [rsp+158h] [rbp+58h] BYREF
  void (__fastcall **v37)(_QWORD, _QWORD); // [rsp+1E0h] [rbp+E0h] BYREF

  v37 = a3;
  v4 = 0;
  if ( a2[5] )
  {
    *(_QWORD *)&v19 = a2[4];
    v20 = a2[6];
    (*(void (__fastcall **)(_BYTE *, _QWORD *))(v19 + 8))(v18, a2 + 1);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  v5 = a2[7];
  v21 = v5;
  if ( !*((_QWORD *)&v19 + 1) )
  {
    sub_1E5DCCD6690((__int64)v17);
    sub_1E5DCCFE190((__int64)v17);
  }
  v6 = *(void (__fastcall **)(__int64 *, __int64, void *))(v5 + 32);
  v7 = (*(__int64 (__fastcall **)(_BYTE *))(v19 + 24))(v18);
  v6(&v26, v7, &unk_1E5DD267B60);
  if ( v29 )
  {
    *(_QWORD *)&v23 = v28;
    v24 = v30;
    v28 = 0;
    v30 = 0;
    (*(void (__fastcall **)(_BYTE *, __int64 *))(v23 + 16))(v22, &v26);
  }
  else
  {
    v23 = 0;
    v24 = 0;
  }
  v25 = v31;
  v9 = sub_1E5DCD1BCF0(v8, v32, v22);
  sub_1E5DCD0DC90(&v35, a2);
  if ( !*(_QWORD *)(v9 + 32) )
  {
    sub_1E5DCCD6690((__int64)v17);
    sub_1E5DCCFE190((__int64)v17);
  }
  v10 = *(_QWORD *)(v9 + 40);
  v11 = *(void (__fastcall **)(__int64, _QWORD *))(v10 + 24);
  if ( v11 )
  {
    v17[0] = sub_1E5DCD1E840;
    v17[1] = &v35;
    v11(v9, v17);
  }
  else
  {
    v12 = *(void (__fastcall **)(__int64, _QWORD))(v10 + 16);
    sub_1E5DCD0DC90(&v26, &v35);
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
      v4 = Value[1];
    v15 = (_QWORD *)sub_1E5DCD1E200(v14, v4, 104);
    sub_1E5DCD0DC90(v15 + 1, &v26);
    *v15 = sub_1E5DCD1F6E0;
    v37 = (void (__fastcall **)(_QWORD, _QWORD))v15;
    sub_1E5DCD04E60((__int64)v27);
    v12(v9, &v37);
    if ( v37 )
      (*v37)(v37, 0);
  }
  result = sub_1E5DCD04E60((__int64)v36);
  if ( v34 )
    result = (*v33)(v32);
  if ( *((_QWORD *)&v23 + 1) )
    result = (*(__int64 (__fastcall **)(_BYTE *))v23)(v22);
  if ( *((_QWORD *)&v19 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v19)(v18);
  return result;
}

