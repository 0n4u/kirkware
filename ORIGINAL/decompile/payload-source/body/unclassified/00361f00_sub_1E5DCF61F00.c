// RVA 0x361f00  size 162 B  kind function
// class -
// symbol sub_1E5DCF61F00  category unclassified
// body is Hex-Rays output, unmodified: 00361f00.c
// RVA 0x361F00  EA 0x1E5DCF61F00  size 162
// name sub_1E5DCF61F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF61F00(int a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(qword_1E5DD3E3DB8
                 + 16
                 * ((0x100000001B3LL
                   * (HIBYTE(a1)
                    ^ (0x100000001B3LL
                     * (BYTE2(a1)
                      ^ (0x100000001B3LL
                       * (BYTE1(a1) ^ (0x100000001B3LL * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL))))))))
                  & qword_1E5DD3E3DD0));
  v3 = v2[1];
  if ( v3 != qword_1E5DD3E3DA8 )
  {
    v4 = *v2;
    if ( a1 == *(_DWORD *)(v3 + 16) )
      goto LABEL_7;
    while ( v3 != v4 )
    {
      v3 = *(_QWORD *)(v3 + 8);
      if ( a1 == *(_DWORD *)(v3 + 16) )
        goto LABEL_7;
    }
  }
  v3 = 0;
LABEL_7:
  v5 = qword_1E5DD3E3DA8;
  if ( v3 )
    v5 = v3;
  result = 1000;
  if ( v5 != qword_1E5DD3E3DA8 )
    return *(unsigned int *)(v5 + 20);
  return result;
}

