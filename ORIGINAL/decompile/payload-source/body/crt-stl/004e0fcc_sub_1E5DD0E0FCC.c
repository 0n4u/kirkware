// RVA 0x4e0fcc  size 333 B  kind function
// class -
// symbol sub_1E5DD0E0FCC  category crt-stl
// body is Hex-Rays output, unmodified: 004e0fcc.c
// RVA 0x4E0FCC  EA 0x1E5DD0E0FCC  size 333
// name sub_1E5DD0E0FCC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0FCC(_BYTE *a1, __int64 a2, int a3, __int64 a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  bool v12; // al
  __int64 v13; // r8
  _BYTE *v14; // rbx
  _BYTE *v15; // r14
  __int64 v16; // r8
  int v17; // eax
  int v18; // eax

  v7 = *(int *)(a4 + 4);
  v9 = a3;
  if ( a5 && (_DWORD)v7 - 1 == a3 )
    *(_WORD *)&a1[(*(_DWORD *)a4 == 45) - 1 + v7] = 48;
  if ( *(_DWORD *)a4 == 45 )
    *a1++ = 45;
  v10 = *(int *)(a4 + 4);
  v11 = -1;
  if ( (int)v10 > 0 )
  {
    v14 = &a1[v10];
  }
  else
  {
    v12 = !(_DWORD)v10 && **(_BYTE **)(a4 + 8) == 48;
    if ( !a5 || !v12 )
    {
      v13 = -1;
      do
        ++v13;
      while ( a1[v13] );
      memmove(a1 + 1, a1, v13 + 1);
    }
    *a1 = 48;
    v14 = a1 + 1;
  }
  if ( v9 > 0 )
  {
    v15 = v14 + 1;
    v16 = -1;
    do
      ++v16;
    while ( v14[v16] );
    memmove(v14 + 1, v14, v16 + 1);
    if ( !*(_BYTE *)(a6 + 40) )
      sub_1E5DD0C5130(a6);
    *v14 = ***(_BYTE ***)(*(_QWORD *)(a6 + 24) + 248LL);
    v17 = *(_DWORD *)(a4 + 4);
    if ( v17 < 0 )
    {
      v18 = -v17;
      if ( a5 || v18 < v9 )
        v9 = v18;
      do
        ++v11;
      while ( v15[v11] );
      memmove(&v15[v9], v15, v11 + 1);
      memset(v15, 48, v9);
    }
  }
  return 0;
}

