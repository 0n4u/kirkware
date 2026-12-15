// RVA 0x3798a0  size 422 B  kind function
// class -
// symbol sub_1E5DCF798A0  category unclassified
// body is Hex-Rays output, unmodified: 003798a0.c
// RVA 0x3798A0  EA 0x1E5DCF798A0  size 422
// name sub_1E5DCF798A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF798A0(__int64 a1, int *a2)
{
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 (__fastcall *v7)(_QWORD, int *, _QWORD, int *); // rax
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int v11; // r10d
  int v12; // edx
  int v13; // r9d
  int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // r10d
  int v17; // r9d
  _DWORD *i; // rcx

  if ( !a1 )
    return 35;
  v5 = *(_QWORD *)(a1 + 128);
  if ( !v5 )
    return 36;
  if ( !a2 || a2[1] < 0 || a2[2] < 0 || *a2 >= 5 )
    return 6;
  v6 = 0;
  *(_DWORD *)(*(_QWORD *)(v5 + 56) + 16LL) = 0;
  v7 = *(__int64 (__fastcall **)(_QWORD, int *, _QWORD, int *))(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL) + 152LL);
  if ( v7 )
    return v7(*(_QWORD *)(a1 + 128), a2, 0, a2);
  v8 = *(_DWORD *)(a1 + 8);
  if ( (v8 & 1) != 0 || (v8 & 2) == 0 )
    return sub_1E5DCF795B0(a1, a2);
  if ( *a2 )
    return 7;
  v9 = a2[3];
  v10 = a2[1];
  if ( v9 )
    v11 = (v9 * v10 + 36) / 72;
  else
    v11 = a2[1];
  v12 = a2[4];
  v13 = a2[2];
  if ( v12 )
    v14 = (v12 * v13 + 36) / 72;
  else
    v14 = v13;
  if ( v10 )
  {
    if ( !v13 )
      v14 = v11;
  }
  else if ( v13 )
  {
    v11 = v14;
  }
  v15 = (v14 + 32) & 0xFFFFFFC0;
  v16 = (v11 + 32) & 0xFFFFFFC0;
  if ( !v16 )
    return 23;
  if ( !v15 )
    return 23;
  v17 = *(_DWORD *)(a1 + 40);
  if ( v17 <= 0 )
    return 23;
  for ( i = (_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL);
        v15 != ((i[1] + 32) & 0xFFFFFFC0) || v16 != ((*i + 32) & 0xFFFFFFC0);
        i += 4 )
  {
    if ( (int)++v6 >= v17 )
      return 23;
  }
  return sub_1E5DCF79C10(a1, v6);
}

