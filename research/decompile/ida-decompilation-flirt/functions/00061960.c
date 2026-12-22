// RVA 0x61960  EA 0x1E5DCC61960  size 102
// name sub_1E5DCC61960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC61960(__int64 *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 traits; // rax
  __int64 v10; // rdx

  v3 = a1[1];
  v4 = *a1;
  if ( !v3 )
    return -1;
  v6 = v3 - 1;
  v7 = *a1;
  if ( v6 < a3 )
    a3 = v6;
  v8 = a3 + v4 + 1;
  traits = `anonymous namespace'::__std_find_last_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             v7,
             v8,
             a2);
  v10 = -1;
  if ( traits != v8 )
    return traits - v4;
  return v10;
}

