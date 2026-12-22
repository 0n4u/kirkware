// RVA 0x4c8bb4  size 351 B  kind function
// class -
// symbol sub_1E5DD0C8BB4  category crt-stl
// body is Hex-Rays output, unmodified: 004c8bb4.c
// RVA 0x4C8BB4  EA 0x1E5DD0C8BB4  size 351
// name sub_1E5DD0C8BB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C8BB4(_DWORD *a1, unsigned int a2, unsigned __int8 a3, char a4, __int64 a5)
{
  unsigned __int8 v6; // r15
  unsigned int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // r9
  unsigned __int64 v12; // rcx
  char v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r12
  __int64 v17; // rbx
  int v18; // r14d
  int v19; // r8d
  unsigned __int64 v20; // rbx
  int v21; // edi
  char v22; // r8
  int v23; // r14d
  __int64 v24; // rdi
  char v25; // al
  int v26; // ecx
  char v27; // r9

  v6 = a3;
  v8 = 0;
  v9 = *(_BYTE *)(a5 + 8) != 0 ? 52 : 23;
  if ( a2 > 0x40 )
  {
    v13 = a2;
    v14 = a2 >> 5;
    v15 = (unsigned int)(v14 - 2);
    v16 = (unsigned int)a1[v15 + 1];
    v17 = (unsigned int)a1[(unsigned int)(v14 - 1) + 1];
    v18 = 32 * (v14 - 2);
    v19 = v13 & 0x1F;
    if ( v19 )
    {
      v23 = v9 + v19 + v18;
      LODWORD(v9) = a1[v14 + 1];
      v24 = (unsigned int)((1 << v19) - 1);
      v20 = ((unsigned __int64)((unsigned int)v16 & ~((1 << v19) - 1)) >> v19)
          + ((v24 & v9) << (64 - (unsigned __int8)v19))
          + (v17 << (64 - (unsigned __int8)v19 - 32));
      if ( a4 || (v25 = 1, ((unsigned int)v16 & (unsigned int)v24) != 0) )
        v25 = 0;
      v26 = 0;
      if ( (_DWORD)v15 )
      {
        do
        {
          v27 = 0;
          if ( !a1[v26 + 1] )
            v27 = v25;
          ++v26;
          v25 = v27;
        }
        while ( v26 != (_DWORD)v15 );
      }
      v11 = v25;
      LODWORD(v9) = v23;
    }
    else
    {
      LODWORD(v9) = v18 + v9;
      v20 = v16 + (v17 << 32);
      v11 = a4 ^ 1;
      v21 = 0;
      if ( (_DWORD)v15 )
      {
        do
        {
          v22 = 0;
          if ( !a1[v21 + 1] )
            v22 = v11;
          ++v21;
          v11 = v22;
        }
        while ( v21 != (_DWORD)v15 );
      }
    }
    v12 = v20;
    a3 = v6;
  }
  else
  {
    if ( *a1 )
    {
      v10 = (unsigned int)a1[1];
      if ( *a1 > 1u )
        v8 = a1[2];
    }
    else
    {
      v10 = 0;
    }
    v11 = a4 ^ 1;
    v12 = v10 + ((unsigned __int64)v8 << 32);
  }
  return sub_1E5DD0C87FC(v12, v9, a3, v11, a5);
}

