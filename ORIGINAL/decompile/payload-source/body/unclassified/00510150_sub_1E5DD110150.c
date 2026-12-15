// RVA 0x510150  size 359 B  kind function
// class -
// symbol sub_1E5DD110150  category unclassified
// body is Hex-Rays output, unmodified: 00510150.c
// RVA 0x510150  EA 0x1E5DD110150  size 359
// name sub_1E5DD110150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110150(unsigned int a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned __int64 v11; // rbp

  result = sub_1E5DD113140(a2, a1);
  if ( !(_DWORD)result )
  {
    if ( !a2[7] )
      return (unsigned int)-20352;
    v8 = (__int64)(a2 + 24);
    if ( a2[9] )
    {
      v9 = sub_1E5DD10A8B0(v8, 1, (__int64)(a2 + 13), a3, a4);
      v10 = -19712;
      if ( v9 != -14 )
        v10 = v9;
    }
    else
    {
      v11 = a2[16];
      v10 = sub_1E5DD1075A0(v8, (v11 >> 3) + 1, a3, a4);
      if ( !v10 )
      {
        v10 = sub_1E5DD10B0E0((__int64)(a2 + 24), 8 * (v11 >> 3) + 8 - v11 - 1);
        if ( !v10 )
        {
          v10 = sub_1E5DD10AF10((__int64)(a2 + 24), v11, 1u);
          if ( !v10 )
          {
            v10 = sub_1E5DD10AF10((__int64)(a2 + 24), 0, 0);
            if ( !v10 )
            {
              v10 = sub_1E5DD10AF10((__int64)(a2 + 24), 1u, 0);
              if ( !v10 && v11 == 254 )
                v10 = sub_1E5DD10AF10((__int64)(a2 + 24), 2u, 0);
            }
          }
        }
      }
    }
    if ( v10 )
      return v10;
    if ( a3 )
      return (unsigned int)sub_1E5DD10DF30(a2, (__int64)(a2 + 26), (__int64)(a2 + 24), (__int64)(a2 + 7), a3, a4);
    else
      return (unsigned int)-20352;
  }
  return result;
}

