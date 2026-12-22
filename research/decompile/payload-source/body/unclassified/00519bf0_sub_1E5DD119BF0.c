// RVA 0x519bf0  size 1148 B  kind function
// class -
// symbol sub_1E5DD119BF0  category unclassified
// body is Hex-Rays output, unmodified: 00519bf0.c
// RVA 0x519BF0  EA 0x1E5DD119BF0  size 1148
// name sub_1E5DD119BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD119BF0(_DWORD *a1, unsigned int *a2)
{
  unsigned __int32 v3; // r9d
  unsigned __int32 v4; // r8d
  int v5; // eax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned int v8; // r9d
  int v9; // ebx
  __int64 result; // rax
  signed int i; // r10d
  int v12; // r9d
  int v13; // ecx
  unsigned int v14; // edx

  v3 = _byteswap_ulong(*a2);
  v4 = _byteswap_ulong(a2[1]);
  v5 = (v3 ^ (v4 >> 4)) & 0xF0F0F0F;
  v6 = v5 ^ v3;
  v7 = (16 * v5) ^ v4 ^ (unsigned __int64)(((unsigned int)v6 ^ (16 * v5) ^ v4) & 0x10101010);
  v8 = (dword_1E5DD20FFF0[(v6 >> 24) & 0xF]
      | ((dword_1E5DD20FFF0[((unsigned int)v6 >> 13) & 0xF] | (2 * dword_1E5DD20FFF0[((unsigned int)v6 >> 5) & 0xF])) << 6))
     & 0xFFFFFFF
     | (2
      * (dword_1E5DD20FFF0[WORD1(v6) & 0xF] & 0x7FFFFFF
       | (2
        * (dword_1E5DD20FFF0[((v5 ^ v3) >> 8) & 0xF] & 0x3FFFFFF
         | (2
          * (dword_1E5DD20FFF0[((unsigned __int8)v5 ^ (unsigned __int8)v3) & 0xF] & 0x1FFFFFF
           | (2
            * (dword_1E5DD20FFF0[v6 >> 29] & 0xFFFFFF | (2 * (dword_1E5DD20FFF0[((v5 ^ v3) >> 21) & 0xF] & 0x7FFFFF))))))))));
  v9 = 33027;
  LODWORD(result) = (dword_1E5DD210030[(v7 >> 25) & 0xF]
                   | ((dword_1E5DD210030[(unsigned __int16)v7 >> 12] | (2 * dword_1E5DD210030[(unsigned __int8)v7 >> 4])) << 6))
                  & 0xFFFFFFF
                  | (2
                   * (dword_1E5DD210030[(v7 >> 17) & 0xF] & 0x7FFFFFF
                    | (2
                     * (dword_1E5DD210030[(v7 >> 9) & 0xF] & 0x3FFFFFF
                      | (2
                       * (dword_1E5DD210030[(v7 >> 1) & 0xF] & 0x1FFFFFF
                        | (2
                         * (dword_1E5DD210030[v7 >> 28] & 0xFFFFFF
                          | (2 * (dword_1E5DD210030[(v7 >> 20) & 0xF] & 0x7FFFFF))))))))));
  for ( i = 0; i < 16; ++i )
  {
    if ( (unsigned int)i <= 0xF && _bittest(&v9, i) )
    {
      v12 = (2 * v8) | (v8 >> 27);
      v13 = 2 * result;
      v14 = (unsigned int)result >> 27;
    }
    else
    {
      v12 = (4 * v8) | (v8 >> 26);
      v13 = 4 * result;
      v14 = (unsigned int)result >> 26;
    }
    v8 = v12 & 0xFFFFFFF;
    result = (v13 | v14) & 0xFFFFFFF;
    *a1 = result & 0x100
        | (4
         * (v8 & 0x8000
          | (4
           * (v8 & 0x2400000
            | (4
             * (v8 & 0x40000
              | result & 0x20
              | (8 * (v8 & 0x1000 | (2 * (v8 & 0x100 | (16 * (v8 & 0x2000 | (16 * (v8 & 0x82 | ((v8 & 1) << 10)))))))))))))))
        | ((v8 & 0x200000
          | result & 0x800
          | ((result & 0x40
            | ((result & 0x10000
              | ((result & 0x400
                | ((result & 0x4000
                  | v8 & 0x4000000
                  | ((result & 0x4000000
                    | ((result & 0x800000
                      | ((result & 0x100000
                        | ((unsigned __int64)(result & 0x1000000 | ((unsigned int)result >> 2) & 0x2000000) >> 6)) >> 4)) >> 1)) >> 3)) >> 5)) >> 1)) >> 1)) >> 2)) >> 1);
    a1[1] = result & 0x200
          | ((v8 & 0x8000000
            | result & 0x8000
            | ((result & 0x88
              | ((v8 & 0x100000
                | ((v8 & 0x1000000
                  | ((result & 0x1000
                    | ((result & 0x80000
                      | ((unsigned __int64)(result & 0x2020000 | ((unsigned int)result >> 7) & 0x8000) >> 5)) >> 2)) >> 1)) >> 2)) >> 1)) >> 1)) >> 2)
          | (2
           * (v8 & 0x800000
            | (2
             * (result & 1
              | (2
               * (v8 & 0x10000
                | (16
                 * (result & 2
                  | (2
                   * (result & 0x10
                    | (4
                     * (v8 & 0x20000
                      | (2
                       * (v8 & 0x200 | (16 * (v8 & 0x4004 | (2 * (v8 & 0x20 | (2 * (v8 & 0x800 | (32 * (v8 & 0x10))))))))))))))))))))));
    a1 += 2;
  }
  return result;
}

