// RVA 0x127080  EA 0x1E5DCD27080  size 107
// name sub_1E5DCD27080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD27080(_QWORD *a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v2; // rax
  char *v3; // rbx
  __int64 traits; // rax
  bool result; // al

  v1 = a1;
  v2 = a1[2];
  if ( a1[3] > 0xFu )
    v1 = (_QWORD *)*a1;
  result = v2 >= 0x13
        && (v3 = (char *)v1 + v2,
            traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                       v1,
                       (char *)v1 + v2,
                       "return gluapack()()",
                       19),
            (char *)traits != v3)
        && traits - (_QWORD)v1 != -1;
  return result;
}

