// RVA 0x653c0  size 327 B  kind function
// class -
// symbol sub_1E5DCC653C0  category unclassified
// body is Hex-Rays output, unmodified: 000653c0.c
// RVA 0x653C0  EA 0x1E5DCC653C0  size 327
// name sub_1E5DCC653C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC653C0(__int64 a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD); // r8
  __int64 v4; // rcx
  int v5; // ecx
  __int64 v6; // rdx

  result = (unsigned __int64)&bxz::detail::z_stream_wrapper::vtable;
  *(_QWORD *)a1 = &bxz::detail::z_stream_wrapper::vtable;
  v2 = a1 + 8;
  if ( a1 != -8 )
  {
    if ( *(_BYTE *)(a1 + 96) )
    {
      if ( *(_QWORD *)(a1 + 56) )
      {
        v3 = *(void (__fastcall **)(_QWORD))(a1 + 64);
        if ( v3 )
        {
          v4 = *(_QWORD *)(a1 + 48);
          if ( v4 )
          {
            if ( *(_QWORD *)v4 == v2 )
            {
              result = (unsigned int)(*(_DWORD *)(v4 + 8) - 16180);
              if ( (unsigned int)result <= 0x1F )
              {
                if ( *(_QWORD *)(v4 + 64) )
                  v3(*(_QWORD *)(v2 + 64));
LABEL_26:
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v2 + 56))(
                           *(_QWORD *)(v2 + 64),
                           *(_QWORD *)(v2 + 40));
                *(_QWORD *)(v2 + 40) = 0;
              }
            }
          }
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 56) )
    {
      if ( *(_QWORD *)(a1 + 64) )
      {
        result = *(_QWORD *)(a1 + 48);
        if ( result )
        {
          if ( *(_QWORD *)result == v2 )
          {
            if ( (v5 = *(_DWORD *)(result + 8), v5 == 42)
              || (result = (unsigned int)(v5 - 57), (unsigned int)result <= 0x38)
              && (v6 = 0x100400400011001LL, _bittest64(&v6, result))
              || v5 == 666 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v2 + 40) + 16LL) )
                (*(void (__fastcall **)(_QWORD))(v2 + 56))(*(_QWORD *)(v2 + 64));
              if ( *(_QWORD *)(*(_QWORD *)(v2 + 40) + 104LL) )
                (*(void (__fastcall **)(_QWORD))(v2 + 56))(*(_QWORD *)(v2 + 64));
              if ( *(_QWORD *)(*(_QWORD *)(v2 + 40) + 96LL) )
                (*(void (__fastcall **)(_QWORD))(v2 + 56))(*(_QWORD *)(v2 + 64));
              if ( *(_QWORD *)(*(_QWORD *)(v2 + 40) + 80LL) )
                (*(void (__fastcall **)(_QWORD))(v2 + 56))(*(_QWORD *)(v2 + 64));
              goto LABEL_26;
            }
          }
        }
      }
    }
  }
  return result;
}

