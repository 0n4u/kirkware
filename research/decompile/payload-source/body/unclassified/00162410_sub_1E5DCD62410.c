// RVA 0x162410  size 563 B  kind function
// class -
// symbol sub_1E5DCD62410  category unclassified
// body is Hex-Rays output, unmodified: 00162410.c
// RVA 0x162410  EA 0x1E5DCD62410  size 563
// name sub_1E5DCD62410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD62410(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v7; // ecx
  int v8; // ebp
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // edx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rax

  if ( a2 <= 0xC0000000 )
  {
    *(_DWORD *)(a1 + 88) = a2 + a3 + 1;
    *(_DWORD *)(a1 + 92) = a4 + 273;
    v7 = a2 >> 2;
    if ( a2 <= 0x80000000 )
      v7 = a2 >> 1;
    v8 = a4 + a3 + a2 + v7 + ((unsigned int)(a4 + a3 + 273) >> 1) + 524562;
    if ( *(_DWORD *)(a1 + 100) )
    {
      *(_DWORD *)(a1 + 84) = v8;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( !v9 || *(_DWORD *)(a1 + 84) != v8 )
      {
        off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 64));
        *(_QWORD *)(a1 + 64) = 0;
        *(_DWORD *)(a1 + 84) = v8;
        v9 = off_1E5DD2FA6D0();
        *(_QWORD *)(a1 + 64) = v9;
      }
      if ( !v9 )
        goto LABEL_30;
    }
    v10 = *(_DWORD *)(a1 + 96);
    v11 = a2 + 1;
    *(_DWORD *)(a1 + 32) = a4;
    *(_DWORD *)(a1 + 124) = 0;
    if ( v10 == 2 )
    {
      v12 = 0xFFFF;
      v13 = 0;
      *(_DWORD *)(a1 + 56) = 0xFFFF;
LABEL_23:
      v15 = *(_DWORD *)(a1 + 132) + *(_DWORD *)(a1 + 128);
      v16 = v13 + v12 + 1;
      *(_DWORD *)(a1 + 120) = a2;
      *(_DWORD *)(a1 + 128) = v16;
      *(_DWORD *)(a1 + 28) = v11;
      if ( *(_DWORD *)(a1 + 112) )
        v11 *= 2;
      v17 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 132) = v11;
      if ( v17 && v15 == v16 + v11 )
        return 1;
      off_1E5DD2FA6D8(&off_1E5DD2FA6D0, v17);
      *(_QWORD *)(a1 + 40) = 0;
      v18 = off_1E5DD2FA6D0();
      *(_QWORD *)(a1 + 40) = v18;
      if ( v18 )
      {
        *(_QWORD *)(a1 + 48) = v18 + 4LL * *(unsigned int *)(a1 + 128);
        return 1;
      }
LABEL_30:
      off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 40));
      goto LABEL_31;
    }
    v14 = (a2 - 1) | ((a2 - 1) >> 1) | (((a2 - 1) | ((a2 - 1) >> 1)) >> 2);
    v12 = (v14 | (v14 >> 4) | ((v14 | (v14 >> 4) | 0x1FFFE00) >> 8)) >> 1;
    if ( v12 > 0x1000000 )
    {
      if ( v10 == 3 )
      {
        v12 = 0xFFFFFF;
        *(_DWORD *)(a1 + 56) = 0xFFFFFF;
        goto LABEL_18;
      }
      v12 = (v14
           | (((a2 - 1) | ((a2 - 1) >> 1) | (((a2 - 1) | ((a2 - 1) >> 1)) >> 2)) >> 4)
           | ((v14 | (((a2 - 1) | ((a2 - 1) >> 1) | (((a2 - 1) | ((a2 - 1) >> 1)) >> 2)) >> 4) | 0x1FFFE00) >> 8)) >> 2;
    }
    *(_DWORD *)(a1 + 56) = v12;
    v13 = 0;
    if ( v10 <= 2 )
    {
LABEL_19:
      if ( v10 > 3 )
      {
        v13 += 0x10000;
        *(_DWORD *)(a1 + 124) = v13;
      }
      if ( v10 > 4 )
      {
        v13 += 0x100000;
        *(_DWORD *)(a1 + 124) = v13;
      }
      goto LABEL_23;
    }
LABEL_18:
    v13 = 1024;
    *(_DWORD *)(a1 + 124) = 1024;
    goto LABEL_19;
  }
  off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 40));
LABEL_31:
  *(_QWORD *)(a1 + 40) = 0;
  if ( !*(_DWORD *)(a1 + 100) )
  {
    off_1E5DD2FA6D8(&off_1E5DD2FA6D0, *(_QWORD *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0;
  }
  return 0;
}

