// RVA 0xef20  size 153 B  kind function
// class -
// symbol sub_1E5DCC0EF20  category crt-stl
// body is Hex-Rays output, unmodified: 0000ef20.c
// RVA 0xEF20  EA 0x1E5DCC0EF20  size 153
// name sub_1E5DCC0EF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0EF20(_QWORD *a1, unsigned __int8 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdx

  v3 = (__int64 *)(a1[3]
                 + 16
                 * (a1[6]
                  & (0x100000001B3LL
                   * (a2[3]
                    ^ (0x100000001B3LL
                     * (a2[2] ^ (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL))))))))));
  v4 = v3[1];
  if ( v4 == a1[1] )
    goto LABEL_7;
  v5 = *v3;
  if ( *(_DWORD *)a2 != *(_DWORD *)(v4 + 16) )
  {
    while ( v4 != v5 )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( *(_DWORD *)a2 == *(_DWORD *)(v4 + 16) )
        goto LABEL_5;
    }
LABEL_7:
    sub_1E5DD09D664("invalid unordered_map<K, T> key");
  }
LABEL_5:
  if ( !v4 )
    goto LABEL_7;
  return v4 + 20;
}

