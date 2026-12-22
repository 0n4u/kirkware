// RVA 0x450490  size 596 B  kind function
// class -
// symbol sub_1E5DD050490  category unclassified
// body is Hex-Rays output, unmodified: 00450490.c
// RVA 0x450490  EA 0x1E5DD050490  size 596
// name sub_1E5DD050490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD050490(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  const char *v7; // rdx
  __int64 v8; // rcx
  char v9; // r8
  int v10; // edi
  char *v11; // r14
  __int64 v12; // r15
  int v13; // edi
  _BYTE v14[16]; // [rsp+20h] [rbp-348h] BYREF
  _BYTE v15[2]; // [rsp+30h] [rbp-338h] BYREF
  char v16; // [rsp+32h] [rbp-336h] BYREF

  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, (__int64)"missing IHDR");
  if ( (v3 & 2) != 0 )
    sub_1E5DD044AE0(a1, (__int64)"duplicate");
  if ( (v3 & 4) != 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    v7 = "out of place";
    v8 = a1;
LABEL_5:
    sub_1E5DD044AC0(v8, (__int64)v7);
    return;
  }
  v9 = *(_BYTE *)(a1 + 647);
  *(_DWORD *)(a1 + 356) = v3 | 2;
  if ( (v9 & 2) == 0 )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    sub_1E5DD044AC0(a1, (__int64)"ignored in grayscale PNG");
    return;
  }
  if ( a3 > 0x300 || a3 != 3 * (a3 / 3) )
  {
    sub_1E5DD04F980((unsigned int *)a1, a3);
    v7 = "invalid";
    v8 = a1;
    if ( *(_BYTE *)(a1 + 647) == 3 )
      sub_1E5DD044AE0(a1, (__int64)"invalid");
    goto LABEL_5;
  }
  if ( v9 == 3 )
    v10 = 1 << *(_BYTE *)(a1 + 648);
  else
    v10 = 256;
  if ( (int)a3 / 3 <= v10 )
    v10 = (int)a3 / 3;
  if ( v10 > 0 )
  {
    v11 = &v16;
    v12 = (unsigned int)v10;
    do
    {
      sub_1E5DD04DB90(a1);
      sub_1E5DD0460F0((unsigned int *)a1, (__int64)v14, 3);
      *(v11 - 2) = v14[0];
      v11 += 3;
      *(v11 - 4) = v14[1];
      *(v11 - 3) = v14[2];
      --v12;
    }
    while ( v12 );
  }
  sub_1E5DD04F980((unsigned int *)a1, a3 - 3 * v10);
  sub_1E5DD04E250(a1, a2, v15, v10);
  if ( *(_WORD *)(a1 + 640) )
  {
    *(_WORD *)(a1 + 640) = 0;
    if ( !a2 )
      goto LABEL_24;
    goto LABEL_23;
  }
  if ( !a2 )
    return;
  if ( (*(_BYTE *)(a2 + 8) & 0x10) != 0 )
  {
    *(_WORD *)(a1 + 640) = 0;
LABEL_23:
    *(_WORD *)(a2 + 34) = 0;
LABEL_24:
    sub_1E5DD044AC0(a1, (__int64)"tRNS must be after");
    if ( !a2 )
      return;
  }
  v13 = *(_DWORD *)(a2 + 8);
  if ( (v13 & 0x40) != 0 )
    sub_1E5DD044AC0(a1, (__int64)"hIST must be after");
  if ( (v13 & 0x20) != 0 )
    sub_1E5DD044AC0(a1, (__int64)"bKGD must be after");
}

