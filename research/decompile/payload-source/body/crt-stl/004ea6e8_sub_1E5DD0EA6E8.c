// RVA 0x4ea6e8  size 399 B  kind function
// class -
// symbol sub_1E5DD0EA6E8  category crt-stl
// body is Hex-Rays output, unmodified: 004ea6e8.c
// RVA 0x4EA6E8  EA 0x1E5DD0EA6E8  size 399
// name sub_1E5DD0EA6E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA6E8(__int128 *a1, DWORD a2, const CHAR *a3, int a4, WORD *lpCharType, UINT a6, int a7)
{
  UINT v10; // edi
  int v11; // eax
  __int64 v12; // r14
  unsigned int StringTypeW; // edi
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  void *v16; // rsp
  int *v17; // rbx
  int *v18; // rax
  int v19; // eax
  __int64 v21; // [rsp+0h] [rbp-30h] BYREF
  int v22; // [rsp+30h] [rbp+0h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp+8h] BYREF
  char v24; // [rsp+50h] [rbp+20h]

  sub_1E5DD0C6E88(v23, a1);
  v10 = a6;
  if ( !a6 )
    v10 = *(_DWORD *)(v23[1] + 12LL);
  v11 = sub_1E5DD0E6484(v10, a7 != 0 ? 9 : 1, a3, a4, nullptr, 0);
  v12 = v11;
  if ( !v11 )
  {
    StringTypeW = 0;
    goto LABEL_21;
  }
  v14 = (2LL * v11 + 16) & -(__int64)(2LL * v11 < (unsigned __int64)(2LL * v11 + 16));
  if ( !v14 )
  {
    v17 = nullptr;
    goto LABEL_18;
  }
  if ( v14 <= 0x400 )
  {
    v15 = v14 + 15;
    if ( v14 + 15 < v14 )
      v15 = 0xFFFFFFFFFFFFFF0LL;
    v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
    v17 = &v22;
    if ( &v21 == (__int64 *)-48LL )
    {
LABEL_18:
      StringTypeW = 0;
      if ( !v17 )
        goto LABEL_21;
      goto LABEL_19;
    }
    v22 = 52428;
    goto LABEL_13;
  }
  v18 = (int *)sub_1E5DD0E0740(v14);
  v17 = v18;
  if ( v18 )
  {
    *v18 = 56797;
LABEL_13:
    v17 += 4;
  }
  if ( !v17 )
    goto LABEL_18;
  memset(v17, 0, 2 * v12);
  v19 = sub_1E5DD0E6484(v10, 1, a3, a4, (WCHAR *)v17, v12);
  if ( !v19 )
    goto LABEL_18;
  StringTypeW = GetStringTypeW(a2, (LPCWCH)v17, v19, lpCharType);
LABEL_19:
  if ( *(v17 - 4) == 56797 )
    sub_1E5DD0E06E0(v17 - 4);
LABEL_21:
  if ( v24 )
    *(_DWORD *)(v23[0] + 936LL) &= ~2u;
  return StringTypeW;
}

