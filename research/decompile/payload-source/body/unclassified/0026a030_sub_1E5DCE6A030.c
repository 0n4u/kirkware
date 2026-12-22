// RVA 0x26a030  size 507 B  kind function
// class -
// symbol sub_1E5DCE6A030  category unclassified
// body is Hex-Rays output, unmodified: 0026a030.c
// RVA 0x26A030  EA 0x1E5DCE6A030  size 507
// name sub_1E5DCE6A030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6A030(__int64 a1)
{
  __int64 v2; // r14
  unsigned __int8 *v4; // rdi
  unsigned __int8 *v5; // r9
  unsigned __int8 *v6; // r15
  int v7; // ebx
  unsigned __int8 *v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // r11
  unsigned __int8 v11; // r11
  int v12; // ebx
  _QWORD *v13; // rsi
  __int64 v14; // r11
  unsigned __int8 v15; // r11
  __int64 v16; // [rsp+50h] [rbp+8h]

  v2 = **(_QWORD **)(a1 + 72) + 84LL;
  v16 = v2;
  if ( (*(_DWORD *)(a1 + 96) & 0x100) != 0 || *(_QWORD *)(a1 + 40) != *(_QWORD *)(a1 + 24) )
  {
    --*(_QWORD *)(a1 + 40);
    do
    {
LABEL_6:
      v4 = *(unsigned __int8 **)(a1 + 32);
      v5 = *(unsigned __int8 **)(a1 + 40);
      v6 = v4;
      if ( v5 != v4 )
      {
        v7 = *(_DWORD *)(a1 + 176);
        v8 = *(unsigned __int8 **)(a1 + 32);
        v9 = *(_QWORD **)(a1 + 80);
        while ( 1 )
        {
          v10 = *v5;
          if ( ((v7 & 0x3FF) == 0 || ((unsigned __int16)v7 & *(_WORD *)(*v9 + 2 * v10 + 516) & 0x3FF) == 0)
            && ((v7 & 0x400) == 0 || (_BYTE)v10 != 95)
            && ((v7 & 0x2000) == 0 || (unsigned __int8)(v10 - 10) > 3u)
            && ((v7 & 0x1000) == 0
             || !(unsigned __int8)sub_1E5DCE6C570(v9, (unsigned __int8)v10, 8)
             || (unsigned __int8)sub_1E5DCE6C570(v9, v11, 0x2000)) )
          {
            break;
          }
          ++v5;
          v8 = v4;
          *(_QWORD *)(a1 + 40) = v5;
          if ( v5 == v4 )
            goto LABEL_20;
        }
        v6 = v8;
LABEL_20:
        v2 = v16;
      }
      if ( v5 == v6 )
        break;
      v12 = *(_DWORD *)(a1 + 176);
      v13 = *(_QWORD **)(a1 + 80);
      while ( 1 )
      {
        v14 = *v5;
        if ( (v12 & 0x3FF) != 0 && ((unsigned __int16)v12 & *(_WORD *)(*v13 + 2 * v14 + 516) & 0x3FF) != 0 )
          break;
        if ( (v12 & 0x400) != 0 && (_BYTE)v14 == 95
          || (v12 & 0x2000) != 0 && (unsigned __int8)(v14 - 10) <= 3u
          || (v12 & 0x1000) != 0
          && (unsigned __int8)sub_1E5DCE6C570(v13, (unsigned __int8)v14, 8)
          && !(unsigned __int8)sub_1E5DCE6C570(v13, v15, 0x2000) )
        {
          break;
        }
        ++v5;
        v6 = v4;
        *(_QWORD *)(a1 + 40) = v5;
        if ( v5 == v4 )
          goto LABEL_35;
      }
      v4 = v6;
LABEL_35:
      if ( v5 == v4 )
        break;
      if ( (*(_BYTE *)(*v5 + v2) & 3) != 0 && (unsigned __int8)sub_1E5DCE69EB0(a1) )
        return 1;
    }
    while ( *(_QWORD *)(a1 + 40) != *(_QWORD *)(a1 + 32) );
    return 0;
  }
  else
  {
    if ( !(unsigned __int8)sub_1E5DCE69EB0(a1) )
      goto LABEL_6;
    return 1;
  }
}

