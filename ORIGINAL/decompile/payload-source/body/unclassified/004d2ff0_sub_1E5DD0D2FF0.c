// RVA 0x4d2ff0  size 281 B  kind function
// class -
// symbol sub_1E5DD0D2FF0  category unclassified
// body is Hex-Rays output, unmodified: 004d2ff0.c
// RVA 0x4D2FF0  EA 0x1E5DD0D2FF0  size 281
// name sub_1E5DD0D2FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2FF0(_WORD *a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  int v8; // eax
  DWORD LastError; // eax
  unsigned __int64 v10; // rcx
  int v11; // eax

  v6 = (int)a1;
  if ( !a1 )
  {
    if ( *(_BYTE *)(a2 + 40) )
      *(_BYTE *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 0;
    goto LABEL_5;
  }
  if ( *a1 )
  {
    v8 = sub_1E5DD0E6514(a4, 0, (_DWORD)a1, -1, 0, 0, 0, 0);
    if ( v8 )
    {
      v10 = *(_QWORD *)(a2 + 24);
      if ( v8 > v10 )
      {
        if ( *(_BYTE *)(a2 + 40) )
          *(_BYTE *)(a2 + 40) = 0;
        goto LABEL_10;
      }
      v11 = sub_1E5DD0E6514(a4, 0, v6, -1, *(_QWORD *)(a2 + 16), v10, 0, 0);
      if ( v11 )
      {
        *(_QWORD *)(a2 + 32) = v11 - 1LL;
        return 0;
      }
    }
    LastError = GetLastError();
    sub_1E5DD0C5C00(LastError);
    return *(unsigned int *)sub_1E5DD0C5C70();
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    if ( *(_BYTE *)(a2 + 40) )
      *(_BYTE *)(a2 + 40) = 0;
LABEL_10:
    *(_DWORD *)sub_1E5DD0C5C70() = 34;
    *(_BYTE *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 24) = 0;
    return 34;
  }
  **(_BYTE **)(a2 + 16) = 0;
LABEL_5:
  *(_QWORD *)(a2 + 32) = 0;
  return 0;
}

