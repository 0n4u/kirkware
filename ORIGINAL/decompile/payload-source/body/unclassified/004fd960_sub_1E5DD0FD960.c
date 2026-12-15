// RVA 0x4fd960  size 62 B  kind function
// class -
// symbol sub_1E5DD0FD960  category unclassified
// body is Hex-Rays output, unmodified: 004fd960.c
// RVA 0x4FD960  EA 0x1E5DD0FD960  size 62
// name sub_1E5DD0FD960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FD960(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
      result = sub_1E5DD114810(a1 + 4);
    else
      result = 4294967161LL;
    a1[2] &= ~1u;
    *((_BYTE *)a1 + 4) = 0;
    *a1 = 0;
  }
  return result;
}

