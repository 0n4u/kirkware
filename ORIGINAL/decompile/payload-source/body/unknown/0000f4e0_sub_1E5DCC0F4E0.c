// RVA 0xf4e0  size 201 B  kind function
// class -
// symbol sub_1E5DCC0F4E0  category unknown
// body is Hex-Rays output, unmodified: 0000f4e0.c
// RVA 0xF4E0  EA 0x1E5DCC0F4E0  size 201
// name sub_1E5DCC0F4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F4E0(__int64 a1, unsigned __int8 *a2)
{
  _QWORD *v2; // r9
  unsigned __int64 v3; // r10
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 i; // rdx
  __int64 v7; // rcx

  v2 = a2 + 8;
  v3 = *((_QWORD *)a2 + 3);
  v4 = 0xCBF29CE484222325uLL;
  v5 = 0x100000001B3LL
     * (a2[7]
      ^ (0x100000001B3LL
       * (a2[6]
        ^ (0x100000001B3LL
         * (a2[5]
          ^ (0x100000001B3LL
           * (a2[4]
            ^ (0x100000001B3LL
             * (a2[3]
              ^ (0x100000001B3LL
               * (a2[2] ^ (0x100000001B3LL * (a2[1] ^ (0x100000001B3LL * (*a2 ^ 0xCBF29CE484222325uLL)))))))))))))));
  if ( *((_QWORD *)a2 + 4) > 0xFu )
    v2 = (_QWORD *)*v2;
  for ( i = 0; i < v3; v4 = 0x100000001B3LL * (v7 ^ v4) )
    v7 = *((unsigned __int8 *)v2 + i++);
  return v5 ^ (v4 + (v5 << 6) + (v5 >> 2) - 0x61C8864680B583EBLL);
}

