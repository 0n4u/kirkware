// RVA 0x51050  size 70 B  kind function
// class -
// symbol sub_1E5DCC51050  category unclassified
// body is Hex-Rays output, unmodified: 00051050.c
// RVA 0x51050  EA 0x1E5DCC51050  size 70
// name sub_1E5DCC51050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC51050(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall **v3)(__int64); // rax

  v1 = a1;
  result = (*(_DWORD *)(a1 + 56) & 3) - 1LL;
  if ( (*(_DWORD *)(a1 + 56) & 3) == 1 )
  {
    v3 = *(__int64 (__fastcall ***)(__int64))(a1 + 48);
    a1 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 56) & 3) != 2 )
    {
      *(_QWORD *)(a1 + 56) = 0;
      return result;
    }
    v3 = *(__int64 (__fastcall ***)(__int64))(a1 + 48);
  }
  result = (*v3)(a1);
  *(_QWORD *)(v1 + 56) = 0;
  return result;
}

