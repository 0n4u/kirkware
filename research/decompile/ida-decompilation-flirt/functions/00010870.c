// RVA 0x10870  EA 0x1E5DCC10870  size 102
// name sub_1E5DCC10870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC10870(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v7; // rbx
  __int64 traits; // rax

  if ( a5 > a2 || a3 > a2 - a5 )
    return -1;
  if ( !a5 )
    return a3;
  v7 = a1 + a2;
  traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             a3 + a1,
             a1 + a2,
             a4,
             a5);
  if ( traits == v7 )
    return -1;
  else
    return traits - a1;
}

