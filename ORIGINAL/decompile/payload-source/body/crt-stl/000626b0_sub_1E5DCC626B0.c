// RVA 0x626b0  size 142 B  kind function
// class -
// symbol sub_1E5DCC626B0  category crt-stl
// body is Hex-Rays output, unmodified: 000626b0.c
// RVA 0x626B0  EA 0x1E5DCC626B0  size 142
// name sub_1E5DCC626B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC626B0(_QWORD *a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 *v5; // rcx
  void *v6; // rdi

  i = *(_QWORD *)(a2 + 16);
  v4 = a2;
  if ( *(_BYTE *)(i + 25) )
  {
    for ( i = *(_QWORD *)(a2 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
    {
      if ( v4 != *(_QWORD *)(i + 16) )
        break;
      v4 = i;
    }
  }
  else
  {
    v5 = *(__int64 **)i;
    if ( !*(_BYTE *)(*(_QWORD *)i + 25LL) )
    {
      do
      {
        i = (__int64)v5;
        v5 = (__int64 *)*v5;
      }
      while ( !*((_BYTE *)v5 + 25) );
    }
  }
  v6 = (void *)sub_1E5DCC50930(a1, a2);
  std::string::_Tidy_deallocate((__int64)v6 + 32);
  operator_delete(v6);
  return i;
}

