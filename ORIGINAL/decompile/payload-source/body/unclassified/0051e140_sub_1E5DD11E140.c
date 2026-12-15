// RVA 0x51e140  size 317 B  kind function
// class -
// symbol sub_1E5DD11E140  category unclassified
// body is Hex-Rays output, unmodified: 0051e140.c
// RVA 0x51E140  EA 0x1E5DD11E140  size 317
// name sub_1E5DD11E140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E140(unsigned __int8 **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int8 *v5; // rcx
  __int64 result; // rax
  __int64 v10; // rdi
  unsigned __int8 *v11; // rcx
  unsigned __int8 *v12; // rdi
  __int64 v13; // rdx
  unsigned __int8 *v14; // rdx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a1;
  if ( a2 - (__int64)v5 < 1 )
    return 4294967200LL;
  if ( *v5 != 48 )
    return 4294967198LL;
  *a1 = v5 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v15);
  if ( !(_DWORD)result )
  {
    if ( a2 - (__int64)*a1 < 1 )
      return 4294967200LL;
    v10 = v15;
    *(_DWORD *)a3 = **a1;
    v11 = *a1;
    v12 = &(*a1)[v10];
    if ( v12 - *a1 >= 1 )
    {
      if ( *v11 == 6 )
      {
        *a1 = v11 + 1;
        result = sub_1E5DD11E5D0(a1, v12, a3 + 8);
        if ( !(_DWORD)result )
        {
          v13 = *(_QWORD *)(a3 + 8);
          *(_QWORD *)(a3 + 16) = *a1;
          v14 = &(*a1)[v13];
          *a1 = v14;
          if ( v14 == v12 )
          {
            sub_1E5DD1016B0(a4, 0x18u);
            return 0;
          }
          else
          {
            *(_DWORD *)a4 = *v14;
            ++*a1;
            result = sub_1E5DD11E5D0(a1, v12, a4 + 1);
            if ( !(_DWORD)result )
            {
              a4[2] = *a1;
              *a1 += a4[1];
              result = 0;
              if ( *a1 != v12 )
                return 4294967194LL;
            }
          }
        }
      }
      else
      {
        return 4294967198LL;
      }
    }
    else
    {
      return 4294967200LL;
    }
  }
  return result;
}

