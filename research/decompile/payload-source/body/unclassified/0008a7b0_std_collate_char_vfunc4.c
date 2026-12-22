// RVA 0x8a7b0  size 262 B  kind function
// class -
// symbol std::collate_char_::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 0008a7b0.c
// RVA 0x8A7B0  EA 0x1E5DCC8A7B0  size 262
// name std::collate_char_::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::collate_char_::vfunc4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  _BYTE *v10; // rcx
  WCHAR *v11; // rcx
  _BYTE *v12; // rcx

  v6 = 0;
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v7 = a4 - a3;
  if ( a4 == a3 )
  {
LABEL_13:
    if ( v7 > v6 )
    {
      sub_1E5DCC36B40((void **)a2, v7 - v6, 0);
      return a2;
    }
  }
  else
  {
    v8 = 0;
    v9 = a1 + 16;
    while ( 1 )
    {
      if ( v7 > v8 )
      {
        sub_1E5DCC36B40((void **)a2, v7 - v8, 0);
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v7;
        v10 = (_BYTE *)a2;
        if ( *(_QWORD *)(a2 + 24) > 0xFu )
          v10 = *(_BYTE **)a2;
        v10[v7] = 0;
      }
      v11 = *(_QWORD *)(a2 + 24) <= 0xFu ? (WCHAR *)a2 : *(WCHAR **)a2;
      v7 = sub_1E5DD0A17C0(v11, v9);
      v6 = *(_QWORD *)(a2 + 16);
      if ( v7 <= v6 )
        break;
      v8 = *(_QWORD *)(a2 + 16);
      if ( !v7 )
        goto LABEL_13;
    }
  }
  *(_QWORD *)(a2 + 16) = v7;
  v12 = (_BYTE *)a2;
  if ( *(_QWORD *)(a2 + 24) > 0xFu )
    v12 = *(_BYTE **)a2;
  v12[v7] = 0;
  return a2;
}

