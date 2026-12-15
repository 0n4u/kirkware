// RVA 0x440570  size 163 B  kind function
// class -
// symbol sub_1E5DD040570  category unclassified
// body is Hex-Rays output, unmodified: 00440570.c
// RVA 0x440570  EA 0x1E5DD040570  size 163
// name sub_1E5DD040570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040570(__int64 a1, __int64 a2, __int64 a3)
{
  size_t v7; // rbx
  const void *v8; // rax
  _BYTE *v9; // rax

  if ( NetMessageWriteable::vfunc10(a2) )
  {
    v7 = NetMessageWriteable::vfunc10(a2);
    v8 = (const void *)bxz::detail::bz_stream_wrapper::vfunc5(a2);
    v9 = sub_1E5DCFE9670(v8, v7);
    *(_QWORD *)(a3 + 96) = v9;
    if ( v9 )
    {
      *(_QWORD *)(a3 + 104) = NetMessageWriteable::vfunc10(a2);
      return 0;
    }
    else
    {
      return 27;
    }
  }
  else
  {
    sub_1E5DCFE9190(a1, "NTLM handshake failure (empty type-2 message)");
    return 61;
  }
}

