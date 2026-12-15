// RVA 0x5102c0  size 243 B  kind function
// class -
// symbol sub_1E5DD1102C0  category unclassified
// body is Hex-Rays output, unmodified: 005102c0.c
// RVA 0x5102C0  EA 0x1E5DD1102C0  size 243
// name sub_1E5DD1102C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1102C0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // eax
  unsigned int v6; // ecx
  __int64 result; // rax
  unsigned __int64 v8; // rdi

  if ( !a1[7] )
    return 4294946944LL;
  if ( a1[9] )
  {
    v5 = sub_1E5DD10A8B0(a2, 1, (__int64)(a1 + 13), a3, a4);
    v6 = -19712;
    if ( v5 != -14 )
      return v5;
    return v6;
  }
  else
  {
    v8 = a1[16];
    result = sub_1E5DD1075A0(a2, (v8 >> 3) + 1, a3, a4);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD10B0E0(a2, 8 * (v8 >> 3) + 8 - v8 - 1);
      if ( !(_DWORD)result )
      {
        result = sub_1E5DD10AF10(a2, v8, 1u);
        if ( !(_DWORD)result )
        {
          result = sub_1E5DD10AF10(a2, 0, 0);
          if ( !(_DWORD)result )
          {
            result = sub_1E5DD10AF10(a2, 1u, 0);
            if ( !(_DWORD)result && v8 == 254 )
              return sub_1E5DD10AF10(a2, 2u, 0);
          }
        }
      }
    }
  }
  return result;
}

