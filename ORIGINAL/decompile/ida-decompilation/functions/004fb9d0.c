// RVA 0x4FB9D0  EA 0x1E5DD0FB9D0  size 867
// name sub_1E5DD0FB9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB9D0(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  void *v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  int v12; // r15d
  char v13; // r14
  int *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  _WORD *v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rdi
  void *v22; // rcx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28; // [rsp+48h] [rbp-40h] BYREF
  int v29; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+20h] BYREF

  v30 = 0;
  v28 = 0;
  *a4 = 0;
  if ( !a3 )
    return 4294967161LL;
  if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    return 4294967162LL;
  v9 = (void *)sub_1E5DD0C5850(a3, 1);
  if ( !v9 )
  {
    v10 = -141;
    sub_1E5DD0C58E0(nullptr);
    goto LABEL_43;
  }
  sub_1E5DD16B4D0(v9, a2, a3);
  v11 = *(_DWORD *)(a1 + 4);
  v12 = *(_DWORD *)(a1 + 20);
  v10 = sub_1E5DCC15A70(v11, &v28);
  if ( v10 )
    goto LABEL_42;
  v10 = sub_1E5DD117150(v11);
  if ( v10 )
    goto LABEL_42;
  if ( (_BYTE)v11 )
  {
    if ( !(unsigned int)sub_1E5DD116EA0(*(unsigned int *)(a1 + 20), 0) )
    {
      v10 = -135;
      goto LABEL_42;
    }
  }
  else if ( v12 )
  {
    v10 = -135;
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0xFFFF00FC) != 0 )
  {
    v10 = -135;
    goto LABEL_42;
  }
  if ( *(_WORD *)(a1 + 2) > 0xFFF8u )
  {
    v10 = -134;
    goto LABEL_42;
  }
  v13 = *(_BYTE *)(a1 + 4);
  v14 = &v29;
  if ( v13 )
    v14 = nullptr;
  v10 = sub_1E5DD116ED0(v14, &v30);
  if ( v10 )
  {
    sub_1E5DD0C58E0(v9);
    goto LABEL_43;
  }
  v15 = v30;
  *(_OWORD *)v30 = *(_OWORD *)a1;
  *(_QWORD *)(v15 + 16) = *(_QWORD *)(a1 + 16);
  if ( !v13 )
    *(_DWORD *)(v15 + 20) = v29;
  v16 = v30;
  if ( !*(_QWORD *)(v30 + 40) )
  {
    if ( *(_DWORD *)(a1 + 4) >= 0x100u )
    {
      v10 = -135;
      sub_1E5DD0C58E0(v9);
      goto LABEL_43;
    }
    v10 = sub_1E5DD0FA080(v30, a3);
    if ( !v10 )
    {
      v16 = v30;
      goto LABEL_29;
    }
LABEL_42:
    sub_1E5DD0C58E0(v9);
    if ( !v10 )
      return v10;
    goto LABEL_43;
  }
LABEL_29:
  v27 = *(unsigned __int16 *)(v16 + 2);
  v10 = sub_1E5DD0FA460(
          (unsigned __int16 *)a1,
          (__int64)v9,
          a3,
          *(_QWORD *)(v16 + 40),
          *(_QWORD *)(v16 + 48),
          (_QWORD *)(v16 + 48),
          &v27);
  if ( v10 )
    goto LABEL_42;
  v17 = (_WORD *)v30;
  v18 = *(unsigned __int16 *)(v30 + 2);
  if ( (_WORD)v18 )
  {
    v19 = v27;
    if ( v27 != v18 )
      goto LABEL_40;
  }
  else
  {
    *(_WORD *)(v30 + 2) = v27;
    v17 = (_WORD *)v30;
    v19 = v27;
  }
  if ( v19 > 0xFFF8 )
  {
    v10 = -134;
    sub_1E5DD0C58E0(v9);
    goto LABEL_43;
  }
  if ( !*(_WORD *)a1 || *(_WORD *)a1 == *v17 )
  {
    v20 = *(_WORD *)(a1 + 2);
    if ( !v20 || v20 == v17[1] )
    {
      v10 = sub_1E5DD0FA800((__int64)v17, v28, a4);
      goto LABEL_42;
    }
  }
LABEL_40:
  v10 = -135;
  sub_1E5DD0C58E0(v9);
LABEL_43:
  v21 = v30;
  if ( v30 )
  {
    v22 = *(void **)(v30 + 40);
    if ( v22 )
      sub_1E5DD1016D0(v22);
    v23 = *(_DWORD *)(v21 + 24);
    *(_QWORD *)(v21 + 40) = 0;
    *(_QWORD *)(v21 + 48) = 0;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( !v24 )
      {
        v25 = *(_QWORD *)(v21 + 32) != 0 ? 0xFFFFFF69 : 0;
        goto LABEL_54;
      }
      if ( (unsigned int)(v24 - 1) <= 1 )
      {
        v25 = -151;
        if ( *(_QWORD *)(v21 + 32) == 1 )
          v25 = 0;
        goto LABEL_54;
      }
    }
    v25 = -151;
LABEL_54:
    v26 = *(unsigned __int8 *)(v21 + 28);
    *(_OWORD *)v21 = 0;
    *(_OWORD *)(v21 + 16) = 0;
    *(_OWORD *)(v21 + 32) = 0;
    *(_QWORD *)(v21 + 48) = 0;
    if ( !v25 )
      sub_1E5DD116BB0(v26, v21);
  }
  return v10;
}

