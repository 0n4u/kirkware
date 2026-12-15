// RVA 0x3ac150  size 207 B  kind function
// class -
// symbol sub_1E5DCFAC150  category unclassified
// body is Hex-Rays output, unmodified: 003ac150.c
// RVA 0x3AC150  EA 0x1E5DCFAC150  size 207
// name sub_1E5DCFAC150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAC150(unsigned int *a1, __int64 *a2)
{
  __int16 v4; // cx
  unsigned int v5; // eax
  __int64 result; // rax

  if ( (unsigned int)sub_1E5DCF7AAD0((__int64)a2, *a1) )
    return 2;
  if ( (unsigned int)sub_1E5DCF7A4A0(a2, byte_1E5DD19B730, (__int64)(a1 + 1)) )
    return 2;
  v4 = *((_WORD *)a1 + 2);
  if ( v4 != 512 && v4 != 768 )
    return 2;
  v5 = 118;
  if ( v4 == 768 )
    v5 = 148;
  if ( a1[2] < v5 )
    return 2;
  if ( v4 == 512 )
  {
    *(_QWORD *)(a1 + 33) = 0;
    a1[35] = 0;
  }
  if ( (a1[18] & 1) != 0 )
    return 2;
  result = sub_1E5DCF7AAD0((__int64)a2, *a1);
  if ( !(_DWORD)result )
    return sub_1E5DCF79FB0(a2, a1[2], (_QWORD *)a1 + 20);
  return result;
}

