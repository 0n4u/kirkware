// RVA 0x519b70  size 118 B  kind function
// class -
// symbol sub_1E5DD119B70  category unclassified
// body is Hex-Rays output, unmodified: 00519b70.c
// RVA 0x519B70  EA 0x1E5DD119B70  size 118
// name sub_1E5DD119B70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD119B70(unsigned __int8 *a1)
{
  __int64 result; // rax

  *a1 = byte_1E5DD210070[(unsigned __int64)*a1 >> 1];
  a1[1] = byte_1E5DD210070[(unsigned __int64)a1[1] >> 1];
  a1[2] = byte_1E5DD210070[(unsigned __int64)a1[2] >> 1];
  a1[3] = byte_1E5DD210070[(unsigned __int64)a1[3] >> 1];
  a1[4] = byte_1E5DD210070[(unsigned __int64)a1[4] >> 1];
  a1[5] = byte_1E5DD210070[(unsigned __int64)a1[5] >> 1];
  a1[6] = byte_1E5DD210070[(unsigned __int64)a1[6] >> 1];
  result = byte_1E5DD210070[(unsigned __int64)a1[7] >> 1];
  a1[7] = result;
  return result;
}

