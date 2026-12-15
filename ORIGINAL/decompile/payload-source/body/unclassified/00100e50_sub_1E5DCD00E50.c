// RVA 0x100e50  size 327 B  kind function
// class -
// symbol sub_1E5DCD00E50  category unclassified
// body is Hex-Rays output, unmodified: 00100e50.c
// RVA 0x100E50  EA 0x1E5DCD00E50  size 327
// name sub_1E5DCD00E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD00E50(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v5; // xmm1
  char v6; // al
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v9; // rdx
  void *v10; // rcx
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+60h] [rbp-18h]

  v2 = *a2;
  v5 = a2[1];
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_BYTE *)a2 = 0;
  v6 = *(_BYTE *)(a1 + 48);
  v12 = v2;
  v13 = v5;
  if ( v6 == 1 )
  {
    sub_1E5DCC1EB30(a1 + 16, (__int64)&v12);
    v7 = *((_QWORD *)&v13 + 1);
  }
  else
  {
    *(_OWORD *)(a1 + 16) = v2;
    v7 = 15;
    LOBYTE(v12) = 0;
    *(_OWORD *)(a1 + 32) = v5;
    *(_BYTE *)(a1 + 48) = 1;
  }
  if ( v7 > 0xF )
  {
    v8 = (void *)v12;
    if ( v7 + 1 >= 0x1000 )
    {
      v8 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v8 - 8) > 0x1F )
        goto LABEL_14;
    }
    operator_delete(v8);
  }
  v9 = *((_QWORD *)a2 + 3);
  if ( v9 > 0xF )
  {
    v10 = *(void **)a2;
    if ( v9 + 1 < 0x1000 )
    {
LABEL_12:
      operator_delete(v10);
      goto LABEL_13;
    }
    if ( (unsigned __int64)v10 - *((_QWORD *)v10 - 1) - 8 <= 0x1F )
    {
      v10 = *((void **)v10 - 1);
      goto LABEL_12;
    }
LABEL_14:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_13:
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

