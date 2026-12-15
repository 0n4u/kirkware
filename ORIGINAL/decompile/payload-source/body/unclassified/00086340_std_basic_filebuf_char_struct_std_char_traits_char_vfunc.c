// RVA 0x86340  size 101 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc6  category unclassified
// body is Hex-Rays output, unmodified: 00086340.c
// RVA 0x86340  EA 0x1E5DCC86340  size 101
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc6(__int64 a1)
{
  unsigned __int8 *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // edi

  v2 = **(unsigned __int8 ***)(a1 + 56);
  if ( v2 && v2 < &v2[**(int **)(a1 + 80)] )
    return *v2;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v4 = result;
  if ( (_DWORD)result != -1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, (unsigned int)result);
    return v4;
  }
  return result;
}

