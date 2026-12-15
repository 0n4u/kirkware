// RVA 0x3EBDC0  EA 0x1E5DCFEBDC0  size 188
// name sub_1E5DCFEBDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEBDC0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 *v6; // r15
  unsigned __int64 v7; // rbx

  v2 = 0;
  v3 = a2;
  v5 = 0;
  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  if ( a2 )
  {
    v6 = (unsigned __int64 *)(a2 + 32);
    while ( v5 < *v6 )
    {
      v7 = -1;
      do
        ++v7;
      while ( *(_BYTE *)(v3 + v7) );
      if ( v7 >= 0xA || v7 + v2 + 2 >= 0x21 )
        return 2;
      if ( v2 )
      {
        *(_BYTE *)(v2 + a1) = 44;
        ++v2;
      }
      sub_1E5DD16B4D0(v2 + a1, v3, v7);
      v2 += v7;
      ++v5;
      v3 += 10;
    }
  }
  *(_BYTE *)(v2 + a1) = 0;
  *(_DWORD *)(a1 + 36) = v2;
  return 0;
}

