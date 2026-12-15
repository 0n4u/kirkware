// RVA 0x28DA50  EA 0x1E5DCE8DA50  size 287
// name sub_1E5DCE8DA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE8DA50(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 *v4; // r15
  __int64 v5; // r8
  _BYTE *v6; // rcx
  _BYTE *v7; // r8
  __int64 v8; // r10
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  _QWORD *v12; // r14
  char *v13; // rbx
  __int64 traits; // rax
  __int64 v15; // rsi

  v3 = 0;
  sub_1E5DCC0F400((__int64)a1, a2);
  v4 = a1 + 2;
  v5 = a1[2];
  if ( a1[3] <= 0xFu )
  {
    v7 = (char *)a1 + v5;
    v6 = a1;
  }
  else
  {
    v6 = (_BYTE *)*a1;
    v7 = (_BYTE *)(*a1 + v5);
  }
  if ( v6 != v7 )
  {
    v8 = 0x900000001LL;
    v9 = 0xD4000404FFFFFFFFuLL;
    do
    {
      v10 = (unsigned __int8)*v6;
      if ( (_BYTE)v10 == 47
        || (unsigned __int8)(v10 - 92) <= 0x23u && _bittest64(&v8, (unsigned int)(v10 - 92))
        || (unsigned __int8)v10 <= 0x3Fu && _bittest64((const __int64 *)&v9, v10) )
      {
        *v6 = 95;
      }
      ++v6;
    }
    while ( v6 != v7 );
    v4 = a1 + 2;
  }
  while ( 1 )
  {
    v11 = *v4;
    v12 = a1;
    if ( a1[3] > 0xFu )
      v12 = (_QWORD *)*a1;
    if ( v11 < 2 )
      break;
    if ( v3 > v11 - 2 )
      break;
    v13 = (char *)v12 + v11;
    traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               (char *)v12 + v3,
               (char *)v12 + v11,
               "..",
               2);
    if ( (char *)traits == v13 )
      break;
    v15 = traits - (_QWORD)v12;
    if ( traits - (_QWORD)v12 == -1 )
      break;
    sub_1E5DCD2CAA0(a1, traits - (_QWORD)v12, 2u, "__", 2u);
    v3 = v15 + 2;
  }
  return a1;
}

