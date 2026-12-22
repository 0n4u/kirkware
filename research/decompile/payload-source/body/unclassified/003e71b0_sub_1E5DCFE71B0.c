// RVA 0x3e71b0  size 137 B  kind function
// class -
// symbol sub_1E5DCFE71B0  category unclassified
// body is Hex-Rays output, unmodified: 003e71b0.c
// RVA 0x3E71B0  EA 0x1E5DCFE71B0  size 137
// name sub_1E5DCFE71B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE71B0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  unsigned int v10; // edi

  if ( *(_QWORD *)(a1 + 344) || (result = sub_1E5DCFE7BD0(), !(_DWORD)result) )
  {
    v9 = *(_QWORD *)(a1 + 344);
    if ( v9 )
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
              a1,
              v9,
              a2,
              a3,
              a4);
    else
      v10 = 23;
    sub_1E5DCFE94D0(a1, "client_write(type=%x, len=%zu) -> %d", a2, a4, v10);
    return v10;
  }
  return result;
}

