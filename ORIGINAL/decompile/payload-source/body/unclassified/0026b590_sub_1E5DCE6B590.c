// RVA 0x26b590  size 374 B  kind function
// class -
// symbol sub_1E5DCE6B590  category unclassified
// body is Hex-Rays output, unmodified: 0026b590.c
// RVA 0x26B590  EA 0x1E5DCE6B590  size 374
// name sub_1E5DCE6B590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6B590(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  _BYTE *v7; // rbx
  _BYTE *v8; // rdx
  __int64 v9; // rdi
  char v10; // si
  bool v11; // zf

  v2 = *(_QWORD **)(a1 + 216);
  v3 = a1;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = v2 + 4;
    return 1;
  }
  v5 = v2[2];
  v6 = v2[1];
  v7 = *(_BYTE **)(a1 + 32);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(v5 + 8);
  v8 = (_BYTE *)v2[3];
  v9 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(a1 + 40) = v8;
  if ( v8 == v7 )
  {
LABEL_11:
    if ( *(_BYTE *)(v5 + 308) && v6 < *(_QWORD *)(v5 + 296) )
      *(_QWORD *)(v3 + 48) = v8;
    if ( v8 == v7 )
    {
      v11 = (*(_DWORD *)(v3 + 96) & 0x2000) == 0;
      *(_QWORD *)(v3 + 216) = v2 + 4;
      if ( !v11 && v8 != *(_BYTE **)(v3 + 56) )
        *(_BYTE *)(v3 + 121) = 1;
      if ( (*(_DWORD *)(v5 + 280) & 2) != 0 )
        goto LABEL_25;
      return 1;
    }
    if ( v6 == *(_QWORD *)(v5 + 296) )
    {
      *(_QWORD *)(v3 + 216) = v2 + 4;
      if ( (*(_BYTE *)((unsigned __int8)*v8 + v5 + 24) & 2) == 0 )
        return 1;
    }
    else
    {
      v2[1] = v6;
      v2[3] = *(_QWORD *)(v3 + 40);
    }
LABEL_25:
    *(_QWORD *)(v3 + 88) = *(_QWORD *)(v5 + 16);
    return 0;
  }
  v10 = *(_BYTE *)(a1 + 120);
  LOBYTE(a1) = *v8;
  while ( 1 )
  {
    if ( v10 )
      LOBYTE(a1) = *(_BYTE *)(**(_QWORD **)(v3 + 80) + (unsigned __int8)a1 + 260LL);
    if ( !*(_BYTE *)((unsigned __int8)a1 + v9 + 16) )
      break;
    ++*(_QWORD *)(v3 + 104);
    ++v6;
    *(_QWORD *)(v3 + 40) = ++v8;
    *(_QWORD *)(v3 + 88) = *(_QWORD *)(v5 + 8);
    if ( v6 < *(_QWORD *)(v5 + 296) && v8 != v7 )
    {
      a1 = (unsigned __int8)*v8;
      if ( (*(_BYTE *)(a1 + v5 + 24) & 2) == 0 )
        continue;
    }
    goto LABEL_11;
  }
  *(_QWORD *)(v3 + 216) = v2 + 4;
  return 1;
}

