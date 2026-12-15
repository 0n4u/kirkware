// RVA 0x389c90  size 292 B  kind function
// class -
// symbol sub_1E5DCF89C90  category unclassified
// body is Hex-Rays output, unmodified: 00389c90.c
// RVA 0x389C90  EA 0x1E5DCF89C90  size 292
// name sub_1E5DCF89C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89C90(__int64 a1, int *a2)
{
  __int64 v3; // rcx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v10; // esi
  __int64 v11; // r8
  int v12; // r8d
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a1;
  v5 = 0;
  if ( (*(_BYTE *)(v3 + 8) & 2) == 0 )
    goto LABEL_4;
  v5 = (*(__int64 (__fastcall **)(__int64, int *, unsigned int *))(*(_QWORD *)(v3 + 720) + 224LL))(v3, a2, &v13);
  if ( v5 )
  {
    *(_DWORD *)(a1 + 152) = -1;
LABEL_4:
    v6 = sub_1E5DCF795B0(*(_QWORD *)a1, a2);
    if ( v6 )
    {
      return v6;
    }
    else if ( (*(_BYTE *)(*(_QWORD *)a1 + 8LL) & 1) != 0 )
    {
      v5 = sub_1E5DCF96850(a1);
      if ( !v5 )
      {
        v11 = 3;
        if ( **(_WORD **)(a1 + 64) <= *(_WORD *)(*(_QWORD *)(a1 + 64) + 2LL) )
          v11 = 4;
        if ( *a2 == 4 || (v12 = a2[v11]) == 0 )
          v12 = 72;
        *(_DWORD *)(a1 + 156) = sub_1E5DCF77650(*(unsigned __int16 *)(a1 + 108), 4608, v12);
      }
    }
    return v5;
  }
  v7 = *(_QWORD *)a1;
  v8 = v13;
  *(_DWORD *)(a1 + 152) = v13;
  if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
  {
    sub_1E5DCF79AE0(v7, v8);
    sub_1E5DCF96850(a1);
    return 0;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v7 + 720) + 232LL))(v7, v8, a1 + 24);
    if ( v10 )
      *(_DWORD *)(a1 + 152) = -1;
    return v10;
  }
}

