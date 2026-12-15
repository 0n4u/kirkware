// RVA 0x4ea3a4  size 379 B  kind function
// class -
// symbol sub_1E5DD0EA3A4  category unclassified
// body is Hex-Rays output, unmodified: 004ea3a4.c
// RVA 0x4EA3A4  EA 0x1E5DD0EA3A4  size 379
// name sub_1E5DD0EA3A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EA3A4(__int128 *a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  UINT v8; // r12d
  signed int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  void *v15; // rsp
  const WCHAR *v16; // rbx
  WCHAR *v17; // rax
  __int64 v19; // [rsp+0h] [rbp-40h] BYREF
  int v20; // [rsp+40h] [rbp+0h] BYREF
  _QWORD v21[3]; // [rsp+48h] [rbp+8h] BYREF
  char v22; // [rsp+60h] [rbp+20h]

  sub_1E5DD0C6E88(v21, a1);
  v8 = *(_DWORD *)(v21[1] + 12LL);
  v9 = sub_1E5DD0E2A08(a2, a3, 0, 0);
  v10 = v9;
  if ( !v9 )
  {
    v11 = 0;
    goto LABEL_19;
  }
  v12 = 2LL * v9 + 16;
  v13 = v12 & -(__int64)(2LL * v9 < v12);
  if ( !v13 )
  {
    v16 = nullptr;
    goto LABEL_16;
  }
  if ( v13 <= 0x400 )
  {
    v14 = v13 + 15;
    if ( v13 + 15 < v13 )
      v14 = 0xFFFFFFFFFFFFFF0LL;
    v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
    v16 = (const WCHAR *)&v20;
    if ( &v19 == (__int64 *)-64LL )
    {
LABEL_16:
      v11 = 0;
      if ( !v16 )
        goto LABEL_19;
      goto LABEL_17;
    }
    v20 = 52428;
    goto LABEL_11;
  }
  v17 = (WCHAR *)sub_1E5DD0E0740(v12 & -(__int64)(2LL * v9 < v12));
  v16 = v17;
  if ( v17 )
  {
    *(_DWORD *)v17 = 56797;
LABEL_11:
    v16 += 8;
  }
  if ( !v16 || !(unsigned int)sub_1E5DD0E2A08(a2, a3, (__int64)v16, v10) )
    goto LABEL_16;
  v11 = sub_1E5DD0E6514(v8, 0, v16, -1, (CHAR *)(a4 & -(__int64)(a5 != 0)), a5, nullptr, nullptr);
LABEL_17:
  if ( *((_DWORD *)v16 - 4) == 56797 )
    sub_1E5DD0E06E0((LPVOID)(v16 - 8));
LABEL_19:
  if ( v22 )
    *(_DWORD *)(v21[0] + 936LL) &= ~2u;
  return v11;
}

