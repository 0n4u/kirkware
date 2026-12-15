// RVA 0x451200  EA 0x1E5DD051200  size 1514
// name sub_1E5DD051200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD051200(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  const char *v4; // r15
  unsigned int v5; // r14d
  __int64 result; // rax
  __int16 v9; // ax
  int v10; // eax
  unsigned int v11; // esi
  const char *v12; // rdx
  unsigned int v13; // edi
  unsigned int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // r12d
  int v18; // esi
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // rax
  bool v24; // zf
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  __int128 v34; // [rsp+B0h] [rbp-50h]
  __int128 v35; // [rsp+C0h] [rbp-40h]
  __int128 v36; // [rsp+D0h] [rbp-30h]
  __int128 v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+F0h] [rbp-10h]
  _BYTE v39[96]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v40[1024]; // [rsp+160h] [rbp+60h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  v4 = nullptr;
  v27 = 0;
  v5 = a3;
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, "missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((_DWORD *)a1, a3);
    return sub_1E5DD044AC0(a1, "out of place");
  }
  if ( a3 < 0xE )
  {
    sub_1E5DD04F980((_DWORD *)a1, a3);
    return sub_1E5DD044AC0(a1, "too short");
  }
  v9 = *(_WORD *)(a1 + 1290);
  if ( v9 < 0 )
    return sub_1E5DD04F980((_DWORD *)a1, a3);
  if ( (v9 & 4) != 0 )
  {
    v4 = "too many profiles";
    goto LABEL_61;
  }
  v10 = a3;
  if ( a3 >= 0x51 )
    v10 = 81;
  v11 = v10;
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0(a1, v39, v11);
  v5 -= v11;
  v25 = v5;
  if ( v5 < 0xB )
  {
    sub_1E5DD04F980((_DWORD *)a1, v5);
    v12 = "too short";
    return sub_1E5DD044AC0(a1, v12);
  }
  v13 = 0;
  v14 = 2;
  v15 = 0;
  while ( v13 < v11 && v39[v15] )
  {
    if ( v14 - 1 >= v11 || !v39[v15 + 1] )
    {
      ++v13;
      break;
    }
    if ( v14 >= v11 || !v39[v15 + 2] )
    {
      v13 += 2;
      break;
    }
    if ( v14 + 1 >= v11 || !v39[v15 + 3] )
    {
      v13 += 3;
      break;
    }
    if ( v14 + 2 >= v11 || !v39[v15 + 4] )
    {
      v13 += 4;
      break;
    }
    v15 += 5;
    v13 += 5;
    v14 += 5;
    if ( v14 >= 0x52 )
      break;
  }
  if ( v13 - 1 > 0x4E )
  {
    v4 = "bad keyword";
    goto LABEL_61;
  }
  v16 = v13 + 1;
  if ( (unsigned int)v16 >= v11 || (v29 = v13 + 1, v39[v16]) )
  {
    v4 = "bad compression method";
    goto LABEL_61;
  }
  if ( (unsigned int)sub_1E5DD0534E0(a1, 1766015824) )
  {
    v4 = *(const char **)(a1 + 408);
LABEL_61:
    sub_1E5DD04F980((_DWORD *)a1, v5);
    goto LABEL_62;
  }
  v26 = 132;
  v38 = 0;
  *(_QWORD *)(a1 + 376) = &v39[v13 + 2];
  *(_DWORD *)(a1 + 384) = v11 - v13 - 2;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  sub_1E5DD053600(a1, (unsigned int)v40, 1024, (unsigned int)&v25, (__int64)&v30, (__int64)&v26, 0);
  if ( v26 )
    goto LABEL_53;
  v17 = BYTE3(v30) + ((BYTE2(v30) + ((BYTE1(v30) + ((unsigned __int8)v30 << 8)) << 8)) << 8);
  if ( !(unsigned int)sub_1E5DD047F70(a1, a1 + 1216, v39, v17)
    || !(unsigned int)sub_1E5DD047C60(a1, (int)a1 + 1216, (unsigned int)v39, v17, (__int64)&v30, *(_BYTE *)(a1 + 647)) )
  {
    goto LABEL_52;
  }
  v18 = HIBYTE(v38) + ((BYTE2(v38) + ((BYTE1(v38) + ((unsigned __int8)v38 << 8)) << 8)) << 8);
  v19 = sub_1E5DD053AA0(a1, v17, 2);
  v20 = v19;
  if ( !v19 )
  {
    v4 = "out of memory";
    goto LABEL_52;
  }
  *(_OWORD *)v19 = v30;
  *(_OWORD *)(v19 + 16) = v31;
  *(_OWORD *)(v19 + 32) = v32;
  *(_OWORD *)(v19 + 48) = v33;
  *(_OWORD *)(v19 + 64) = v34;
  *(_OWORD *)(v19 + 80) = v35;
  *(_OWORD *)(v19 + 96) = v36;
  *(_OWORD *)(v19 + 112) = v37;
  *(_DWORD *)(v19 + 128) = v38;
  v28 = (unsigned int)(12 * v18);
  v26 = v28;
  sub_1E5DD053600(a1, (unsigned int)v40, 1024, (unsigned int)&v25, v19 + 132, (__int64)&v26, 0);
  if ( v26 )
  {
LABEL_53:
    v5 = v25;
LABEL_54:
    v4 = *(const char **)(a1 + 408);
    goto LABEL_55;
  }
  if ( !(unsigned int)sub_1E5DD048000(a1, (int)a1 + 1216, (unsigned int)v39, v17, v20) )
  {
LABEL_52:
    v5 = v25;
    goto LABEL_55;
  }
  v26 = v17 - v28 - 132;
  sub_1E5DD053600(a1, (unsigned int)v40, 1024, (unsigned int)&v25, v20 + v28 + 132, (__int64)&v26, 1);
  v5 = v25;
  if ( v25 && (*(_DWORD *)(a1 + 360) & 0x100000) == 0 )
  {
    v4 = "extra compressed data";
    goto LABEL_55;
  }
  if ( v26 )
    goto LABEL_54;
  if ( v25 )
    sub_1E5DD044B80(a1, "extra compressed data");
  sub_1E5DD04F980((_DWORD *)a1, v5);
  v21 = *(unsigned int *)(a1 + 452);
  v27 = 1;
  result = sub_1E5DD0483D0(a1, a1 + 1216, v20, v21);
  if ( !a2 )
    goto LABEL_49;
  sub_1E5DD047630(a1, a2, 16, 0);
  v22 = v29;
  v23 = sub_1E5DD04DF30(a1, v29);
  *(_QWORD *)(a2 + 136) = v23;
  if ( v23 )
  {
    sub_1E5DD16B4D0(v23, v39, v22);
    *(_DWORD *)(a2 + 308) |= 0x10u;
    *(_DWORD *)(a2 + 8) |= 0x1000u;
    *(_DWORD *)(a2 + 152) = v17;
    *(_QWORD *)(a2 + 144) = v20;
    *(_QWORD *)(a1 + 1152) = 0;
    result = sub_1E5DD046E90(a1, a2);
LABEL_49:
    *(_DWORD *)(a1 + 368) = 0;
    return result;
  }
  v4 = "out of memory";
  *(_WORD *)(a1 + 1290) |= 0x8000u;
  sub_1E5DD046E90(a1, a2);
LABEL_55:
  v24 = v27 == 0;
  *(_DWORD *)(a1 + 368) = 0;
  if ( v24 )
    goto LABEL_61;
LABEL_62:
  *(_WORD *)(a1 + 1290) |= 0x8000u;
  result = sub_1E5DD046E90(a1, a2);
  if ( !v4 )
    return result;
  v12 = v4;
  return sub_1E5DD044AC0(a1, v12);
}

