// RVA 0x3e6fb0  size 188 B  kind function
// class -
// symbol sub_1E5DCFE6FB0  category unclassified
// body is Hex-Rays output, unmodified: 003e6fb0.c
// RVA 0x3E6FB0  EA 0x1E5DCFE6FB0  size 188
// name sub_1E5DCFE6FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6FB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, unsigned __int8 *a5)
{
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // esi

  if ( *(_QWORD *)(a1 + 352) || (result = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448)), !(_DWORD)result) )
  {
    v10 = *(_QWORD *)(a1 + 352);
    *a4 = 0;
    *a5 = 0;
    if ( v10 )
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD *, unsigned __int8 *))(*(_QWORD *)v10 + 16LL))(
              a1,
              v10,
              a2,
              a3,
              a4,
              a5);
    else
      v11 = 26;
    sub_1E5DCFE93B0(a1, "client_read(len=%zu) -> %d, nread=%zu, eos=%d", a3, v11, *a4, *a5);
    return v11;
  }
  return result;
}

