// RVA 0x37e030  size 737 B  kind function
// class -
// symbol sub_1E5DCF7E030  category unclassified
// body is Hex-Rays output, unmodified: 0037e030.c
// RVA 0x37E030  EA 0x1E5DCF7E030  size 737
// name sub_1E5DCF7E030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E030(__int64 *a1, __int64 a2, int a3, _DWORD **a4, __int64 a5)
{
  int *v5; // r14
  char v6; // r13
  __int64 v7; // r12
  _UNKNOWN **v8; // r15
  __int64 v9; // rsi
  _QWORD *v10; // rdi
  _DWORD *v11; // rbp
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // esi
  __int64 *v17; // rdx
  _DWORD *v18; // r14
  char v19; // r15
  __int64 v20; // rsi
  __int64 v21; // rbx
  __int64 v22; // rbp
  _QWORD *v23; // rdi
  void (__fastcall *v24)(__int64); // rax
  __int64 v25; // rdi
  _QWORD *v26; // rbx
  __int64 v27; // rax
  unsigned int v29; // [rsp+34h] [rbp-134h]
  __int64 *v30; // [rsp+38h] [rbp-130h]
  __int64 v33; // [rsp+50h] [rbp-118h]
  __int64 v35; // [rsp+68h] [rbp-100h]
  _DWORD v36[10]; // [rsp+70h] [rbp-F8h] BYREF
  _DWORD v37[10]; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v38[80]; // [rsp+C0h] [rbp-A8h] BYREF

  v5 = v36;
  v6 = 0;
  v7 = 9;
  v8 = &off_1E5DD192700;
  v9 = *(_QWORD *)(a5 + 24);
  v10 = v38;
  v11 = v37;
  v35 = *a1;
  v33 = 9;
  do
  {
    *v10 = 0;
    if ( !a2 )
      goto LABEL_7;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
    v14 = 0;
    if ( !v13 || (v15 = v13(a2, 0, 0, 0), v14 = v15 != 0 ? 0x55 : 0, !v15) )
      *(_DWORD *)(a2 + 12) = 0;
    *v5 = v14;
    if ( !v14 )
LABEL_7:
      *v5 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD *, _DWORD *))*v8)(a1, a2, v9, v10, v11);
    ++v11;
    ++v10;
    v8 += 2;
    ++v5;
    --v7;
  }
  while ( v7 );
  v16 = 2;
  v17 = (__int64 *)v38;
  v18 = &unk_1E5DD192708;
  v30 = (__int64 *)v38;
  v29 = 0;
  while ( *v18 == 3 || *v18 == 4 )
  {
    v19 = 1;
    if ( !v6 )
      goto LABEL_14;
LABEL_34:
    v30 = ++v17;
    v18 += 4;
    ++v29;
    v7 += 4;
    if ( v29 >= 9 )
      goto LABEL_35;
  }
  v19 = 0;
LABEL_14:
  if ( *(_DWORD *)((char *)v36 + v7) )
    goto LABEL_34;
  v20 = *v17;
  v21 = 0;
  if ( !*v17 )
    v20 = *(_QWORD *)(a5 + 24);
  v22 = *a1;
  v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64))(*a1 + 8))(*a1, 72);
  if ( v23 )
  {
    *v23 = 0;
    v23[1] = 0;
    v23[2] = 0;
    v23[3] = 0;
    v23[4] = 0;
    v23[5] = 0;
    v23[7] = 0;
    v23[8] = 0;
    v23[6] = v22;
    v16 = sub_1E5DCFDC0C0(v23, v20);
    if ( v16 )
      (*(void (__fastcall **)(__int64, _QWORD *))(v22 + 16))(v22, v23);
    else
      v21 = (__int64)v23;
  }
  else
  {
    v16 = 64;
  }
  if ( v19 && (_BYTE)v16 == 81 )
    v6 = 1;
  if ( v16 )
    goto LABEL_33;
  v16 = sub_1E5DCF7B030(a1, v21, *(_DWORD *)((char *)v37 + v7), a3, a4);
  if ( v21 )
  {
    v24 = *(void (__fastcall **)(__int64))(v21 + 40);
    v25 = *(_QWORD *)(v21 + 48);
    if ( v24 )
      v24(v21);
    (*(void (__fastcall **)(__int64, __int64))(v25 + 16))(v25, v21);
  }
  if ( v16 )
  {
    if ( v19 )
      v6 = 1;
LABEL_33:
    v17 = v30;
    goto LABEL_34;
  }
LABEL_35:
  v26 = v38;
  v27 = 9;
  do
  {
    if ( *v26 )
    {
      (*(void (__fastcall **)(__int64))(v35 + 16))(v35);
      v27 = v33;
      *v26 = 0;
    }
    ++v26;
    v33 = --v27;
  }
  while ( v27 );
  if ( v16 )
    return 2;
  return v16;
}

