// RVA 0x498380  size 613 B  kind function
// class -
// symbol sub_1E5DD098380  category unclassified
// body is Hex-Rays output, unmodified: 00498380.c
// RVA 0x498380  EA 0x1E5DD098380  size 613
// name sub_1E5DD098380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD098380(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // r10d
  int v8; // r9d
  int v9; // r8d
  __int64 v10; // rax
  unsigned int v11; // edx
  int v12; // eax
  void *v13; // rcx
  int v14; // r9d
  __int64 (__fastcall *v15)(); // rax
  __int64 (__fastcall *v16)(); // rcx
  unsigned int v17; // r8d
  bool v18; // si
  unsigned int v19; // edx
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  int v23; // edx
  unsigned int v24; // ecx
  int v25; // eax
  void *v26; // rcx
  int v27; // eax
  unsigned int v28; // eax

  v5 = *(_QWORD *)(a3 + 8);
  if ( (unsigned __int64)(v5 - 4096) > 0x5FFFF000 || *(_QWORD *)(a3 + 32) > *(_QWORD *)(a3 + 24) )
    return 1;
  v7 = *(_DWORD *)(a1 + 8);
  v8 = v5 + *(_DWORD *)a3;
  *(_DWORD *)(a1 + 12) = v8;
  v9 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 16) = v9;
  v10 = *(_QWORD *)(a3 + 8) >> 1;
  v11 = (unsigned int)v10 >> 1;
  if ( (unsigned int)v10 <= 0x40000000 )
    v11 = v10;
  v12 = v8 + v11 + ((*(_QWORD *)(a3 + 24) + *(_QWORD *)a3 + *(_QWORD *)(a3 + 16)) >> 1) + v9 + 0x80000;
  v13 = *(void **)a1;
  *(_DWORD *)(a1 + 8) = v12;
  if ( v13 && v7 != v12 )
  {
    sub_1E5DD087A50(v13, a2);
    *(_QWORD *)a1 = 0;
  }
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a3 + 24);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a3 + 32);
  v14 = *(_DWORD *)(a3 + 8) + 1;
  *(_DWORD *)(a1 + 84) = v14;
  switch ( *(_DWORD *)(a3 + 40) )
  {
    case 3:
      v15 = sub_1E5DD09B960;
      v16 = sub_1E5DD09B7C0;
      goto LABEL_18;
    case 4:
      v15 = sub_1E5DD09BC50;
      v16 = sub_1E5DD09BA10;
      goto LABEL_18;
    case 0x12:
      v15 = sub_1E5DD09AFB0;
      v16 = sub_1E5DD09AEF0;
      goto LABEL_18;
    case 0x13:
      v15 = sub_1E5DD09B240;
      v16 = sub_1E5DD09B050;
      goto LABEL_18;
  }
  if ( *(_DWORD *)(a3 + 40) != 20 )
    return 1;
  v15 = sub_1E5DD09B5D0;
  v16 = sub_1E5DD09B330;
LABEL_18:
  *(_QWORD *)(a1 + 48) = v16;
  *(_QWORD *)(a1 + 56) = v15;
  v17 = *(_DWORD *)(a3 + 40) & 0xF;
  v18 = (*(_DWORD *)(a3 + 40) & 0x10) != 0;
  if ( v17 == 2 )
  {
    v19 = 0xFFFF;
  }
  else
  {
    v20 = (((((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1) | (*(_DWORD *)(a3 + 8) - 1)) >> 2)
         | ((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1)
         | (*(_DWORD *)(a3 + 8) - 1)) >> 4;
    v19 = (v20
         | ((((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1) | (*(_DWORD *)(a3 + 8) - 1)) >> 2)
         | ((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1)
         | (*(_DWORD *)(a3 + 8) - 1)
         | ((v20
           | ((((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1) | (*(_DWORD *)(a3 + 8) - 1)) >> 2)
           | ((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1)
           | (*(_DWORD *)(a3 + 8) - 1)
           | 0x1FFFE00) >> 8)) >> 1;
    if ( v19 > 0x1000000 )
    {
      if ( v17 == 3 )
        v19 = 0xFFFFFF;
      else
        v19 = (v20
             | ((((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1) | (*(_DWORD *)(a3 + 8) - 1)) >> 2)
             | ((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1)
             | (*(_DWORD *)(a3 + 8) - 1)
             | ((v20
               | ((((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1) | (*(_DWORD *)(a3 + 8) - 1)) >> 2)
               | ((unsigned int)(*(_DWORD *)(a3 + 8) - 1) >> 1)
               | (*(_DWORD *)(a3 + 8) - 1)
               | 0x1FFFE00) >> 8)) >> 2;
    }
  }
  *(_DWORD *)(a1 + 88) = v19;
  v21 = 1025;
  if ( v17 <= 2 )
    v21 = 1;
  v22 = v19 + v21;
  v23 = *(_DWORD *)(a1 + 108);
  v24 = v22 + 0x10000;
  if ( v17 <= 3 )
    v24 = v22;
  v25 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 108) = v24;
  *(_DWORD *)(a1 + 112) = v14;
  if ( v18 )
  {
    v14 *= 2;
    *(_DWORD *)(a1 + 112) = v14;
  }
  if ( v23 != v24 || v25 != v14 )
  {
    sub_1E5DD087A50(*(void **)(a1 + 64), a2);
    v26 = *(void **)(a1 + 72);
    *(_QWORD *)(a1 + 64) = 0;
    sub_1E5DD087A50(v26, a2);
    *(_QWORD *)(a1 + 72) = 0;
  }
  v27 = *(_DWORD *)(a3 + 44);
  *(_DWORD *)(a1 + 92) = v27;
  if ( !v27 )
  {
    v28 = *(_DWORD *)(a1 + 96);
    if ( v18 )
    {
      *(_DWORD *)(a1 + 92) = (v28 >> 1) + 16;
      return 0;
    }
    *(_DWORD *)(a1 + 92) = (v28 >> 2) + 4;
  }
  return 0;
}

