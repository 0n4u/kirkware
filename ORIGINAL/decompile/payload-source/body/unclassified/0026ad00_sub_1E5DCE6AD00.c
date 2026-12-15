// RVA 0x26ad00  size 403 B  kind function
// class -
// symbol sub_1E5DCE6AD00  category unclassified
// body is Hex-Rays output, unmodified: 0026ad00.c
// RVA 0x26AD00  EA 0x1E5DCE6AD00  size 403
// name sub_1E5DCE6AD00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6AD00(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // rax
  int *v4; // rax
  char (__fastcall *v5)(); // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 232);
  if ( ++*(_DWORD *)(a1 + 232) > 0x50u )
    sub_1E5DCE6C620(*(_QWORD *)(a1 + 80), 18);
  v3 = (_DWORD *)(*(_QWORD *)(a1 + 216) - 8LL);
  if ( (unsigned __int64)v3 < *(_QWORD *)(a1 + 208) )
  {
    sub_1E5DCE6E5A0();
    v3 = (_DWORD *)(*(_QWORD *)(a1 + 216) - 8LL);
  }
  *v3 = 2;
  *(_QWORD *)(a1 + 216) = v3;
  while ( 1 )
  {
    v4 = *(int **)(a1 + 88);
    if ( v4 )
      break;
LABEL_20:
    *(_WORD *)(a1 + 228) = 1;
    *(_BYTE *)(a1 + 230) = 0;
    while ( ((unsigned __int8 (__fastcall *)(__int64, _QWORD))funcs_1E5DCE6A377[**(unsigned int **)(a1 + 216)])(
              a1,
              *(unsigned __int8 *)(a1 + 228)) )
      ;
    if ( !*(_QWORD *)(a1 + 88) )
      goto LABEL_23;
  }
  while ( 1 )
  {
    v5 = (char (__fastcall *)())funcs_1E5DCE6AD82[*v4];
    ++*(_QWORD *)(a1 + 104);
    if ( !v5() )
    {
      if ( *(_QWORD *)(a1 + 104) > *(_QWORD *)(a1 + 112) )
        sub_1E5DCE6C620(*(_QWORD *)(a1 + 80), 18);
      if ( (*(_DWORD *)(a1 + 96) & 0x2000) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 == *(_QWORD *)(a1 + 32) && v6 != *(_QWORD *)(a1 + 56) )
          *(_BYTE *)(a1 + 121) = 1;
      }
      *(_WORD *)(a1 + 228) = 0;
      *(_BYTE *)(a1 + 230) = 0;
      while ( ((unsigned __int8 (__fastcall *)(__int64, _QWORD))funcs_1E5DCE6A377[**(unsigned int **)(a1 + 216)])(
                a1,
                *(unsigned __int8 *)(a1 + 228)) )
        ;
      if ( (*(_DWORD *)(a1 + 96) & 0x2000) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 40);
        if ( v7 == *(_QWORD *)(a1 + 32) && v7 != *(_QWORD *)(a1 + 56) )
          *(_BYTE *)(a1 + 121) = 1;
      }
      if ( !*(_QWORD *)(a1 + 88) )
        break;
    }
    v4 = *(int **)(a1 + 88);
    if ( !v4 )
      goto LABEL_20;
  }
LABEL_23:
  result = *(unsigned __int8 *)(a1 + 228);
  --*v2;
  return result;
}

