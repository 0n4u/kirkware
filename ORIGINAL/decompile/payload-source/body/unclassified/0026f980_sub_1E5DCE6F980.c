// RVA 0x26f980  size 451 B  kind function
// class -
// symbol sub_1E5DCE6F980  category unclassified
// body is Hex-Rays output, unmodified: 0026f980.c
// RVA 0x26F980  EA 0x1E5DCE6F980  size 451
// name sub_1E5DCE6F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6F980(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rdx
  __int64 v4; // r9
  char *v5; // r11
  char *v6; // r8
  char v7; // cl
  int v8; // r10d
  char *v9; // r11
  char *v10; // r8
  char v11; // cl
  unsigned __int8 *v13; // rax
  int v14; // eax

  v1 = *(_QWORD *)(a1 + 88);
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  if ( *(_QWORD *)(v1 + 288) )
  {
    v5 = *(char **)(a1 + 32);
    while ( 1 )
    {
      v6 = *(char **)(a1 + 40);
      *(_QWORD *)(a1 + 88) = v4;
      if ( v6 == v5 )
        return 0;
      v7 = *v6;
      if ( (*v6 == 10 || (unsigned __int8)(v7 - 12) <= 1u) && (*(_BYTE *)(v4 + 16) & *(_BYTE *)(a1 + 180)) == 0 )
        return 0;
      if ( !v7 && *(char *)(a1 + 96) < 0 )
        return 0;
      ++v2;
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 8);
      *(_QWORD *)(a1 + 40) = v6 + 1;
      if ( v2 >= *(_QWORD *)(v1 + 288) )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    if ( *(_BYTE *)(v1 + 309) && ((v8 = *(_DWORD *)(a1 + 96), (v8 & 0x400) == 0) || *(_BYTE *)(a1 + 123)) )
    {
      if ( v2 < *(_QWORD *)(v1 + 296) )
      {
        v9 = *(char **)(a1 + 32);
        do
        {
          v10 = *(char **)(a1 + 40);
          *(_QWORD *)(a1 + 88) = v4;
          if ( v10 == v9 )
            break;
          v11 = *v10;
          if ( (*v10 == 10 || (unsigned __int8)(v11 - 12) <= 1u) && (*(_BYTE *)(v4 + 16) & *(_BYTE *)(a1 + 180)) == 0 )
            break;
          if ( !v11 && (v8 & 0x80u) != 0 )
            break;
          ++v2;
          *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 8);
          *(_QWORD *)(a1 + 40) = v10 + 1;
        }
        while ( v2 < *(_QWORD *)(v1 + 296) );
      }
      if ( *(_BYTE *)(v1 + 308) && v2 < *(_QWORD *)(v1 + 296) )
        *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
      if ( v2 != *(_QWORD *)(v1 + 288) )
        sub_1E5DCE6FE50(a1, v2, v1, *(_QWORD *)(a1 + 40), 7);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
      return 1;
    }
    else
    {
      if ( v2 < *(_QWORD *)(v1 + 296) )
        sub_1E5DCE6FE50(a1, v2, v1, *(_QWORD *)(a1 + 40), 8);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 16);
      v13 = *(unsigned __int8 **)(a1 + 40);
      if ( v13 == *(unsigned __int8 **)(a1 + 32) )
        v14 = *(_DWORD *)(v1 + 280) & 2;
      else
        v14 = (*(unsigned __int8 *)(*v13 + v1 + 24) >> 1) & 1;
      return v14 != 0;
    }
  }
}

