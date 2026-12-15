// RVA 0x38a500  size 407 B  kind function
// class -
// symbol sub_1E5DCF8A500  category unclassified
// body is Hex-Rays output, unmodified: 0038a500.c
// RVA 0x38A500  EA 0x1E5DCF8A500  size 407
// name sub_1E5DCF8A500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8A500(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  bool v7; // zf
  unsigned int v8; // eax
  int v9; // eax
  int v10; // r10d
  int v11; // r9d
  unsigned __int8 *v12; // rbx
  __int64 v13; // r11
  int v14; // ecx

  if ( *(_DWORD *)(a1 + 516) == 3 )
  {
    *(_DWORD *)(a1 + 24) = 156;
    return;
  }
  v4 = *(_QWORD *)(a1 + 608);
  if ( v4 )
  {
    v5 = v4 + 20LL * *(unsigned int *)(a1 + 600);
    v6 = *a2;
    v7 = v4 == v5;
    if ( v4 < v5 )
    {
      while ( *(_DWORD *)(v4 + 12) != v6 )
      {
        v4 += 20LL;
        v7 = v4 == v5;
        if ( v4 >= v5 )
          goto LABEL_7;
      }
      goto LABEL_12;
    }
LABEL_7:
    if ( !v7 )
      goto LABEL_12;
  }
  else
  {
    v6 = *a2;
  }
  v8 = *(_DWORD *)(a1 + 600);
  if ( v8 >= *(_DWORD *)(a1 + 604) )
  {
LABEL_27:
    *(_DWORD *)(a1 + 24) = 140;
    return;
  }
  *(_DWORD *)(a1 + 600) = v8 + 1;
LABEL_12:
  if ( v6 > 0xFFFF )
    goto LABEL_27;
  *(_DWORD *)v4 = *(_DWORD *)(a1 + 520);
  *(_DWORD *)(v4 + 12) = (unsigned __int16)v6;
  v9 = *(_DWORD *)(a1 + 536) + 1;
  *(_BYTE *)(v4 + 16) = 1;
  *(_DWORD *)(v4 + 4) = v9;
  if ( v6 > *(_DWORD *)(a1 + 632) )
    *(_DWORD *)(a1 + 632) = (unsigned __int16)v6;
  v10 = *(_DWORD *)(a1 + 540);
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 548) + *(_DWORD *)(a1 + 536);
    *(_DWORD *)(a1 + 536) = v11;
    if ( v11 >= v10 )
      break;
    v12 = (unsigned __int8 *)(*(_QWORD *)(a1 + 528) + v11);
    v13 = *v12;
    *(_BYTE *)(a1 + 544) = v13;
    v14 = byte_1E5DD197110[v13];
    *(_DWORD *)(a1 + 548) = v14;
    if ( v14 < 0 )
    {
      if ( v11 + 1 >= v10 )
        break;
      v14 = 2 - v14 * v12[1];
      *(_DWORD *)(a1 + 548) = v14;
    }
    if ( v11 + v14 > v10 )
      break;
    switch ( (_DWORD)v13 )
    {
      case 0x2C:
        goto LABEL_24;
      case 0x2D:
        *(_DWORD *)(v4 + 8) = v11;
        return;
      case 0x89:
LABEL_24:
        *(_DWORD *)(a1 + 24) = 137;
        return;
    }
  }
  *(_DWORD *)(a1 + 24) = 131;
}

