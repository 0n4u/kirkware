// RVA 0x4c00a4  size 557 B  kind function
// class -
// symbol sub_1E5DD0C00A4  category unclassified
// body is Hex-Rays output, unmodified: 004c00a4.c
// RVA 0x4C00A4  EA 0x1E5DD0C00A4  size 557
// name sub_1E5DD0C00A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C00A4(
        ULONG_PTR a1,
        void **a2,
        ULONG_PTR a3,
        ULONG64 *a4,
        ULONG_PTR a5,
        int a6,
        __int64 a7,
        unsigned __int8 a8)
{
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  int v18; // eax
  __int64 v19; // r9
  void **v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // rbp
  __int64 v23; // rax

  sub_1E5DD0C16E4(a3);
  v12 = sub_1E5DD0BE3E4();
  v14 = 2147483689LL;
  v15 = 0x1FFFFFFF;
  v16 = 2147483686LL;
  if ( *(_DWORD *)(v12 + 64) || *(_DWORD *)a1 == -529697949 )
    goto LABEL_10;
  if ( *(_DWORD *)a1 != -2147483607 )
  {
    v17 = *(_DWORD *)a1 == -2147483610;
LABEL_7:
    if ( v17 )
      goto LABEL_10;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 24) == 15 )
  {
    v17 = *(_QWORD *)(a1 + 96) == 429065504;
    goto LABEL_7;
  }
LABEL_8:
  if ( (*(_DWORD *)a5 & 0x1FFFFFFFu) >= 0x19930522 && (*(_BYTE *)(a5 + 36) & 1) != 0 )
    return 1;
LABEL_10:
  if ( (*(_BYTE *)(a1 + 4) & 0x66) != 0 )
  {
    if ( !*(_DWORD *)(a5 + 4) || a6 )
      return 1;
    if ( (*(_BYTE *)(a1 + 4) & 0x20) != 0 )
    {
      if ( *(_DWORD *)a1 == -2147483610 )
      {
        v18 = sub_1E5DD0BE638(a5, (__int64)a4, a4[4]);
        if ( v18 >= -1 && v18 < *(_DWORD *)(a5 + 4) )
        {
          v19 = (unsigned int)v18;
          v20 = a2;
LABEL_18:
          sub_1E5DD0C0DB4(v20, a4, a5, v19);
          return 1;
        }
        goto LABEL_39;
      }
      if ( *(_DWORD *)a1 == -2147483607 )
      {
        v19 = *(unsigned int *)(a1 + 56);
        if ( (int)v19 >= -1 && (int)v19 < *(_DWORD *)(a5 + 4) )
        {
          v20 = *(void ***)(a1 + 40);
          goto LABEL_18;
        }
LABEL_39:
        sub_1E5DD0CEBC4(v15, v14);
      }
    }
    sub_1E5DD0BCE8C((__int64)a2, (__int64)a4, a5);
    return 1;
  }
  if ( !*(_DWORD *)(a5 + 12) )
  {
    if ( (*(_DWORD *)a5 & 0x1FFFFFFFu) < 0x19930521 || (v21 = *(int *)(a5 + 32), !(_DWORD)v21) )
    {
LABEL_29:
      if ( (*(_DWORD *)a5 & 0x1FFFFFFFu) < 0x19930522 || (*(_BYTE *)(a5 + 36) & 4) == 0 )
        return 1;
      goto LABEL_31;
    }
    if ( !(v21 + sub_1E5DD0BD788(0x1FFFFFFF, 2147483689LL, 2147483686LL, v13)) )
    {
      v15 = 0x1FFFFFFF;
      goto LABEL_29;
    }
  }
LABEL_31:
  if ( *(_DWORD *)a1 == -529697949 && *(_DWORD *)(a1 + 24) >= 3u && *(_DWORD *)(a1 + 32) > 0x19930522u )
  {
    v22 = *(int *)(*(_QWORD *)(a1 + 48) + 8LL);
    if ( (_DWORD)v22 )
    {
      v23 = sub_1E5DD0BD79C(v15, v14, v16);
      if ( v22 + v23 )
        return ((__int64 (__fastcall *)(ULONG_PTR, void **, ULONG_PTR, ULONG64 *, ULONG_PTR, int, __int64, _DWORD))(v22 + v23))(
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
    }
  }
  sub_1E5DD0BEEB0(a1, a2, a3, a4, a5, a8, a6, a7);
  return 1;
}

