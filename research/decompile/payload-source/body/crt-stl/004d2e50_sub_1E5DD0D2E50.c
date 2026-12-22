// RVA 0x4d2e50  size 413 B  kind function
// class -
// symbol sub_1E5DD0D2E50  category crt-stl
// body is Hex-Rays output, unmodified: 004d2e50.c
// RVA 0x4D2E50  EA 0x1E5DD0D2E50  size 413
// name sub_1E5DD0D2E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2E50(_BYTE *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rax
  unsigned int v8; // edx
  int v10; // eax
  __int64 v11; // rsi
  DWORD LastError; // eax
  __int64 v13; // rax
  unsigned int v14; // r8d
  int v15; // eax

  if ( !a1 )
  {
    if ( *(_BYTE *)(a2 + 40) )
    {
      sub_1E5DD0E06E0(*(LPVOID *)(a2 + 16));
      *(_BYTE *)(a2 + 40) = 0;
    }
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 0;
LABEL_5:
    *(_QWORD *)(a2 + 32) = 0;
    return 0;
  }
  if ( !*a1 )
  {
    if ( !*(_QWORD *)(a2 + 24) )
    {
      if ( *(_BYTE *)(a2 + 40) )
      {
        sub_1E5DD0E06E0(*(LPVOID *)(a2 + 16));
        *(_BYTE *)(a2 + 40) = 0;
      }
      v7 = sub_1E5DD0E0740(2);
      *(_QWORD *)(a2 + 16) = v7;
      v8 = v7 == 0 ? 0xC : 0;
      if ( v7 )
        v8 = 0;
      *(_BYTE *)(a2 + 40) = v7 != 0;
      *(_QWORD *)(a2 + 24) = v7 != 0;
      if ( v8 )
        return v8;
    }
    **(_WORD **)(a2 + 16) = 0;
    goto LABEL_5;
  }
  v10 = sub_1E5DD0E6484(a4, 9, a1);
  v11 = v10;
  if ( !v10 )
    goto LABEL_16;
  if ( (unsigned __int64)v10 > *(_QWORD *)(a2 + 24) )
  {
    if ( *(_BYTE *)(a2 + 40) )
    {
      sub_1E5DD0E06E0(*(LPVOID *)(a2 + 16));
      *(_BYTE *)(a2 + 40) = 0;
    }
    v13 = sub_1E5DD0E0740(2 * v11);
    *(_QWORD *)(a2 + 16) = v13;
    v14 = v13 == 0 ? 0xC : 0;
    if ( v13 )
      v14 = 0;
    *(_BYTE *)(a2 + 40) = v13 != 0;
    *(_QWORD *)(a2 + 24) = v11 & -(__int64)(v13 != 0);
    if ( v14 )
      return v14;
  }
  v15 = sub_1E5DD0E6484(a4, 9, a1);
  if ( !v15 )
  {
LABEL_16:
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  *(_QWORD *)(a2 + 32) = v15 - 1LL;
  return 0;
}

