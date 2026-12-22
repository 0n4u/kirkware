// RVA 0x491BD0  EA 0x1E5DD091BD0  size 149
// name sub_1E5DD091BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091BD0(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  unsigned __int64 v9; // rcx

  if ( a2 )
  {
    v4 = a2;
    do
    {
      v6 = *(_DWORD *)(a3 + 96) & 0x3F;
      v7 = v4;
      if ( 64 - v6 <= v4 )
        v7 = 64 - v6;
      result = sub_1E5DD16B4D0(v6 + a3, a1, v7);
      a1 += v7;
      v9 = v7 + *(_QWORD *)(a3 + 96);
      v4 -= v7;
      *(_QWORD *)(a3 + 96) = v9;
      if ( (v9 & 0x3F) == 0 )
        result = sub_1E5DD091C70(a3 + 64, a3);
    }
    while ( v4 );
  }
  return result;
}

