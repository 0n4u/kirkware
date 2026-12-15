// RVA 0x450980  size 782 B  kind function
// class -
// symbol sub_1E5DD050980  category unclassified
// body is Hex-Rays output, unmodified: 00450980.c
// RVA 0x450980  EA 0x1E5DD050980  size 782
// name sub_1E5DD050980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD050980(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  int v6; // r8d
  int v7; // edx
  int v8; // r11d
  int v9; // esi
  int v10; // r14d
  int v11; // r15d
  int v12; // r10d
  int v13; // r9d
  __int16 v14; // ax
  const char *v15; // rdx
  unsigned int v16[8]; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 v17; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 v18; // [rsp+41h] [rbp-3Fh]
  unsigned __int8 v19; // [rsp+42h] [rbp-3Eh]
  unsigned __int8 v20; // [rsp+43h] [rbp-3Dh]
  unsigned __int8 v21; // [rsp+44h] [rbp-3Ch]
  unsigned __int8 v22; // [rsp+45h] [rbp-3Bh]
  unsigned __int8 v23; // [rsp+46h] [rbp-3Ah]
  unsigned __int8 v24; // [rsp+47h] [rbp-39h]
  unsigned __int8 v25; // [rsp+48h] [rbp-38h]
  unsigned __int8 v26; // [rsp+49h] [rbp-37h]
  unsigned __int8 v27; // [rsp+4Ah] [rbp-36h]
  unsigned __int8 v28; // [rsp+4Bh] [rbp-35h]
  unsigned __int8 v29; // [rsp+4Ch] [rbp-34h]
  unsigned __int8 v30; // [rsp+4Dh] [rbp-33h]
  unsigned __int8 v31; // [rsp+4Eh] [rbp-32h]
  unsigned __int8 v32; // [rsp+4Fh] [rbp-31h]
  unsigned __int8 v33; // [rsp+50h] [rbp-30h]
  unsigned __int8 v34; // [rsp+51h] [rbp-2Fh]
  unsigned __int8 v35; // [rsp+52h] [rbp-2Eh]
  unsigned __int8 v36; // [rsp+53h] [rbp-2Dh]
  unsigned __int8 v37; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 v38; // [rsp+55h] [rbp-2Bh]
  unsigned __int8 v39; // [rsp+56h] [rbp-2Ah]
  unsigned __int8 v40; // [rsp+57h] [rbp-29h]
  unsigned __int8 v41; // [rsp+58h] [rbp-28h]
  unsigned __int8 v42; // [rsp+59h] [rbp-27h]
  unsigned __int8 v43; // [rsp+5Ah] [rbp-26h]
  unsigned __int8 v44; // [rsp+5Bh] [rbp-25h]
  unsigned __int8 v45; // [rsp+5Ch] [rbp-24h]
  unsigned __int8 v46; // [rsp+5Dh] [rbp-23h]
  unsigned __int8 v47; // [rsp+5Eh] [rbp-22h]
  unsigned __int8 v48; // [rsp+5Fh] [rbp-21h]

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"out of place");
    return;
  }
  if ( a3 != 32 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"invalid");
    return;
  }
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)&v17, 32);
  if ( !(unsigned int)sub_1E5DD04F980((unsigned int *)a1, 0) )
  {
    v6 = -1;
    v7 = -1;
    v8 = -1;
    v9 = -1;
    v10 = -1;
    v11 = -1;
    if ( v20 + ((v19 + ((v18 + (v17 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v7 = v20 + ((v19 + ((v18 + (v17 << 8)) << 8)) << 8);
    v16[6] = v7;
    if ( v24 + ((v23 + ((v22 + (v21 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v8 = v24 + ((v23 + ((v22 + (v21 << 8)) << 8)) << 8);
    v16[7] = v8;
    if ( v28 + ((v27 + ((v26 + (v25 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v10 = v28 + ((v27 + ((v26 + (v25 << 8)) << 8)) << 8);
    v16[0] = v10;
    if ( v32 + ((v31 + ((v30 + (v29 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v11 = v32 + ((v31 + ((v30 + (v29 << 8)) << 8)) << 8);
    v16[1] = v11;
    if ( v36 + ((v35 + ((v34 + (v33 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v9 = v36 + ((v35 + ((v34 + (v33 << 8)) << 8)) << 8);
    v16[2] = v9;
    v12 = -1;
    v13 = -1;
    if ( v40 + ((v39 + ((v38 + (v37 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v12 = v40 + ((v39 + ((v38 + (v37 << 8)) << 8)) << 8);
    v16[3] = v12;
    if ( v44 + ((v43 + ((v42 + (v41 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v13 = v44 + ((v43 + ((v42 + (v41 << 8)) << 8)) << 8);
    v16[4] = v13;
    if ( v48 + ((v47 + ((v46 + (v45 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
      v6 = v48 + ((v47 + ((v46 + (v45 << 8)) << 8)) << 8);
    v16[5] = v6;
    if ( v7 == -1 || v8 == -1 || v10 == -1 || v11 == -1 || v9 == -1 || v12 == -1 || v13 == -1 || v6 == -1 )
    {
      v15 = "invalid values";
    }
    else
    {
      v14 = *(_WORD *)(a1 + 1290);
      if ( v14 < 0 )
        return;
      if ( (v14 & 0x10) == 0 )
      {
        *(_WORD *)(a1 + 1290) = v14 | 0x10;
        sub_1E5DD046840((_DWORD *)a1, a1 + 1216, v16, 1);
        sub_1E5DD046E90(a1, a2);
        return;
      }
      *(_WORD *)(a1 + 1290) = v14 | 0x8000;
      sub_1E5DD046E90(a1, a2);
      v15 = "duplicate";
    }
    sub_1E5DD044AC0(a1, (__int64)v15);
  }
}

