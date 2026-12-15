// RVA 0x450270  size 529 B  kind function
// class -
// symbol sub_1E5DD050270  category unclassified
// body is Hex-Rays output, unmodified: 00450270.c
// RVA 0x450270  EA 0x1E5DD050270  size 529
// name sub_1E5DD050270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD050270(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  unsigned int v6; // edi
  unsigned int v7; // r9d
  unsigned __int8 v8; // al
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // r10
  int v12; // ecx
  unsigned __int8 v13; // r11
  unsigned __int8 v14; // si
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  char v18; // cl
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  _BYTE v21[9]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v22; // [rsp+59h] [rbp-2Fh]
  unsigned __int8 v23; // [rsp+5Ah] [rbp-2Eh]
  unsigned __int8 v24; // [rsp+5Bh] [rbp-2Dh]
  unsigned __int8 v25; // [rsp+5Ch] [rbp-2Ch]

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) != 0 )
    sub_1E5DD044AE0(a1, (__int64)"out of place");
  if ( a3 != 13 )
    sub_1E5DD044AE0(a1, (__int64)"invalid");
  *(_DWORD *)(a1 + 356) = v3 | 1;
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)v21, 13);
  sub_1E5DD04F980((unsigned int *)a1, 0);
  v6 = v21[3] + ((v21[2] + ((v21[1] + (v21[0] << 8)) << 8)) << 8);
  if ( v6 > 0x7FFFFFFF || (v7 = v21[7] + ((v21[6] + ((v21[5] + (v21[4] << 8)) << 8)) << 8), v7 > 0x7FFFFFFF) )
    sub_1E5DD044CD0(a1, "PNG unsigned integer out of range");
  v8 = v22;
  v9 = v21[8];
  v10 = v22;
  v11 = v25;
  v12 = v22;
  v13 = v24;
  v14 = v23;
  *(_BYTE *)(a1 + 1088) = v23;
  *(_DWORD *)(a1 + 536) = v6;
  *(_DWORD *)(a1 + 540) = v7;
  *(_BYTE *)(a1 + 648) = v9;
  *(_BYTE *)(a1 + 644) = v11;
  *(_BYTE *)(a1 + 647) = v8;
  *(_BYTE *)(a1 + 1028) = v13;
  if ( v8 )
  {
    v15 = v12 - 2;
    if ( !v15 )
    {
      *(_BYTE *)(a1 + 651) = 3;
      v18 = 3;
      goto LABEL_14;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        *(_BYTE *)(a1 + 651) = 2;
        v18 = 2;
        goto LABEL_14;
      }
      if ( v17 == 2 )
      {
        *(_BYTE *)(a1 + 651) = 4;
        v18 = 4;
        goto LABEL_14;
      }
    }
  }
  *(_BYTE *)(a1 + 651) = 1;
  v18 = 1;
LABEL_14:
  v19 = (unsigned __int8)(v9 * v18);
  *(_BYTE *)(a1 + 650) = v19;
  if ( (unsigned __int8)v19 < 8u )
    v20 = (v6 * v19 + 7) >> 3;
  else
    v20 = v6 * (v19 >> 3);
  *(_QWORD *)(a1 + 552) = v20;
  sub_1E5DD04E150((_DWORD *)a1, a2, v6, v7, v9, v10, v11, v14, v13);
}

