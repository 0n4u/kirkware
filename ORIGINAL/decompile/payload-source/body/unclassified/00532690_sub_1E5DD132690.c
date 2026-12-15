// RVA 0x532690  size 314 B  kind function
// class -
// symbol sub_1E5DD132690  category unclassified
// body is Hex-Rays output, unmodified: 00532690.c
// RVA 0x532690  EA 0x1E5DD132690  size 314
// name sub_1E5DD132690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132690(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  unsigned __int64 v8; // r9
  unsigned int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbp

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    *(_BYTE *)(v2 + a1 + 52) = 1;
    ++*(_QWORD *)(a1 + 72);
    memset((void *)(a1 + *(_QWORD *)(a1 + 72) + 52LL), 0, 16LL - *(_QWORD *)(a1 + 72));
    sub_1E5DD132950(a1, 1, a1 + 52);
  }
  v5 = *(unsigned int *)(a1 + 32);
  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(unsigned int *)(a1 + 40);
  v8 = v7 + ((v6 + ((unsigned __int64)(v5 + 5) >> 32)) >> 32);
  v9 = -((unsigned int)(*(_DWORD *)(a1 + 48) + ((*(unsigned int *)(a1 + 44) + HIDWORD(v8)) >> 32)) >> 2);
  v10 = ((unsigned int)(*(_DWORD *)(a1 + 48) + ((*(unsigned int *)(a1 + 44) + HIDWORD(v8)) >> 32)) >> 2) - 1;
  v11 = v9 & (unsigned int)(v6 + ((unsigned __int64)(v5 + 5) >> 32)) | v10 & v6;
  v12 = *(unsigned int *)(a1 + 16) + (v9 & ((_DWORD)v5 + 5) | v10 & v5);
  v13 = HIDWORD(v12) + *(unsigned int *)(a1 + 20) + v11;
  v14 = HIDWORD(v13) + *(unsigned int *)(a1 + 24) + (v9 & (unsigned int)v8 | v10 & v7);
  LODWORD(v10) = *(_DWORD *)(a1 + 28)
               + HIDWORD(v14)
               + ((*(_DWORD *)(a1 + 44) + HIDWORD(v8)) & v9 | *(_DWORD *)(a1 + 44) & v10);
  *a2 = v12;
  a2[1] = v13;
  a2[2] = v14;
  a2[3] = v10;
  return 0;
}

