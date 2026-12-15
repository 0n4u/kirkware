// RVA 0x452cb0  size 610 B  kind function
// class -
// symbol sub_1E5DD052CB0  category unclassified
// body is Hex-Rays output, unmodified: 00452cb0.c
// RVA 0x452CB0  EA 0x1E5DD052CB0  size 610
// name sub_1E5DD052CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD052CB0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  int v5; // ecx
  const char *v7; // rdx
  char v8; // al
  unsigned int *v9; // rcx
  __int16 v10; // ax
  __int16 v11; // dx
  __int16 v12; // ax
  _BYTE v13[4]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v14[12]; // [rsp+34h] [rbp-134h] BYREF
  _BYTE v15[256]; // [rsp+40h] [rbp-128h] BYREF

  v4 = a3;
  v5 = *(_DWORD *)(a1 + 356);
  if ( (v5 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v5 & 4) != 0 )
    goto LABEL_23;
  if ( a2 && (*(_BYTE *)(a2 + 8) & 0x10) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    v7 = "duplicate";
LABEL_24:
    sub_1E5DD044AC0(a1, (__int64)v7);
    return;
  }
  v8 = *(_BYTE *)(a1 + 647);
  if ( v8 )
  {
    if ( v8 == 2 )
    {
      v9 = (unsigned int *)a1;
      if ( a3 != 6 )
        goto LABEL_8;
      sub_1E5DD04DB90(a1);
      sub_1E5DD0460F0((unsigned int *)a1, (__int64)v14, 6);
      LOWORD(v4) = 1;
      v10 = v14[3];
      *(_WORD *)(a1 + 786) = v14[1] + (v14[0] << 8);
      v11 = v10 + (v14[2] << 8);
      v12 = v14[5];
      *(_WORD *)(a1 + 788) = v11;
      *(_WORD *)(a1 + 790) = v12 + (v14[4] << 8);
      goto LABEL_18;
    }
    if ( v8 != 3 )
    {
      sub_1E5DD04F980((unsigned int *)a1, a3);
      v7 = "invalid with alpha channel";
      goto LABEL_24;
    }
    if ( (v5 & 2) != 0 )
    {
      if ( a3 > *(unsigned __int16 *)(a1 + 632) || a3 - 1 > 0xFF )
      {
        sub_1E5DD04F980((unsigned int *)a1, a3);
        v7 = "invalid";
        goto LABEL_24;
      }
      sub_1E5DD04DB90(a1);
      sub_1E5DD0460F0((unsigned int *)a1, (__int64)v15, v4);
      goto LABEL_18;
    }
LABEL_23:
    sub_1E5DD04F980((unsigned int *)a1, a3);
    v7 = "out of place";
    goto LABEL_24;
  }
  v9 = (unsigned int *)a1;
  if ( a3 != 2 )
  {
LABEL_8:
    sub_1E5DD04F980(v9, a3);
    v7 = "invalid";
    goto LABEL_24;
  }
  sub_1E5DD04DB90(a1);
  sub_1E5DD0460F0((unsigned int *)a1, (__int64)v13, 2);
  LOWORD(v4) = 1;
  *(_WORD *)(a1 + 792) = v13[1] + (v13[0] << 8);
LABEL_18:
  *(_WORD *)(a1 + 640) = v4;
  if ( (unsigned int)sub_1E5DD04F980((unsigned int *)a1, 0) )
    *(_WORD *)(a1 + 640) = 0;
  else
    sub_1E5DD04ECC0(a1, a2, v15, *(unsigned __int16 *)(a1 + 640), a1 + 784);
}

