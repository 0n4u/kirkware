// RVA 0x4db984  size 76 B  kind function
// class -
// symbol sub_1E5DD0DB984  category crt-stl
// body is Hex-Rays output, unmodified: 004db984.c
// RVA 0x4DB984  EA 0x1E5DD0DB984  size 76
// name sub_1E5DD0DB984
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DB984(_DWORD *a1)
{
  __int64 v1; // rcx

  if ( a1 )
  {
    *a1 = 0;
    if ( (unsigned __int8)sub_1E5DD0E2EA8(a1, 4) )
    {
      return 0;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
      return *(unsigned int *)sub_1E5DD0C5C70();
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v1);
    return 22;
  }
}

