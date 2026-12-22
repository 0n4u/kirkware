// RVA 0x4fb9d0  size 867 B  kind function
// class -
// symbol sub_1E5DD0FB9D0  category unclassified
// body is Hex-Rays output, unmodified: 004fb9d0.c
// RVA 0x4FB9D0  EA 0x1E5DD0FB9D0  size 867
// name sub_1E5DD0FB9D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB9D0(__int64 a1, const void *a2, size_t a3, _DWORD *a4)
{
  void *v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  int v12; // r15d
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // r14
  int *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  _WORD *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  __int16 v22; // ax
  __int64 v23; // rdi
  void *v24; // rcx
  int v25; // ecx
  int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+40h] [rbp-48h] BYREF
  __int64 v30; // [rsp+48h] [rbp-40h] BYREF
  int v31; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+20h] BYREF

  v32 = 0;
  v30 = 0;
  *a4 = 0;
  if ( !a3 )
    return 4294967161LL;
  if ( a3 > 0x1FFFFFFFFFFFFFFFLL )
    return 4294967162LL;
  v9 = (void *)sub_1E5DD0C5850(a3);
  if ( !v9 )
  {
    v10 = -141;
    sub_1E5DD0C58E0(nullptr);
    goto LABEL_43;
  }
  memmove(v9, a2, a3);
  v11 = *(_DWORD *)(a1 + 4);
  v12 = *(_DWORD *)(a1 + 20);
  v10 = NetMessageWriteable::vfunc8(v11, &v30, v13, v14);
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
  v15 = *(_BYTE *)(a1 + 4);
  v16 = &v31;
  if ( v15 )
    v16 = nullptr;
  v10 = sub_1E5DD116ED0(v16, &v32);
  if ( v10 )
  {
    sub_1E5DD0C58E0(v9);
    goto LABEL_43;
  }
  v17 = v32;
  *(_OWORD *)v32 = *(_OWORD *)a1;
  *(_QWORD *)(v17 + 16) = *(_QWORD *)(a1 + 16);
  if ( !v15 )
    *(_DWORD *)(v17 + 20) = v31;
  v18 = v32;
  if ( !*(_QWORD *)(v32 + 40) )
  {
    if ( *(_DWORD *)(a1 + 4) >= 0x100u )
    {
      v10 = -135;
      sub_1E5DD0C58E0(v9);
      goto LABEL_43;
    }
    v10 = sub_1E5DD0FA080(v32, a3);
    if ( !v10 )
    {
      v18 = v32;
      goto LABEL_29;
    }
LABEL_42:
    sub_1E5DD0C58E0(v9);
    if ( !v10 )
      return v10;
    goto LABEL_43;
  }
LABEL_29:
  v29 = *(unsigned __int16 *)(v18 + 2);
  v10 = sub_1E5DD0FA460(
          (unsigned __int16 *)a1,
          v9,
          a3,
          *(void **)(v18 + 40),
          *(_QWORD *)(v18 + 48),
          (size_t *)(v18 + 48),
          &v29);
  if ( v10 )
    goto LABEL_42;
  v19 = (_WORD *)v32;
  v20 = *(unsigned __int16 *)(v32 + 2);
  if ( (_WORD)v20 )
  {
    v21 = v29;
    if ( v29 != v20 )
      goto LABEL_40;
  }
  else
  {
    *(_WORD *)(v32 + 2) = v29;
    v19 = (_WORD *)v32;
    v21 = v29;
  }
  if ( v21 > 0xFFF8 )
  {
    v10 = -134;
    sub_1E5DD0C58E0(v9);
    goto LABEL_43;
  }
  if ( !*(_WORD *)a1 || *(_WORD *)a1 == *v19 )
  {
    v22 = *(_WORD *)(a1 + 2);
    if ( !v22 || v22 == v19[1] )
    {
      v10 = sub_1E5DD0FA800((__int64)v19, v30, a4);
      goto LABEL_42;
    }
  }
LABEL_40:
  v10 = -135;
  sub_1E5DD0C58E0(v9);
LABEL_43:
  v23 = v32;
  if ( v32 )
  {
    v24 = *(void **)(v32 + 40);
    if ( v24 )
      sub_1E5DD1016D0(v24);
    v25 = *(_DWORD *)(v23 + 24);
    *(_QWORD *)(v23 + 40) = 0;
    *(_QWORD *)(v23 + 48) = 0;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( !v26 )
      {
        v27 = *(_QWORD *)(v23 + 32) != 0 ? 0xFFFFFF69 : 0;
        goto LABEL_54;
      }
      if ( (unsigned int)(v26 - 1) <= 1 )
      {
        v27 = -151;
        if ( *(_QWORD *)(v23 + 32) == 1 )
          v27 = 0;
        goto LABEL_54;
      }
    }
    v27 = -151;
LABEL_54:
    v28 = *(unsigned __int8 *)(v23 + 28);
    *(_OWORD *)v23 = 0;
    *(_OWORD *)(v23 + 16) = 0;
    *(_OWORD *)(v23 + 32) = 0;
    *(_QWORD *)(v23 + 48) = 0;
    if ( !v27 )
      sub_1E5DD116BB0(v28, v23);
  }
  return v10;
}

