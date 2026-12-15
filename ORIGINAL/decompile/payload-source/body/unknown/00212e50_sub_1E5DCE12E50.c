// RVA 0x212e50  size 304 B  kind function
// class -
// symbol sub_1E5DCE12E50  category unknown
// body is Hex-Rays output, unmodified: 00212e50.c
// RVA 0x212E50  EA 0x1E5DCE12E50  size 304
// name sub_1E5DCE12E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE12E50(__int64 a1, int a2)
{
  int v3; // r9d
  int v4; // ebx
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 i; // r10
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  bool v10; // r11
  unsigned __int16 v11; // cx
  bool v12; // r8
  unsigned __int64 v13; // rcx
  bool v14; // dl
  unsigned __int16 v15; // cx
  bool v16; // al
  bool v17; // zf

  v3 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 3720) & 0x8000;
    v5 = 0x800530200002400LL;
    v6 = 0x700000005LL;
    for ( i = v3; i >= 0; --i )
    {
      if ( !v4 && i )
      {
        v8 = *(_QWORD *)(a1 + 32);
        v9 = *(unsigned __int16 *)(v8 + 2 * i - 2);
        v10 = (_DWORD)v9 == 32 || (_DWORD)v9 == 9 || (_WORD)v9 == 12288;
        v12 = true;
        if ( (unsigned int)v9 > 0x3B || !_bittest64(&v5, v9) )
        {
          v11 = v9 - 91;
          if ( v11 > 0x22u || !_bittest64(&v6, v11) )
            v12 = false;
        }
        v13 = *(unsigned __int16 *)(v8 + 2 * i);
        v14 = (_DWORD)v13 == 32 || (_DWORD)v13 == 9 || (_WORD)v13 == 12288;
        v16 = true;
        if ( (unsigned int)v13 > 0x3B || !_bittest64(&v5, v13) )
        {
          v15 = v13 - 91;
          if ( v15 > 0x22u || !_bittest64(&v6, v15) )
            v16 = false;
        }
        if ( v10 || v12 )
        {
          if ( v16 )
LABEL_30:
            v17 = !v12;
          else
            v17 = !v14;
          if ( v17 )
            break;
          goto LABEL_32;
        }
        if ( v16 )
          goto LABEL_30;
      }
LABEL_32:
      --v3;
    }
  }
  if ( v3 < 0 )
    return 0;
  return (unsigned int)v3;
}

