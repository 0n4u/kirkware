// RVA 0x3a3bf0  size 654 B  kind function
// class -
// symbol sub_1E5DCFA3BF0  category unclassified
// body is Hex-Rays output, unmodified: 003a3bf0.c
// RVA 0x3A3BF0  EA 0x1E5DCFA3BF0  size 654
// name sub_1E5DCFA3BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA3BF0(__int64 a1, __int64 a2, int a3)
{
  bool v3; // zf
  __int64 v7; // rax
  __int64 result; // rax
  int v9; // eax
  char *v10; // rcx
  char *v11; // rax
  char v12; // dl
  char v13; // r8
  __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rsi
  int v17; // r9d
  unsigned __int16 v18; // ax
  int v19; // r8d
  int v20; // edx

  v3 = *(_QWORD *)(a2 + 224) == 0;
  *(_DWORD *)a2 = 1;
  if ( v3 )
  {
    v7 = sub_1E5DCF75C00(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL), (__int64)"psaux");
    if ( !v7 )
      return 11;
    *(_QWORD *)(a2 + 224) = v7;
  }
  if ( !*(_QWORD *)(a2 + 472) )
    *(_QWORD *)(a2 + 472) = sub_1E5DCF75C00(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL), (__int64)"pshinter");
  result = sub_1E5DCF7AAD0(a1, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCFA4930(a2, (unsigned int)a3);
    if ( !(_DWORD)result && a3 >= 0 )
    {
      if ( (_WORD)a3 )
        return 6;
      *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 428);
      v9 = *(_DWORD *)(a2 + 8) | 0x811;
      *(_DWORD *)(a2 + 8) = v9;
      *(_DWORD *)(a2 + 56) = 0;
      *(_DWORD *)(a2 + 4) = 0;
      if ( *(_BYTE *)(a2 + 316) )
        v9 |= 4u;
      *(_DWORD *)(a2 + 8) = v9 | 0x1000;
      v10 = *(char **)(a2 + 296);
      *(_QWORD *)(a2 + 24) = v10;
      *(_QWORD *)(a2 + 32) = "Regular";
      if ( v10 )
      {
        v11 = *(char **)(a2 + 288);
        if ( !v11 )
          goto LABEL_31;
        v12 = *v11;
        if ( !*v11 )
          goto LABEL_31;
        while ( 1 )
        {
          v13 = *v10;
          if ( v12 == *v10 )
            break;
          if ( v12 == 32 || v12 == 45 )
            goto LABEL_19;
          if ( v13 != 32 && v13 != 45 )
          {
            if ( !v13 )
              *(_QWORD *)(a2 + 32) = v11;
            goto LABEL_31;
          }
          ++v10;
LABEL_20:
          v12 = *v11;
          if ( !*v11 )
            goto LABEL_31;
        }
        ++v10;
LABEL_19:
        ++v11;
        goto LABEL_20;
      }
      v14 = *(_QWORD *)(a2 + 232);
      if ( v14 )
        *(_QWORD *)(a2 + 24) = v14;
LABEL_31:
      *(_DWORD *)(a2 + 12) = 0;
      v15 = 0;
      if ( *(_DWORD *)(a2 + 312) )
      {
        *(_DWORD *)(a2 + 12) = 1;
        v15 = 1;
      }
      v16 = *(_QWORD *)(a2 + 304);
      if ( v16
        && (!(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(a2 + 304), "Bold") || !(unsigned int)sub_1E5DD16BEE0(
                                                                                              v16,
                                                                                              "Black")) )
      {
        *(_DWORD *)(a2 + 12) = v15 | 2;
      }
      *(_DWORD *)(a2 + 40) = 0;
      *(_QWORD *)(a2 + 48) = 0;
      *(_DWORD *)(a2 + 88) = *(__int16 *)(a2 + 330);
      v17 = *(__int16 *)(a2 + 334);
      *(_DWORD *)(a2 + 92) = v17;
      *(_DWORD *)(a2 + 96) = (*(_DWORD *)(a2 + 336) + 0xFFFF) >> 16;
      v18 = *(_WORD *)(a2 + 104);
      v19 = (*(_DWORD *)(a2 + 340) + 0xFFFF) >> 16;
      *(_DWORD *)(a2 + 100) = v19;
      if ( !v18 )
      {
        v18 = 1000;
        *(_WORD *)(a2 + 104) = 1000;
      }
      *(_WORD *)(a2 + 106) = v19;
      *(_WORD *)(a2 + 108) = v17;
      v20 = 12 * v18 / 10;
      *(_WORD *)(a2 + 110) = v20;
      if ( (__int16)v20 < (__int16)v19 - v17 )
        *(_WORD *)(a2 + 110) = v19 - v17;
      *(_WORD *)(a2 + 116) = *(_WORD *)(a2 + 318);
      *(_WORD *)(a2 + 118) = *(_WORD *)(a2 + 320);
      return 0;
    }
  }
  return result;
}

