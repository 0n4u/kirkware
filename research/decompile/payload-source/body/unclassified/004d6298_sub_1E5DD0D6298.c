// RVA 0x4d6298  size 428 B  kind function
// class -
// symbol sub_1E5DD0D6298  category unclassified
// body is Hex-Rays output, unmodified: 004d6298.c
// RVA 0x4D6298  EA 0x1E5DD0D6298  size 428
// name sub_1E5DD0D6298
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D6298(_WORD *a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // edx
  int v10; // eax
  __int64 v11; // rsi
  DWORD LastError; // eax
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r8d
  int v16; // eax

  v6 = (int)a1;
  if ( !a1 )
  {
    if ( *(_BYTE *)(a2 + 40) )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(a2 + 16));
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
        sub_1E5DD0C58E0(*(LPVOID *)(a2 + 16));
        *(_BYTE *)(a2 + 40) = 0;
      }
      v7 = sub_1E5DD0CB000(1);
      *(_QWORD *)(a2 + 16) = v7;
      v8 = v7 == 0 ? 0xC : 0;
      if ( v7 )
        v8 = 0;
      *(_BYTE *)(a2 + 40) = v7 != 0;
      *(_QWORD *)(a2 + 24) = v7 != 0;
      if ( v8 )
        return v8;
    }
    **(_BYTE **)(a2 + 16) = 0;
    goto LABEL_5;
  }
  v10 = sub_1E5DD0E6514(a4, 0, (_DWORD)a1, -1, 0, 0, 0, 0);
  v11 = v10;
  if ( !v10 )
    goto LABEL_16;
  v13 = *(_QWORD *)(a2 + 24);
  if ( v10 > v13 )
  {
    if ( *(_BYTE *)(a2 + 40) )
    {
      sub_1E5DD0C58E0(*(LPVOID *)(a2 + 16));
      *(_BYTE *)(a2 + 40) = 0;
    }
    v14 = sub_1E5DD0CB000(v11);
    *(_QWORD *)(a2 + 16) = v14;
    v13 = v11 & -(__int64)(v14 != 0);
    v15 = v14 == 0 ? 0xC : 0;
    if ( v14 )
      v15 = 0;
    *(_BYTE *)(a2 + 40) = v14 != 0;
    *(_QWORD *)(a2 + 24) = v13;
    if ( v15 )
      return v15;
  }
  v16 = sub_1E5DD0E6514(a4, 0, v6, -1, *(_QWORD *)(a2 + 16), v13, 0, 0);
  if ( !v16 )
  {
LABEL_16:
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  *(_QWORD *)(a2 + 32) = v16 - 1LL;
  return 0;
}

