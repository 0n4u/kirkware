// RVA 0x451200  size 1514 B  kind function
// class -
// symbol sub_1E5DD051200  category unclassified
// body is Hex-Rays output, unmodified: 00451200.c
// RVA 0x451200  EA 0x1E5DD051200  size 1514
// name sub_1E5DD051200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD051200(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  const char *v4; // r15
  unsigned int v5; // r14d
  __int16 v8; // ax
  int v9; // eax
  unsigned int v10; // esi
  const char *v11; // rdx
  unsigned int v12; // edi
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // r12d
  int v17; // esi
  __int64 v18; // rax
  unsigned __int8 *v19; // rdi
  int v20; // r9d
  size_t v21; // rsi
  void *v22; // rax
  bool v23; // zf
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  size_t v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int128 v35; // [rsp+D0h] [rbp-30h]
  __int128 v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+F0h] [rbp-10h]
  _BYTE v38[96]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[1024]; // [rsp+160h] [rbp+60h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  v4 = nullptr;
  v26 = 0;
  v5 = a3;
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"out of place");
    return;
  }
  if ( a3 < 0xE )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"too short");
    return;
  }
  v8 = *(_WORD *)(a1 + 1290);
  if ( v8 < 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    return;
  }
  if ( (v8 & 4) != 0 )
  {
    v4 = "too many profiles";
    goto LABEL_61;
  }
  v9 = a3;
  if ( a3 >= 0x51 )
    v9 = 81;
  v10 = v9;
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)v38, v10);
  v5 -= v10;
  v24 = v5;
  if ( v5 < 0xB )
  {
    sub_1E5DD04F980((unsigned int *)a1, v5);
    v11 = "too short";
    goto LABEL_64;
  }
  v12 = 0;
  v13 = 2;
  v14 = 0;
  while ( v12 < v10 && v38[v14] )
  {
    if ( v13 - 1 >= v10 || !v38[v14 + 1] )
    {
      ++v12;
      break;
    }
    if ( v13 >= v10 || !v38[v14 + 2] )
    {
      v12 += 2;
      break;
    }
    if ( v13 + 1 >= v10 || !v38[v14 + 3] )
    {
      v12 += 3;
      break;
    }
    if ( v13 + 2 >= v10 || !v38[v14 + 4] )
    {
      v12 += 4;
      break;
    }
    v14 += 5;
    v12 += 5;
    v13 += 5;
    if ( v13 >= 0x52 )
      break;
  }
  if ( v12 - 1 > 0x4E )
  {
    v4 = "bad keyword";
    goto LABEL_61;
  }
  v15 = v12 + 1;
  if ( (unsigned int)v15 >= v10 || (v28 = v12 + 1, v38[v15]) )
  {
    v4 = "bad compression method";
    goto LABEL_61;
  }
  if ( (unsigned int)sub_1E5DD0534E0(a1, 1766015824) )
  {
    v4 = *(const char **)(a1 + 408);
LABEL_61:
    sub_1E5DD04F980((unsigned int *)a1, v5);
    goto LABEL_62;
  }
  v25 = 132;
  v37 = 0;
  *(_QWORD *)(a1 + 376) = &v38[v12 + 2];
  *(_DWORD *)(a1 + 384) = v10 - v12 - 2;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  sub_1E5DD053600(a1, (unsigned int)v39, 1024, (unsigned int)&v24, (__int64)&v29, (__int64)&v25, 0);
  if ( v25 )
    goto LABEL_53;
  v16 = BYTE3(v29) + ((BYTE2(v29) + ((BYTE1(v29) + ((unsigned __int8)v29 << 8)) << 8)) << 8);
  if ( !(unsigned int)sub_1E5DD047F70(a1, (int)a1 + 1216, (int)v38, v16)
    || !(unsigned int)sub_1E5DD047C60(a1, (int)a1 + 1216, (int)v38, v16, (unsigned __int8 *)&v29, *(_BYTE *)(a1 + 647)) )
  {
    goto LABEL_52;
  }
  v17 = HIBYTE(v37) + ((BYTE2(v37) + ((BYTE1(v37) + ((unsigned __int8)v37 << 8)) << 8)) << 8);
  v18 = sub_1E5DD053AA0(a1, v16, 2);
  v19 = (unsigned __int8 *)v18;
  if ( !v18 )
  {
    v4 = "out of memory";
    goto LABEL_52;
  }
  *(_OWORD *)v18 = v29;
  *(_OWORD *)(v18 + 16) = v30;
  *(_OWORD *)(v18 + 32) = v31;
  *(_OWORD *)(v18 + 48) = v32;
  *(_OWORD *)(v18 + 64) = v33;
  *(_OWORD *)(v18 + 80) = v34;
  *(_OWORD *)(v18 + 96) = v35;
  *(_OWORD *)(v18 + 112) = v36;
  *(_DWORD *)(v18 + 128) = v37;
  v27 = (unsigned int)(12 * v17);
  v25 = v27;
  sub_1E5DD053600(a1, (unsigned int)v39, 1024, (unsigned int)&v24, v18 + 132, (__int64)&v25, 0);
  if ( v25 )
  {
LABEL_53:
    v5 = v24;
LABEL_54:
    v4 = *(const char **)(a1 + 408);
    goto LABEL_55;
  }
  if ( !(unsigned int)sub_1E5DD048000(a1, (int)a1 + 1216, (int)v38, v16, v19) )
  {
LABEL_52:
    v5 = v24;
    goto LABEL_55;
  }
  v25 = v16 - v27 - 132;
  sub_1E5DD053600(a1, (unsigned int)v39, 1024, (unsigned int)&v24, (__int64)&v19[v27 + 132], (__int64)&v25, 1);
  v5 = v24;
  if ( v24 && (*(_DWORD *)(a1 + 360) & 0x100000) == 0 )
  {
    v4 = "extra compressed data";
    goto LABEL_55;
  }
  if ( v25 )
    goto LABEL_54;
  if ( v24 )
    sub_1E5DD044B80(a1, (__int64)"extra compressed data");
  sub_1E5DD04F980((unsigned int *)a1, v5);
  v20 = *(_DWORD *)(a1 + 452);
  v26 = 1;
  sub_1E5DD0483D0((_DWORD *)a1, a1 + 1216, v19, v20);
  if ( !a2 )
    goto LABEL_49;
  sub_1E5DD047630(a1, a2, 0x10u, 0);
  v21 = v28;
  v22 = (void *)sub_1E5DD04DF30(a1, v28);
  *(_QWORD *)(a2 + 136) = v22;
  if ( v22 )
  {
    memmove(v22, v38, v21);
    *(_DWORD *)(a2 + 308) |= 0x10u;
    *(_DWORD *)(a2 + 8) |= 0x1000u;
    *(_DWORD *)(a2 + 152) = v16;
    *(_QWORD *)(a2 + 144) = v19;
    *(_QWORD *)(a1 + 1152) = 0;
    sub_1E5DD046E90(a1, a2);
LABEL_49:
    *(_DWORD *)(a1 + 368) = 0;
    return;
  }
  v4 = "out of memory";
  *(_WORD *)(a1 + 1290) |= 0x8000u;
  sub_1E5DD046E90(a1, a2);
LABEL_55:
  v23 = v26 == 0;
  *(_DWORD *)(a1 + 368) = 0;
  if ( v23 )
    goto LABEL_61;
LABEL_62:
  *(_WORD *)(a1 + 1290) |= 0x8000u;
  sub_1E5DD046E90(a1, a2);
  if ( !v4 )
    return;
  v11 = v4;
LABEL_64:
  sub_1E5DD044AC0(a1, (__int64)v11);
}

