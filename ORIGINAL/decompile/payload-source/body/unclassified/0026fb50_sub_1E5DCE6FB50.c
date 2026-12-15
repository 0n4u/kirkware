// RVA 0x26fb50  size 252 B  kind function
// class -
// symbol sub_1E5DCE6FB50  category unclassified
// body is Hex-Rays output, unmodified: 0026fb50.c
// RVA 0x26FB50  EA 0x1E5DCE6FB50  size 252
// name sub_1E5DCE6FB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6FB50(__int64 a1, int a2, char a3)
{
  int *v3; // rdi
  int v7; // eax
  __int64 v8; // rdx

  v3 = *(int **)(a1 + 88);
  if ( !v3 )
    return 1;
  while ( 1 )
  {
    v7 = *v3;
    if ( *v3 == 1 )
      break;
    if ( v7 == 6 )
      return 1;
    if ( !v7 )
    {
      v8 = (unsigned int)v3[4];
      *(_QWORD *)(a1 + 88) = *((_QWORD *)v3 + 1);
      sub_1E5DCE6FB50(a1, v8, 0);
      goto LABEL_9;
    }
LABEL_8:
    *(_QWORD *)(a1 + 88) = *((_QWORD *)v3 + 1);
LABEL_9:
    v3 = *(int **)(a1 + 88);
    if ( !v3 )
      return 1;
  }
  if ( v3[4] != a2 )
  {
    sub_1E5DCE6CE90(a1);
    if ( *(_QWORD *)(a1 + 88) )
      goto LABEL_9;
    *(_WORD *)(a1 + 228) = 1;
    *(_BYTE *)(a1 + 230) = 0;
    while ( ((char (__fastcall *)(__int64))funcs_1E5DCE6A377[**(unsigned int **)(a1 + 216)])(a1) )
      ;
    if ( *(_QWORD *)(a1 + 88) )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( a3 )
    return sub_1E5DCE6CE90(a1);
  *(_QWORD *)(a1 + 88) = *((_QWORD *)v3 + 1);
  return 1;
}

