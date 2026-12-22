// RVA 0x49c5cc  size 80 B  kind function
// class -
// symbol sub_1E5DD09C5CC  category unclassified
// body is Hex-Rays output, unmodified: 0049c5cc.c
// RVA 0x49C5CC  EA 0x1E5DD09C5CC  size 80
// name sub_1E5DD09C5CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C5CC(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // edx
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return 1;
        LOBYTE(result) = sub_1E5DD09BFD0();
      }
      else
      {
        LOBYTE(result) = sub_1E5DD09BFA8();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return sub_1E5DD09C61C(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return sub_1E5DD09C734(a1);
  }
}

