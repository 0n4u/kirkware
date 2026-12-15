// RVA 0x454470  size 820 B  kind function
// class -
// symbol sub_1E5DD054470  category unclassified
// body is Hex-Rays output, unmodified: 00454470.c
// RVA 0x454470  EA 0x1E5DD054470  size 820
// name sub_1E5DD054470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054470(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  int v4; // r8d
  unsigned int v5; // edx
  char v6; // al
  unsigned int v7; // eax
  int v8; // r8d
  int v9; // ecx
  char v10; // al
  int v11; // eax
  char v12; // al
  int v13; // eax
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  void *v21; // rdx
  __int64 result; // rax

  sub_1E5DD04C3A0(a1);
  v2 = *(_DWORD *)(a1 + 540);
  if ( *(_BYTE *)(a1 + 644) )
  {
    if ( (*(_BYTE *)(a1 + 364) & 2) == 0 )
      v2 = (v2 + 7) >> 3;
    *(_DWORD *)(a1 + 544) = v2;
    v3 = (*(_DWORD *)(a1 + 536)
        - byte_1E5DD1C0AB0[*(unsigned __int8 *)(a1 + 645)]
        + (unsigned int)byte_1E5DD1C0AB8[*(unsigned __int8 *)(a1 + 645)]
        - 1)
       / byte_1E5DD1C0AB8[*(unsigned __int8 *)(a1 + 645)];
  }
  else
  {
    *(_DWORD *)(a1 + 544) = v2;
    v3 = *(_DWORD *)(a1 + 536);
  }
  *(_DWORD *)(a1 + 560) = v3;
  v4 = *(_DWORD *)(a1 + 364);
  v5 = *(unsigned __int8 *)(a1 + 650);
  if ( (v4 & 4) != 0 && *(_BYTE *)(a1 + 648) < 8u )
    v5 = 8;
  if ( (v4 & 0x1000) != 0 )
  {
    v6 = *(_BYTE *)(a1 + 647);
    if ( v6 == 3 )
    {
      v5 = 32;
      if ( !*(_WORD *)(a1 + 640) )
        v5 = 24;
    }
    else if ( v6 )
    {
      if ( v6 == 2 && *(_WORD *)(a1 + 640) )
        v5 = 4 * v5 / 3;
    }
    else
    {
      if ( v5 < 8 )
        v5 = 8;
      v7 = v5;
      v5 *= 2;
      if ( !*(_WORD *)(a1 + 640) )
        v5 = v7;
    }
  }
  if ( (v4 & 0x200) != 0 )
  {
    if ( (v4 & 0x1000) != 0 )
    {
      if ( *(_BYTE *)(a1 + 648) < 0x10u )
        v5 *= 2;
    }
    else
    {
      *(_DWORD *)(a1 + 364) = v4 & 0xFFFFFDFF;
    }
  }
  v8 = *(_DWORD *)(a1 + 364);
  v9 = 64;
  if ( (v8 & 0x8000) != 0 )
  {
    v10 = *(_BYTE *)(a1 + 647);
    if ( v10 )
    {
      if ( (unsigned __int8)(v10 - 2) > 1u )
        goto LABEL_37;
      v11 = 64;
      if ( v5 <= 0x20 )
        v11 = 32;
    }
    else
    {
      v11 = 16;
      if ( v5 > 8 )
        v11 = 32;
    }
    v5 = v11;
  }
LABEL_37:
  if ( (v8 & 0x4000) != 0 )
  {
    if ( *(_WORD *)(a1 + 640) && (v8 & 0x1000) != 0
      || (*(_DWORD *)(a1 + 364) & 0x8000) != 0
      || (v12 = *(_BYTE *)(a1 + 647), v12 == 4) )
    {
      if ( v5 <= 0x10 )
        v9 = 32;
      v5 = v9;
    }
    else if ( v5 > 8 )
    {
      v5 = 48;
      if ( v12 == 6 )
        v5 = 64;
    }
    else
    {
      v5 = 32;
      if ( v12 != 6 )
        v5 = 24;
    }
  }
  if ( (v8 & 0x100000) != 0 && *(unsigned __int8 *)(a1 + 352) * (unsigned int)*(unsigned __int8 *)(a1 + 353) > v5 )
    v5 = *(unsigned __int8 *)(a1 + 352) * *(unsigned __int8 *)(a1 + 353);
  v13 = *(_DWORD *)(a1 + 536) + 7;
  *(_BYTE *)(a1 + 654) = v5;
  v14 = v13 & 0xFFFFFFF8;
  *(_BYTE *)(a1 + 655) = 0;
  if ( v5 < 8 )
    v15 = (v14 * (unsigned __int64)v5) >> 3;
  else
    v15 = v14 * ((unsigned __int64)v5 >> 3);
  v16 = ((unsigned __int64)(v5 + 7) >> 3) + v15 + 49;
  if ( v16 > *(_QWORD *)(a1 + 1144) )
  {
    sub_1E5DD04DE40(a1, *(void **)(a1 + 1056));
    sub_1E5DD04DE40(a1, *(void **)(a1 + 1176));
    if ( *(_BYTE *)(a1 + 644) )
      v17 = (__int64)sub_1E5DD04DD20(a1, v16);
    else
      v17 = sub_1E5DD04DE70(a1, v16);
    *(_QWORD *)(a1 + 1056) = v17;
    v18 = sub_1E5DD04DE70(a1, v16);
    v19 = *(_QWORD *)(a1 + 1056) + 32LL;
    *(_QWORD *)(a1 + 1176) = v18;
    *(_QWORD *)(a1 + 1144) = v16;
    *(_QWORD *)(a1 + 584) = (v19 & 0xFFFFFFFFFFFFFFF0uLL) - 1;
    *(_QWORD *)(a1 + 576) = ((v18 + 32) & 0xFFFFFFFFFFFFFFF0uLL) - 1;
  }
  v20 = *(_QWORD *)(a1 + 552);
  if ( v20 == -1 )
    sub_1E5DD044CD0(a1, "Row has too many bytes to allocate in memory");
  memset(*(void **)(a1 + 576), 0, v20 + 1);
  v21 = *(void **)(a1 + 1152);
  if ( v21 )
  {
    *(_QWORD *)(a1 + 1160) = 0;
    *(_QWORD *)(a1 + 1152) = 0;
    sub_1E5DD04DE40(a1, v21);
  }
  result = sub_1E5DD0534E0(a1, 1229209940);
  if ( (_DWORD)result )
    sub_1E5DD044CD0(a1, *(const char **)(a1 + 408));
  *(_DWORD *)(a1 + 360) |= 0x40u;
  return result;
}

