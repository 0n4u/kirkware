// RVA 0x4cbd40  size 67 B  kind function
// class -
// symbol sub_1E5DD0CBD40  category unclassified
// body is Hex-Rays output, unmodified: 004cbd40.c
// RVA 0x4CBD40  EA 0x1E5DD0CBD40  size 67
// name sub_1E5DD0CBD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CBD40(unsigned __int8 **a1)
{
  unsigned __int8 *v4; // rax
  unsigned int v5; // ecx

  if ( a1 )
  {
    if ( --*((_DWORD *)a1 + 4) < 0 )
    {
      return sub_1E5DD0E4A6C(a1, a1);
    }
    else
    {
      v4 = *a1;
      v5 = **a1;
      *a1 = v4 + 1;
      return v5;
    }
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
    return 0xFFFFFFFFLL;
  }
}

