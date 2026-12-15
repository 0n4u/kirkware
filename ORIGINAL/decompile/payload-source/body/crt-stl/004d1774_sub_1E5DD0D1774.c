// RVA 0x4d1774  size 455 B  kind function
// class -
// symbol sub_1E5DD0D1774  category crt-stl
// body is Hex-Rays output, unmodified: 004d1774.c
// RVA 0x4D1774  EA 0x1E5DD0D1774  size 455
// name sub_1E5DD0D1774
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1774(__int64 a1)
{
  unsigned __int8 *v2; // rax
  int v3; // ecx
  int v5; // eax
  unsigned __int8 *v6; // rcx
  int v7; // eax
  char v8; // di
  _BYTE *v9; // rax
  _BYTE *v10; // rcx
  _BYTE *v11; // rax

  if ( *(_DWORD *)(a1 + 16) )
    return 0;
  v2 = *(unsigned __int8 **)(a1 + 8);
  *(_DWORD *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 26) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  v3 = *v2;
  if ( !(_BYTE)v3 )
  {
    *(_DWORD *)(a1 + 20) = 1;
    return 0;
  }
  v5 = sub_1E5DD0CB390(v3);
  v6 = *(unsigned __int8 **)(a1 + 8);
  if ( v5 )
  {
    *(_DWORD *)(a1 + 20) = 2;
    v7 = sub_1E5DD0CB390(*v6);
    v8 = 1;
    while ( v7 )
      v7 = sub_1E5DD0CB390(*(unsigned __int8 *)++*(_QWORD *)(a1 + 8));
    return v8;
  }
  if ( *v6 != 37 || (v9 = v6 + 1, v6[1] == 37) )
  {
    *(_DWORD *)(a1 + 20) = 3;
    v8 = 1;
    *(_BYTE *)(a1 + 24) = *v6;
    *(_QWORD *)(a1 + 8) = &v6[(*v6 == 37) + 1];
    if ( *(__int16 *)(sub_1E5DD0DC1BC(v6) + 2LL * *(unsigned __int8 *)(a1 + 24)) < 0 )
    {
      v11 = *(_BYTE **)(a1 + 8);
      if ( *v11 )
      {
        *(_BYTE *)(a1 + 25) = *v11;
        *(_QWORD *)(a1 + 8) = v11 + 1;
      }
      else
      {
        *(_QWORD *)(a1 + 16) = 42;
        v8 = 0;
        *(_WORD *)(a1 + 24) = 0;
        *(_BYTE *)(a1 + 26) = 0;
        *(_QWORD *)(a1 + 32) = 0;
        *(_DWORD *)(a1 + 40) = 0;
        *(_BYTE *)(a1 + 44) = 0;
        *(_DWORD *)(a1 + 48) = 0;
      }
    }
    return v8;
  }
  *(_DWORD *)(a1 + 20) = 4;
  v8 = 1;
  *(_QWORD *)(a1 + 8) = v9;
  if ( *v9 == 42 )
  {
    *(_BYTE *)(a1 + 26) = 1;
    *(_QWORD *)(a1 + 8) = v6 + 2;
  }
  if ( !(unsigned __int8)sub_1E5DD0D20C4(a1) )
    return 0;
  sub_1E5DD0D2164(a1);
  v10 = *(_BYTE **)(a1 + 8);
  if ( *v10 == 119 )
  {
    *(_QWORD *)(a1 + 8) = v10 + 1;
LABEL_18:
    *(_BYTE *)(a1 + 44) = 1;
    goto LABEL_19;
  }
  if ( ((*v10 - 67) & 0xEF) == 0 )
    goto LABEL_18;
LABEL_19:
  if ( !(unsigned __int8)sub_1E5DD0D1EF8(a1) )
    return 0;
  if ( !byte_1E5DD1F6020[12 * *(int *)(a1 + 48) + *(int *)(a1 + 40)] )
  {
    *(_QWORD *)(a1 + 16) = 22;
    *(_WORD *)(a1 + 24) = 0;
    *(_BYTE *)(a1 + 26) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 44) = 0;
    *(_DWORD *)(a1 + 48) = 0;
    return 0;
  }
  return v8;
}

