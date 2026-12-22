// RVA 0x3e2130  size 180 B  kind function
// class -
// symbol sub_1E5DCFE2130  category unclassified
// body is Hex-Rays output, unmodified: 003e2130.c
// RVA 0x3E2130  EA 0x1E5DCFE2130  size 180
// name sub_1E5DCFE2130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE2130(LPVOID *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  void *v7; // rdi

  off_1E5DD2F6DA0(*a1);
  result = 0;
  *a1 = nullptr;
  if ( a2 )
  {
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 <= 0x7A1200 )
    {
      if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
        v5 = 0;
      v6 = off_1E5DD2F6D98(v5 + 24);
      v7 = (void *)v6;
      if ( v6 )
      {
        *(_OWORD *)v6 = *(_OWORD *)a2;
        *(_QWORD *)(v6 + 16) = *(_QWORD *)(a2 + 16);
        if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
        {
          *(_QWORD *)v6 = v6 + 24;
          memmove((void *)(v6 + 24), *(const void **)a2, *(_QWORD *)(a2 + 8));
        }
        *a1 = v7;
        return 0;
      }
      else
      {
        return 27;
      }
    }
    else
    {
      return 43;
    }
  }
  return result;
}

