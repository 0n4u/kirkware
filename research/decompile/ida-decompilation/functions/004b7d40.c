// RVA 0x4B7D40  EA 0x1E5DD0B7D40  size 1003
// name sub_1E5DD0B7D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B7D40(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, int *a6, bool *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int8 v12; // bl
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _QWORD *v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  unsigned __int64 v18; // r14
  __int64 v19; // rsi
  _QWORD *v20; // rcx
  int v21; // edi
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  int v24; // eax
  __int64 v25; // r14
  _BYTE *v26; // rax
  unsigned __int64 v27; // rcx
  _QWORD *v28; // r13
  __int64 v29; // r12
  unsigned __int64 v30; // rdi
  __int128 *v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  void *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  __int128 v42; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v46[4]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v47[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v48[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v49[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v50[17]; // [rsp+E8h] [rbp-18h] BYREF

  sub_1E5DD0B72F0((__int64)&v45, a1);
  if ( (_DWORD)v45 )
  {
    v12 = 0;
    goto LABEL_81;
  }
  if ( a2 != v46 )
  {
    v13 = v46;
    if ( v46[3] > 0xFu )
      v13 = (_QWORD *)v46[0];
    sub_1E5DCC2A700(a2, v13, v46[2]);
  }
  if ( a3 != v47 )
  {
    v14 = v47;
    if ( v47[3] > 0xFu )
      v14 = (_QWORD *)v47[0];
    sub_1E5DCC2A700(a3, v14, v47[2]);
  }
  if ( a4 != v49 )
  {
    v15 = v49;
    if ( v49[3] > 0xFu )
      v15 = (_QWORD *)v49[0];
    sub_1E5DCC2A700(a4, v15, v49[2]);
  }
  if ( a5 != v50 )
  {
    v16 = v50;
    if ( v50[3] > 0xFu )
      v16 = (_QWORD *)v50[0];
    sub_1E5DCC2A700(a5, v16, v50[2]);
  }
  v17 = a2;
  v18 = a2[3];
  if ( v18 > 0xF )
    v17 = (_QWORD *)*a2;
  v19 = a2[2];
  if ( v19 == 2 && !(unsigned int)sub_1E5DD16BBF0(v17, "ws", 2) )
    goto LABEL_27;
  v20 = a2;
  if ( v18 > 0xF )
    v20 = (_QWORD *)*a2;
  if ( v19 != 4 || (unsigned int)sub_1E5DD16BBF0(v20, "http", 4) )
  {
    v22 = a2;
    if ( v18 > 0xF )
      v22 = (_QWORD *)*a2;
    if ( v19 == 3 && !(unsigned int)sub_1E5DD16BBF0(v22, &unk_1E5DD2692E8, 3) )
      goto LABEL_36;
    if ( v18 > 0xF )
      a2 = (_QWORD *)*a2;
    if ( v19 != 5 || (unsigned int)sub_1E5DD16BBF0(a2, "https", 5) )
      v21 = -1;
    else
LABEL_36:
      v21 = 443;
  }
  else
  {
LABEL_27:
    v21 = 80;
  }
  if ( (_DWORD)v45 )
    goto LABEL_44;
  v23 = v48;
  if ( v48[3] > 0xFu )
    v23 = (_QWORD *)v48[0];
  v24 = sub_1E5DD0D3494(v23);
  if ( (unsigned int)(v24 - 1) > 0xFFFE )
  {
LABEL_44:
    *a6 = v21;
  }
  else if ( a6 )
  {
    *a6 = v24;
  }
  *a7 = *a6 == v21;
  v25 = a4[2];
  if ( v25 )
  {
    v26 = a4;
    v27 = a4[3];
    if ( v27 > 0xF )
      v26 = (_BYTE *)*a4;
    if ( *v26 == 47 )
      goto LABEL_71;
    if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0(v27, v10, v11);
    v28 = a4;
    if ( v27 > 0xF )
      v28 = (_QWORD *)*a4;
    v42 = 0;
    v29 = v25 + 1;
    v30 = 15;
    v31 = &v42;
    if ( (unsigned __int64)(v25 + 1) <= 0xF )
      goto LABEL_67;
    v30 = v29 | 0xF;
    if ( (v29 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v30 < 0x16 )
        v30 = 22;
      v36 = v30 + 1;
      if ( v30 + 1 < 0x1000 )
      {
        if ( v30 == -1 )
          v31 = nullptr;
        else
          v31 = (__int128 *)sub_1E5DD09BEE4(v36);
LABEL_66:
        *(_QWORD *)&v42 = v31;
LABEL_67:
        v43 = v25 + 1;
        v44 = v30;
        *(_BYTE *)v31 = 47;
        sub_1E5DD16B4D0((char *)v31 + 1, v28, v25);
        *((_BYTE *)v31 + v29) = 0;
        sub_1E5DCC1EB30(a4, &v42);
        if ( v44 <= 0xF )
          goto LABEL_71;
        v35 = (void *)v42;
        if ( v44 + 1 < 0x1000
          || (v34 = v44 + 40, v35 = *(void **)(v42 - 8), (unsigned __int64)(v42 - (_QWORD)v35 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v35);
          goto LABEL_71;
        }
LABEL_82:
        sub_1E5DD0C1FF4(v35, v34);
      }
      v32 = v30 + 40;
      if ( v30 + 40 < v30 + 1 )
        sub_1E5DCC05B10(v36);
    }
    else
    {
      v30 = 0x7FFFFFFFFFFFFFFFLL;
      v32 = 0x8000000000000027uLL;
    }
    v33 = sub_1E5DD09BEE4(v32);
    if ( !v33 )
      goto LABEL_82;
    v31 = (__int128 *)((v33 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v31 - 1) = v33;
    goto LABEL_66;
  }
  sub_1E5DCC2A700(a4, "/", 1);
LABEL_71:
  if ( a5[2] )
  {
    v37 = a4[2];
    v38 = a4[3];
    if ( v38 == v37 )
    {
      sub_1E5DCF5C720((_DWORD)a4, 1, 0, (unsigned int)"?", 1);
    }
    else
    {
      a4[2] = v37 + 1;
      v39 = a4;
      if ( v38 > 0xF )
        v39 = (_QWORD *)*a4;
      *(_WORD *)((char *)v39 + v37) = 63;
    }
    v40 = a5;
    if ( a5[3] > 0xFu )
      v40 = (_QWORD *)*a5;
    sub_1E5DCC2A7F0(a4, v40, a5[2]);
  }
  v12 = 1;
LABEL_81:
  sub_1E5DD0B7030(&v45);
  return v12;
}

