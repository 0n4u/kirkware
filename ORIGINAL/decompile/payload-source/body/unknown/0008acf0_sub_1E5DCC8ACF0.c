// RVA 0x8acf0  size 364 B  kind function
// class -
// symbol sub_1E5DCC8ACF0  category unknown
// body is Hex-Rays output, unmodified: 0008acf0.c
// RVA 0x8ACF0  EA 0x1E5DCC8ACF0  size 364
// name sub_1E5DCC8ACF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC8ACF0(__int64 a1)
{
  _DWORD *v1; // rbp
  int v2; // eax
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdi
  _DWORD *v11; // rdx

  ++*(_DWORD *)(a1 + 28);
  v1 = (_DWORD *)(a1 + 28);
  v2 = *(_DWORD *)(a1 + 128);
  v3 = a1;
  if ( (v2 & 0x8000000) == 0 && *(_DWORD *)(a1 + 124) == 41 )
    sub_1E5DCC88F10(a1, 5u);
  if ( (v2 & 0x20) == 0 )
  {
LABEL_13:
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      v8 = *(_DWORD *)(a1 + 24) + 1;
      *(_DWORD *)(a1 + 24) = v8;
      if ( v8 >= 0x3E8 )
        sub_1E5DD09D688(12);
      v9 = sub_1E5DD09BEE4(40);
      *(_QWORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 24) = 0;
      *(_QWORD *)v9 = &std::_Node_capture::vtable;
      *(_QWORD *)(v9 + 8) = 13;
      *(_DWORD *)(v9 + 32) = v8;
      v10 = sub_1E5DCC8A290(v3 + 64, v9);
      sub_1E5DCC89130(v3);
      sub_1E5DCC89390(v3 + 64, v10);
      sub_1E5DCC8B640(v3 + 32, (unsigned int)(*(_DWORD *)(v3 + 24) + 1));
      v11 = (_DWORD *)(*(_QWORD *)(v3 + 32) + 4 * ((unsigned __int64)*(unsigned int *)(v10 + 32) >> 5));
      *v11 |= 1 << (*(_BYTE *)(v10 + 32) & 0x1F);
      goto LABEL_16;
    }
LABEL_7:
    sub_1E5DCC8C010(a1);
LABEL_16:
    --*v1;
    return 1;
  }
  if ( *(_DWORD *)(a1 + 124) != 63 )
  {
    v1 = (_DWORD *)(a1 + 28);
    goto LABEL_13;
  }
  sub_1E5DCC89C80((char **)a1);
  v4 = *(_DWORD *)(v3 + 124);
  sub_1E5DCC89C80((char **)v3);
  switch ( v4 )
  {
    case ':':
      a1 = v3;
      goto LABEL_7;
    case '!':
      LOBYTE(v5) = 1;
      sub_1E5DCC8C080(v3, v5);
      --*v1;
      return 0;
    case '=':
      sub_1E5DCC8C080(v3, 0);
      --*(_DWORD *)(v3 + 28);
      return 0;
    default:
      sub_1E5DCC88F10(v6, 0xEu);
  }
}

