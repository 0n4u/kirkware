// RVA 0x164650  size 224 B  kind function
// class -
// symbol sub_1E5DCD64650  category unknown
// body is Hex-Rays output, unmodified: 00164650.c
// RVA 0x164650  EA 0x1E5DCD64650  size 224
// name sub_1E5DCD64650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD64650(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  _DWORD *v4; // rsi
  _DWORD *v6; // r14
  unsigned __int64 *v8; // rdi
  unsigned __int64 *v9; // r13
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 result; // rax

  v3 = a3;
  v4 = (_DWORD *)(a1 + 64);
  v6 = (_DWORD *)(a1 + 12);
  v8 = (unsigned __int64 *)(a1 + 48);
  while ( 1 )
  {
    v9 = v8;
    v10 = a2;
    if ( !*(_DWORD *)(a1 + 68) )
    {
      v11 = (unsigned int)(*v6 - *v4);
      if ( a2 - *v8 > v11 )
      {
        v10 = *v8 + v11;
        v8 = (unsigned __int64 *)(a1 + 48);
      }
    }
    result = sub_1E5DCD637F0((int *)a1, v10, v3);
    if ( (_DWORD)result )
      break;
    if ( *v4 < *v6 )
    {
      v8 = v9;
    }
    else
    {
      *(_DWORD *)(a1 + 68) = *v6;
      v4 = (_DWORD *)(a1 + 64);
      v6 = (_DWORD *)(a1 + 12);
    }
    sub_1E5DCD64590(a1, a2);
    if ( *v8 < a2 )
    {
      v3 = a3;
      if ( *(_QWORD *)(a1 + 32) < a3 && *(_DWORD *)(a1 + 92) < 0x112u )
        continue;
    }
    if ( *(_DWORD *)(a1 + 92) > 0x112u )
      *(_DWORD *)(a1 + 92) = 274;
    return 0;
  }
  return result;
}

