// RVA 0x4d967c  size 60 B  kind function
// class -
// symbol sub_1E5DD0D967C  category unclassified
// body is Hex-Rays output, unmodified: 004d967c.c
// RVA 0x4D967C  EA 0x1E5DD0D967C  size 60
// name sub_1E5DD0D967C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D967C(__int64 (**a1)(void), __int64 (**a2)(void))
{
  __int64 (**v3)(void); // rbx
  __int64 result; // rax

  v3 = a1;
  if ( a1 == a2 )
    return 0;
  while ( 1 )
  {
    if ( *v3 )
    {
      result = (*v3)();
      if ( (_DWORD)result )
        break;
    }
    if ( ++v3 == a2 )
      return 0;
  }
  return result;
}

