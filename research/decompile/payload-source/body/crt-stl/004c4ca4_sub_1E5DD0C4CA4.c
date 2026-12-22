// RVA 0x4c4ca4  size 601 B  kind function
// class -
// symbol sub_1E5DD0C4CA4  category crt-stl
// body is Hex-Rays output, unmodified: 004c4ca4.c
// RVA 0x4C4CA4  EA 0x1E5DD0C4CA4  size 601
// name sub_1E5DD0C4CA4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C4CA4(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdi
  char v4; // al
  __int64 *v5; // rdx
  int v6; // r10d
  __int64 v7; // rax
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r11
  __int64 v14; // rdi
  int v15; // esi
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rdi
  unsigned __int8 *v19; // r9
  _QWORD *v20; // r10
  __int64 v21; // r8
  __int64 v22; // rax
  bool v23; // zf
  _BYTE *v24; // rdx
  char *v25; // rdx
  char v26; // al
  char v27; // cl
  __int64 v28; // rdi
  char *v29; // rcx
  char v30; // al
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v34; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 40) |= 0x10u;
  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 >= 0 )
  {
    if ( !v2 && (*(_BYTE *)(a1 + 57) == 103 || *(_BYTE *)(a1 + 57) == 71) )
    {
      *(_DWORD *)(a1 + 48) = 1;
      v2 = 1;
    }
  }
  else
  {
    v2 = ((*(_BYTE *)(a1 + 57) - 65) & 0xDF) != 0 ? 6 : 13;
    *(_DWORD *)(a1 + 48) = v2;
  }
  v3 = a1 + 80;
  v4 = sub_1E5DD0C2650(a1 + 80, v2 + 349, *(_QWORD *)(a1 + 8));
  v5 = (__int64 *)(a1 + 1112);
  v6 = 512;
  if ( v4 )
  {
    v8 = *(_DWORD *)(a1 + 48);
    v9 = v3;
  }
  else
  {
    if ( *v5 )
      v7 = *(_QWORD *)(a1 + 1104) >> 1;
    else
      LODWORD(v7) = 512;
    v8 = v7 - 349;
    *(_DWORD *)(a1 + 48) = v7 - 349;
    v9 = a1 + 80;
  }
  v10 = *(_QWORD *)(v3 + 1032);
  if ( !v10 )
    v10 = v3;
  *(_QWORD *)(a1 + 64) = v10;
  v11 = *(__int64 **)(a1 + 24);
  v34 = 0;
  *(_QWORD *)(a1 + 24) = v11 + 1;
  v12 = *v5;
  v13 = *(_QWORD *)(a1 + 8);
  v14 = *(_QWORD *)a1;
  v15 = *(char *)(a1 + 57);
  v34 = *v11;
  if ( v12 )
  {
    v9 = v12 + (*(_QWORD *)(v9 + 1024) >> 1);
    v16 = *(_QWORD *)(a1 + 1104) >> 1;
    v6 = v16;
  }
  else
  {
    LODWORD(v9) = v9 + 512;
    LODWORD(v12) = a1 + 80;
    v16 = 512;
  }
  sub_1E5DD0E1388((unsigned int)&v34, v12, v6, v9, v16, v15, v8, v14, 1, v13);
  v17 = *(_DWORD *)(a1 + 40) >> 5;
  if ( (*(_DWORD *)(a1 + 40) & 0x20) != 0 && !*(_DWORD *)(a1 + 48) )
  {
    v18 = *(_QWORD *)(a1 + 8);
    if ( !*(_BYTE *)(v18 + 40) )
      sub_1E5DD0C5130(*(_QWORD *)(a1 + 8));
    v19 = *(unsigned __int8 **)(a1 + 64);
    v20 = *(_QWORD **)(v18 + 24);
    v21 = *v19;
    if ( *(_BYTE *)(v21 + v20[34]) != 101 )
    {
      do
        v21 = *++v19;
      while ( (*(_BYTE *)(*v20 + 2 * v21) & 4) != 0 );
    }
    v22 = v20[34];
    v23 = *(_BYTE *)((unsigned __int8)v21 + v22) == 120;
    if ( *(_BYTE *)((unsigned __int8)v21 + v22) == 120 )
      LOBYTE(v21) = v19[2];
    v17 = v20[31];
    v24 = v19 + 2;
    if ( !v23 )
      v24 = v19;
    *v24 = **(_BYTE **)v17;
    v25 = v24 + 1;
    do
    {
      v26 = *v25;
      v27 = v21;
      *v25++ = v21;
      LOBYTE(v21) = v26;
    }
    while ( v27 );
  }
  if ( ((*(_BYTE *)(a1 + 57) - 71) & 0xDF) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 40) >> 5;
    if ( (*(_DWORD *)(a1 + 40) & 0x20) == 0 )
    {
      v28 = *(_QWORD *)(a1 + 8);
      if ( !*(_BYTE *)(v28 + 40) )
        sub_1E5DD0C5130(*(_QWORD *)(a1 + 8));
      sub_1E5DD0C3418(*(char **)(a1 + 64), v28 + 24);
    }
  }
  v29 = *(char **)(a1 + 64);
  v30 = *v29;
  if ( *v29 == 45 )
  {
    *(_DWORD *)(a1 + 40) |= 0x40u;
    *(_QWORD *)(a1 + 64) = ++v29;
    v30 = *v29;
  }
  LOBYTE(v17) = v30 - 73;
  if ( (unsigned __int8)v17 <= 0x25u )
  {
    v31 = 0x2100000021LL;
    if ( _bittest64(&v31, v17) )
    {
      *(_DWORD *)(a1 + 40) &= ~8u;
      *(_BYTE *)(a1 + 57) = 115;
    }
  }
  v32 = -1;
  do
    ++v32;
  while ( v29[v32] );
  *(_DWORD *)(a1 + 72) = v32;
  return 1;
}

