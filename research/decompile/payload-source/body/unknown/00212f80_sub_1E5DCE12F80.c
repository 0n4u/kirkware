// RVA 0x212f80  size 326 B  kind function
// class -
// symbol sub_1E5DCE12F80  category unknown
// body is Hex-Rays output, unmodified: 00212f80.c
// RVA 0x212F80  EA 0x1E5DCE12F80  size 326
// name sub_1E5DCE12F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE12F80(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // r8d
  bool v5; // cc
  int v6; // ebx
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  bool v12; // r11
  unsigned __int16 v13; // cx
  bool v14; // r10
  unsigned __int64 v15; // rcx
  bool v16; // dl
  unsigned __int16 v17; // cx
  bool v18; // al
  bool v19; // zf

  v2 = *(int *)(a1 + 12);
  v3 = a2 + 1;
  v5 = a2 + 1 <= (int)v2;
  if ( a2 + 1 < (int)v2 )
  {
    v6 = *(_DWORD *)(a1 + 3720) & 0x8000;
    v7 = 0x700000005LL;
    v8 = 0x800530200002400LL;
    v9 = v3;
    while ( 1 )
    {
      if ( !v6 && v9 > 0 )
      {
        v10 = *(_QWORD *)(a1 + 32);
        v11 = *(unsigned __int16 *)(v10 + 2 * v9);
        v12 = (_DWORD)v11 == 32 || (_DWORD)v11 == 9 || (_WORD)v11 == 12288;
        v14 = true;
        if ( (unsigned int)v11 > 0x3B || !_bittest64(&v8, v11) )
        {
          v13 = v11 - 91;
          if ( v13 > 0x22u || !_bittest64(&v7, v13) )
            v14 = false;
        }
        v15 = *(unsigned __int16 *)(v10 + 2 * v9 - 2);
        v16 = (_DWORD)v15 == 32 || (_DWORD)v15 == 9 || (_WORD)v15 == 12288;
        v18 = true;
        if ( (unsigned int)v15 > 0x3B || !_bittest64(&v8, v15) )
        {
          v17 = v15 - 91;
          if ( v17 > 0x22u || !_bittest64(&v7, v17) )
            v18 = false;
        }
        if ( v12 )
        {
          if ( v18 )
LABEL_31:
            v19 = !v14;
          else
            v19 = !v16;
          if ( v19 )
            goto LABEL_34;
          goto LABEL_33;
        }
        if ( v18 )
          goto LABEL_31;
      }
LABEL_33:
      ++v3;
      if ( ++v9 >= v2 )
      {
LABEL_34:
        v5 = v3 <= (int)v2;
        break;
      }
    }
  }
  if ( !v5 )
    return (unsigned int)v2;
  return (unsigned int)v3;
}

