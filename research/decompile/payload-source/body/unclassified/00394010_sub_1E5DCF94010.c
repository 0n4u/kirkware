// RVA 0x394010  size 467 B  kind function
// class -
// symbol sub_1E5DCF94010  category unclassified
// body is Hex-Rays output, unmodified: 00394010.c
// RVA 0x394010  EA 0x1E5DCF94010  size 467
// name sub_1E5DCF94010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCF94010(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // r14d
  int v4; // r11d
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // ecx
  char v16[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 1088);
  v2 = 0;
  v4 = 0;
  v5 = 0;
  if ( !v1 )
    return 0;
  v6 = *(_DWORD *)(a1 + 1024);
  do
  {
    v7 = *(_QWORD *)(a1 + 1096);
    if ( *(_WORD *)(a1 + 306) )
    {
      v8 = 4 * v5;
      v9 = v8 + v7 + 8;
      v10 = *(unsigned __int8 *)(v8 + v7 + 3)
          | ((*(unsigned __int8 *)(v8 + v7 + 2)
            | (((*(unsigned __int8 *)(v8 + v7) << 8) | *(unsigned __int8 *)(v8 + v7 + 1)) << 8)) << 8);
      v11 = v10;
      if ( v9 <= v7 + (unsigned __int64)(4 * v1) )
        v11 = *(unsigned __int8 *)(v9 - 1)
            | ((*(unsigned __int8 *)(v9 - 2)
              | ((*(unsigned __int8 *)(v9 - 3) | (*(unsigned __int8 *)(v9 - 4) << 8)) << 8)) << 8);
    }
    else
    {
      v12 = 2 * v5 + v7 + 4;
      v13 = *(unsigned __int8 *)(2 * v5 + v7 + 1) | (*(unsigned __int8 *)(2 * v5 + v7) << 8);
      if ( v12 <= v7 + (unsigned __int64)(2 * v1) )
        v13 = *(unsigned __int8 *)(v12 - 1) | (*(unsigned __int8 *)(v12 - 2) << 8);
      v10 = 2 * (*(unsigned __int8 *)(2 * v5 + v7 + 1) | (*(unsigned __int8 *)(2 * v5 + v7) << 8));
      v11 = 2 * v13;
    }
    if ( v10 <= v6 )
    {
      if ( v11 > v6 )
      {
        if ( v5 != v1 - 2 )
          goto LABEL_18;
        v11 = v6;
      }
      v14 = v6 - v10;
      if ( v11 >= v10 )
        v14 = v11 - v10;
      if ( v14 )
      {
        if ( (unsigned int)++v4 > 1 )
          break;
        v2 = v5;
      }
    }
LABEL_18:
    ++v5;
  }
  while ( v5 < v1 );
  if ( v4 == 1 )
  {
    if ( !v2 )
      return 1;
    if ( !(unsigned int)sub_1E5DCF75A90(a1, v2, v16, 8u) && v16[0] == 46 )
      return (unsigned int)sub_1E5DD16BE50(v16, ".notdef", 8) == 0;
  }
  return 0;
}

