// RVA 0x4c0b64  size 392 B  kind function
// class -
// symbol sub_1E5DD0C0B64  category unclassified
// body is Hex-Rays output, unmodified: 004c0b64.c
// RVA 0x4C0B64  EA 0x1E5DD0C0B64  size 392
// name sub_1E5DD0C0B64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C0B64(__int64 a1)
{
  char *v2; // rax
  char v3; // r10
  _BYTE *v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // r9
  int v14; // edx
  __int64 v15; // rcx
  _BYTE *v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  _BYTE *v19; // r9

  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 36) = 0;
  *(_OWORD *)(a1 + 48) = 0;
  v2 = *(char **)(a1 + 8);
  v3 = *v2;
  v4 = v2 + 1;
  *(_BYTE *)(a1 + 24) = *v2;
  *(_QWORD *)(a1 + 8) = v2 + 1;
  if ( (v3 & 1) != 0 )
  {
    v5 = *v4 & 0xF;
    v4 -= byte_1E5DD1F40A0[v5];
    *(_DWORD *)(a1 + 28) = *((_DWORD *)v4 - 1) >> byte_1E5DD1F40A0[v5 + 16];
    *(_QWORD *)(a1 + 8) = v4;
  }
  if ( (v3 & 2) != 0 )
  {
    v6 = *(_DWORD *)v4;
    v4 += 4;
    *(_QWORD *)(a1 + 8) = v4;
    *(_DWORD *)(a1 + 32) = v6;
  }
  if ( (v3 & 4) != 0 )
  {
    v7 = *v4 & 0xF;
    v4 -= byte_1E5DD1F40A0[v7];
    *(_DWORD *)(a1 + 36) = *((_DWORD *)v4 - 1) >> byte_1E5DD1F40A0[v7 + 16];
    *(_QWORD *)(a1 + 8) = v4;
  }
  v8 = (int *)(v4 + 4);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)v4;
  LOBYTE(v9) = v3 & 0x30;
  *(_QWORD *)(a1 + 8) = v4 + 4;
  if ( (v3 & 8) == 0 )
  {
    if ( (_BYTE)v9 == 16 )
    {
      v12 = *(_BYTE *)v8 & 0xF;
      v13 = (char *)v8 - byte_1E5DD1F40A0[v12];
      v9 = (unsigned int)((*((_DWORD *)v13 - 1) >> byte_1E5DD1F40A0[v12 + 16]) + *(_DWORD *)(a1 + 72));
      *(_QWORD *)(a1 + 8) = v13;
      *(_QWORD *)(a1 + 48) = v9;
      return v9;
    }
    if ( (_BYTE)v9 != 32 )
      return v9;
    v14 = *(_DWORD *)(a1 + 72);
    v15 = *(_BYTE *)v8 & 0xF;
    v16 = (char *)v8 - byte_1E5DD1F40A0[v15];
    v17 = *((_DWORD *)v16 - 1) >> byte_1E5DD1F40A0[v15 + 16];
    *(_QWORD *)(a1 + 8) = v16;
    *(_QWORD *)(a1 + 48) = (unsigned int)(v14 + v17);
    v18 = *v16 & 0xF;
    v19 = &v16[-byte_1E5DD1F40A0[v18]];
    LODWORD(v9) = *((_DWORD *)v19 - 1) >> byte_1E5DD1F40A0[v18 + 16];
    *(_QWORD *)(a1 + 8) = v19;
    v11 = (unsigned int)(v14 + v9);
    goto LABEL_16;
  }
  if ( (_BYTE)v9 != 16 )
  {
    if ( (_BYTE)v9 != 32 )
      return v9;
    v9 = *v8;
    *(_QWORD *)(a1 + 8) = v4 + 8;
    *(_QWORD *)(a1 + 48) = v9;
    LOBYTE(v9) = (_BYTE)v4 + 12;
    v11 = *((int *)v4 + 2);
    *(_QWORD *)(a1 + 8) = v4 + 12;
LABEL_16:
    *(_QWORD *)(a1 + 56) = v11;
    return v9;
  }
  v10 = *v8;
  *(_QWORD *)(a1 + 8) = v4 + 8;
  *(_QWORD *)(a1 + 48) = v10;
  LOBYTE(v9) = (_BYTE)v4 + 8;
  return v9;
}

