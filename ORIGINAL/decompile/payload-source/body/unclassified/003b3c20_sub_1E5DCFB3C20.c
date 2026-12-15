// RVA 0x3b3c20  size 209 B  kind function
// class -
// symbol sub_1E5DCFB3C20  category unclassified
// body is Hex-Rays output, unmodified: 003b3c20.c
// RVA 0x3B3C20  EA 0x1E5DCFB3C20  size 209
// name sub_1E5DCFB3C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB3C20(__int64 a1)
{
  unsigned __int16 *v1; // r8
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // r10
  unsigned __int16 v6; // cx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  __int64 v9; // rdi
  unsigned __int16 v10; // r10

  v1 = *(unsigned __int16 **)(a1 + 40);
  if ( !v1 )
    return result;
  v2 = *v1;
  if ( (unsigned int)v2 > 1 )
  {
    v3 = (unsigned int)*(unsigned __int16 *)(*((_QWORD *)v1 + 3) + 2 * v2 - 4) + 1;
    goto LABEL_5;
  }
  v3 = 0;
  if ( (_WORD)v2 )
  {
LABEL_5:
    result = v1[1];
    if ( (_DWORD)v3 == (_DWORD)result )
    {
      *v1 = v2 - 1;
      return result;
    }
  }
  v5 = v1[1];
  v6 = v1[1];
  if ( (unsigned int)v5 > 1 )
  {
    v7 = *((_QWORD *)v1 + 1);
    result = *(unsigned int *)(v7 + 8 * v5 - 8);
    v8 = (_DWORD *)(v7 + 8 * v3);
    v9 = v7 + 8 * v5;
    v6 = v1[1];
    if ( *v8 == (_DWORD)result )
    {
      result = *(unsigned int *)(v9 - 4);
      if ( v8[1] == (_DWORD)result )
      {
        result = *((_QWORD *)v1 + 2);
        if ( *(_BYTE *)(result + v5 - 1) == 1 )
        {
          v6 = v5 - 1;
          v1[1] = v5 - 1;
        }
      }
    }
  }
  if ( (_WORD)v2 )
  {
    v10 = v6 - 1;
    result = (unsigned int)v6 - 1;
    if ( (_DWORD)v3 == (_DWORD)result )
    {
      v1[1] = v10;
      *v1 = v2 - 1;
    }
    else
    {
      result = *((_QWORD *)v1 + 3);
      *(_WORD *)(result + 2 * v2 - 2) = v10;
    }
  }
  return result;
}

