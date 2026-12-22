// RVA 0x875A0  EA 0x1E5DCC875A0  size 123
// name sub_1E5DCC875A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC875A0(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 traits; // rax
  __int64 v10; // rdx

  if ( a5 )
  {
    if ( a5 > a2 )
    {
      return -1;
    }
    else
    {
      v7 = a2 - a5;
      if ( v7 < a3 )
        a3 = v7;
      v8 = a5 + a1 + a3;
      traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 a1,
                 v8,
                 a4);
      v10 = -1;
      if ( traits != v8 )
        return traits - a1;
      return v10;
    }
  }
  else
  {
    if ( a2 < a3 )
      return a2;
    return a3;
  }
}

