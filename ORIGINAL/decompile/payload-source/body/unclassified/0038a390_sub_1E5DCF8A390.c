// RVA 0x38a390  size 366 B  kind function
// class -
// symbol sub_1E5DCF8A390  category unclassified
// body is Hex-Rays output, unmodified: 0038a390.c
// RVA 0x38A390  EA 0x1E5DCF8A390  size 366
// name sub_1E5DCF8A390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A390(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // ebp
  int v7; // edi
  _BYTE *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r10d
  int v13; // ecx
  __int64 result; // rax

  v4 = (*(__int64 (**)(void))(a1 + 888))();
  v5 = *a2;
  v6 = v4;
  v7 = 1;
  if ( v5 )
  {
    v8 = (_BYTE *)(a1 + 829);
    while ( 1 )
    {
      v9 = *(int *)(a1 + 48);
      if ( (int)v9 < 2 )
        break;
      v10 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 48) = v9 - 2;
      v11 = *(unsigned __int16 *)(v10 + 4 * v9 - 4);
      if ( (unsigned __int16)v11 >= *(_WORD *)(a1 + 68) )
      {
        v8 = (_BYTE *)(a1 + 829);
        if ( *(_BYTE *)(a1 + 829) )
          *(_DWORD *)(a1 + 24) = 134;
      }
      else
      {
        v12 = *(_DWORD *)(v10 + 4 * v9 - 8);
        v13 = (unsigned __int8)v12 >> 4;
        if ( *(_BYTE *)(a1 + 544) == 113 )
        {
          v13 += 16;
        }
        else if ( *(_BYTE *)(a1 + 544) == 114 )
        {
          v13 += 32;
        }
        if ( v6 == v13 + *(unsigned __int16 *)(a1 + 496)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
           || !*(_BYTE *)(a1 + 923)
           || (!*(_BYTE *)(a1 + 924) || !*(_BYTE *)(a1 + 925))
           && (*(_BYTE *)(a1 + 828) && *(_WORD *)(a1 + 464) || (*(_BYTE *)(v11 + *(_QWORD *)(a1 + 96)) & 0x10) != 0)) )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(a1 + 872))(
            a1,
            a1 + 56,
            v11,
            ((v12 & 0xFu) + -((v12 & 0xFu) < 8) - 7) << (6 - *(_WORD *)(a1 + 498)));
        }
        v8 = (_BYTE *)(a1 + 829);
      }
      if ( ++v7 > v5 )
        goto LABEL_26;
    }
    if ( *v8 )
      *(_DWORD *)(a1 + 24) = 129;
    *(_DWORD *)(a1 + 48) = 0;
  }
LABEL_26:
  result = *(unsigned int *)(a1 + 48);
  *(_DWORD *)(a1 + 52) = result;
  return result;
}

