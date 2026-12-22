// RVA 0x624D0  EA 0x1E5DCC624D0  size 96
// name sub_1E5DCC624D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC624D0(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int8 a4)
{
  unsigned __int64 v5; // rbx
  __int64 traits; // rax
  __int64 v7; // rdx

  if ( !a2 )
    return -1;
  if ( a2 - 1 < a3 )
    a3 = a2 - 1;
  v5 = a3 + a1 + 1;
  traits = `anonymous namespace'::__std_find_last_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             a1,
             v5,
             a4);
  v7 = -1;
  if ( traits != v5 )
    return traits - a1;
  return v7;
}

