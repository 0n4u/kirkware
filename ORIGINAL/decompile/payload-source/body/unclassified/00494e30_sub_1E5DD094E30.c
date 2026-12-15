// RVA 0x494e30  size 509 B  kind function
// class -
// symbol sub_1E5DD094E30  category unclassified
// body is Hex-Rays output, unmodified: 00494e30.c
// RVA 0x494E30  EA 0x1E5DD094E30  size 509
// name sub_1E5DD094E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD094E30(__int64 a1, unsigned __int8 **a2)
{
  unsigned int v5; // r10d
  unsigned int v6; // r8d
  int v7; // edx
  unsigned int v8; // r9d
  int v9; // edx
  __int64 v10; // rax
  unsigned int v11; // r8d
  int v12; // edx
  __int64 v13; // rax
  unsigned int v14; // r9d
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // r8d
  int v18; // edx
  unsigned int v19; // r9d
  int v20; // edx

  if ( *((_DWORD *)a2 + 6) == *((_DWORD *)a2 + 8) )
  {
    if ( !*((_DWORD *)a2 + 26) )
      return 0;
  }
  else
  {
    ((void (__fastcall *)(unsigned __int8 **, __int64))a2[7])(a2, 1);
    *((_DWORD *)a2 + 7) = 0;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = 0;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 27524;
    v5 = **a2;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v5 >> 7;
    v6 = (v5 >> 7) + 2;
    *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a1 + 2950;
    v7 = (v5 >> 6) & 1;
    ++*(_QWORD *)(a1 + 32);
    v8 = v7 + 2 * v6;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v7;
    v9 = (v5 >> 5) & 1;
    v10 = v6 + 1474LL;
    v11 = v9 + 2 * v8;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v10;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v9;
    v12 = (v5 >> 4) & 1;
    v13 = v8 + 1474LL;
    v14 = v12 + 2 * v11;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v13;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v12;
    v15 = (v5 >> 3) & 1;
    v16 = v11 + 1474LL;
    v17 = v15 + 2 * v14;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v16;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v15;
    v18 = (v5 >> 2) & 1;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v14 + 1474LL);
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v18;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v17 + 1474LL);
    v19 = v18 + 2 * v17;
    v20 = (v5 >> 1) & 1;
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v20;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v19 + 1474LL);
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v5 & 1;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v20 + 2 * v19 + 1474LL);
    ++*(_QWORD *)(a1 + 688);
  }
  *(_BYTE *)(a1 + 2933) = 1;
  return 1;
}

