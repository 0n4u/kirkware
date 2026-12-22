// RVA 0x3cb610  size 424 B  kind function
// class -
// symbol sub_1E5DCFCB610  category unclassified
// body is Hex-Rays output, unmodified: 003cb610.c
// RVA 0x3CB610  EA 0x1E5DCFCB610  size 424
// name sub_1E5DCFCB610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCB610(__int64 a1, __int64 a2, _WORD *a3)
{
  int v3; // r13d
  unsigned __int16 v4; // di
  unsigned int v7; // r13d
  __int16 v8; // bx
  int v9; // r12d
  int v10; // r15d
  int v11; // r14d
  __int64 result; // rax
  unsigned int v13; // ecx
  unsigned int v14; // [rsp+20h] [rbp-68h] BYREF
  _WORD *v15; // [rsp+28h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-50h]
  unsigned int v18; // [rsp+3Ch] [rbp-4Ch]

  v3 = *(_DWORD *)(a1 + 12);
  v4 = 0;
  v15 = a3;
  v7 = v3 + 12;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  result = sub_1E5DCF7AAD0(a2, v7);
  v14 = result;
  if ( !(_DWORD)result )
  {
    if ( *(_WORD *)(a1 + 4) )
    {
      while ( 1 )
      {
        v14 = sub_1E5DCF7A4A0((__int64 *)a2, byte_1E5DD1AD1D0, (__int64)&v16);
        if ( v14 )
          break;
        v13 = *(_DWORD *)(a2 + 8);
        if ( v17 <= v13 && (v18 <= v13 - v17 || v16 == 1752003704 || v16 == 1986884728) )
        {
          if ( v16 == 1751474532 || v16 == 1651008868 )
          {
            v9 = 1;
            if ( v18 < 0x36 )
              return 142;
            result = sub_1E5DCF7AAD0(a2, v17 + 12);
            v14 = result;
            if ( (_DWORD)result )
              return result;
            sub_1E5DCF7A760(a2, &v14);
            result = v14;
            if ( v14 )
              return result;
            result = sub_1E5DCF7AAD0(a2, v7 + 16 * (v4 + 1));
            ++v8;
            v14 = result;
            if ( (_DWORD)result )
              return result;
          }
          else
          {
            ++v8;
            if ( v16 == 1397313095 )
            {
              v10 = 1;
            }
            else if ( v16 == 1296389185 )
            {
              v11 = 1;
            }
          }
        }
        if ( ++v4 >= *(_WORD *)(a1 + 4) )
          goto LABEL_22;
      }
      *(_WORD *)(a1 + 4) = v4;
    }
LABEL_22:
    *v15 = v8;
    if ( v8 )
    {
      if ( v9 || v10 && v11 )
        return 0;
      else
        return 142;
    }
    else
    {
      return 2;
    }
  }
  return result;
}

