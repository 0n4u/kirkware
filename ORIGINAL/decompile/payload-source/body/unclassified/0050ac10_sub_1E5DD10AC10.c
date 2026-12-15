// RVA 0x50ac10  size 287 B  kind function
// class -
// symbol sub_1E5DD10AC10  category unclassified
// body is Hex-Rays output, unmodified: 0050ac10.c
// RVA 0x50AC10  EA 0x1E5DD10AC10  size 287
// name sub_1E5DD10AC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10AC10(__int64 a1, unsigned __int64 a2)
{
  void *v4; // rcx
  __int64 v6; // rdx
  void *v7; // rcx
  _WORD *v8; // r15
  unsigned int v9; // edi
  void *v10; // rax
  void *v11; // rbp

  if ( a2 )
  {
    v6 = *(unsigned __int16 *)(a1 + 10);
    v7 = *(void **)a1;
    if ( v6 == a2 )
    {
      memset(v7, 0, 8 * a2);
      *(_WORD *)(a1 + 8) = 1;
      return 0;
    }
    else
    {
      v8 = (_WORD *)(a1 + 10);
      if ( v7 )
      {
        sub_1E5DD1016D0(v7, 8 * v6);
        v8 = (_WORD *)(a1 + 10);
      }
      v9 = 0;
      *(_DWORD *)(a1 + 8) = 1;
      *(_QWORD *)a1 = 0;
      if ( a2 <= 0x2710 )
      {
        if ( a2 )
        {
          v10 = (void *)sub_1E5DD0C5850(a2);
          v11 = v10;
          if ( v10 )
          {
            if ( *(_QWORD *)a1 )
            {
              memmove(v10, *(const void **)a1, 8LL * (unsigned __int16)*v8);
              sub_1E5DD1016D0(*(LPVOID *)a1, 8LL * (unsigned __int16)*v8);
            }
            *v8 = a2;
            *(_QWORD *)a1 = v11;
          }
          else
          {
            return (unsigned int)-16;
          }
        }
      }
      else
      {
        return (unsigned int)-16;
      }
      return v9;
    }
  }
  else
  {
    if ( a1 )
    {
      v4 = *(void **)a1;
      if ( v4 )
        sub_1E5DD1016D0(v4, 8LL * *(unsigned __int16 *)(a1 + 10));
      *(_DWORD *)(a1 + 8) = 1;
      *(_QWORD *)a1 = 0;
    }
    return 0;
  }
}

