// RVA 0x40bda0  size 189 B  kind function
// class -
// symbol sub_1E5DD00BDA0  category unclassified
// body is Hex-Rays output, unmodified: 0040bda0.c
// RVA 0x40BDA0  EA 0x1E5DD00BDA0  size 189
// name sub_1E5DD00BDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00BDA0(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // rsi
  __int64 v9; // rdi
  _DWORD *i; // rbx
  _QWORD *v11; // rcx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 36) )
    return 0;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 0;
  if ( !*(_QWORD *)(v8 + 152) )
    return 0;
  for ( i = (_DWORD *)(v8 + 56); ; i += 14 )
  {
    v11 = *((_QWORD **)i - 1);
    if ( v11 )
    {
      if ( !*i )
      {
        result = sub_1E5DD0020B0(v11, a2, 0, a3, a4, a5);
        if ( (_DWORD)result )
        {
          if ( (_DWORD)result != 81 )
            break;
        }
      }
    }
    if ( (unsigned __int64)++v9 >= *(_QWORD *)(v8 + 152) )
      return 0;
  }
  return result;
}

