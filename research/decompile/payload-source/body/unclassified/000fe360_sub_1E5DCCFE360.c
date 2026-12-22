// RVA 0xfe360  size 175 B  kind function
// class -
// symbol sub_1E5DCCFE360  category unclassified
// body is Hex-Rays output, unmodified: 000fe360.c
// RVA 0xFE360  EA 0x1E5DCCFE360  size 175
// name sub_1E5DCCFE360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE360(__int64 a1, __int128 *a2)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx

  *(_DWORD *)a1 = 0;
  v3 = *a2;
  v5 = a2[1];
  *(_BYTE *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_QWORD *)(a1 + 8) = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
  *(_OWORD *)(a1 + 16) = v3;
  *(_OWORD *)(a1 + 32) = v5;
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 > 0xF )
  {
    v7 = *(_QWORD **)a2;
    if ( v6 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
  }
  *((_QWORD *)a2 + 2) = 0;
  *(_BYTE *)a2 = 0;
  *((_QWORD *)a2 + 3) = 15;
  return a1;
}

