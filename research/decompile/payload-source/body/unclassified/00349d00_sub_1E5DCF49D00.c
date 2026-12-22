// RVA 0x349d00  size 448 B  kind function
// class -
// symbol sub_1E5DCF49D00  category unclassified
// body is Hex-Rays output, unmodified: 00349d00.c
// RVA 0x349D00  EA 0x1E5DCF49D00  size 448
// name sub_1E5DCF49D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF49D00(_QWORD *a1, int a2, _BYTE *a3, int a4)
{
  __int64 (__fastcall *v7)(); // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  void *v10; // rsi
  __int64 (__fastcall *v11)(__int64, void *); // r8
  __int64 v12; // rbp
  int v13; // r14d
  unsigned int v14; // edi
  __int64 (__fastcall *v15)(__int64, void *); // rax

  if ( !a3 || *a3 != 49 || a4 != 88 )
    return 4294967290LL;
  if ( !a1 )
    return 4294967294LL;
  v7 = (__int64 (__fastcall *)())a1[6];
  a1[4] = 0;
  if ( v7 )
  {
    v8 = a1[8];
  }
  else
  {
    a1[6] = sub_1E5DCF4E300;
    v7 = sub_1E5DCF4E300;
    a1[8] = 0;
    v8 = 0;
  }
  if ( !a1[7] )
    a1[7] = sub_1E5DCD69F30;
  if ( v7 == sub_1E5DCF4E300 )
    v9 = sub_1E5DD0CB000(7152);
  else
    v9 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v7)(v8, 1, 7152);
  v10 = (void *)v9;
  if ( v9 )
  {
    a1[5] = v9;
    *(_QWORD *)v9 = a1;
    *(_QWORD *)(v9 + 64) = 0;
    *(_DWORD *)(v9 + 8) = 16180;
    if ( !a1[6] )
      goto LABEL_36;
    v11 = (__int64 (__fastcall *)(__int64, void *))a1[7];
    if ( !v11 )
      goto LABEL_36;
    v12 = a1[5];
    if ( !v12 || *(_QWORD **)v12 != a1 || (unsigned int)(*(_DWORD *)(v12 + 8) - 16180) > 0x1F )
      goto LABEL_36;
    if ( a2 >= 0 )
    {
      v13 = ((unsigned int)a2 >> 4) + 5;
      if ( a2 < 48 )
        a2 &= 0xFu;
    }
    else
    {
      v13 = 0;
      a2 = -a2;
    }
    if ( !a2 || (unsigned int)(a2 - 8) <= 7 )
    {
      if ( *(_QWORD *)(v12 + 64) && *(_DWORD *)(v12 + 48) != a2 )
      {
        if ( v11 == sub_1E5DCD69F30 )
          sub_1E5DD0C58E0(*(LPVOID *)(v12 + 64));
        else
          ((void (__fastcall *)(_QWORD))v11)(a1[8]);
        *(_QWORD *)(v12 + 64) = 0;
      }
      *(_DWORD *)(v12 + 16) = v13;
      *(_DWORD *)(v12 + 48) = a2;
      v14 = sub_1E5DCF49B40((__int64)a1);
      if ( !v14 )
        return v14;
    }
    else
    {
LABEL_36:
      v14 = -2;
    }
    v15 = (__int64 (__fastcall *)(__int64, void *))a1[7];
    if ( v15 == sub_1E5DCD69F30 )
      sub_1E5DD0C58E0(v10);
    else
      v15(a1[8], v10);
    a1[5] = 0;
    return v14;
  }
  return 4294967292LL;
}

