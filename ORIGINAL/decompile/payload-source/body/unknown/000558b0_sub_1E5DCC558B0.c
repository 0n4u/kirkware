// RVA 0x558b0  size 111 B  kind function
// class -
// symbol sub_1E5DCC558B0  category unknown
// body is Hex-Rays output, unmodified: 000558b0.c
// RVA 0x558B0  EA 0x1E5DCC558B0  size 111
// name sub_1E5DCC558B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC558B0(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v4; // [rsp+28h] [rbp-10h]

  qword_1E5DD3EA458(a1);
  v4 = (unsigned __int64 *)sub_1E5DCC55920(a1, 0xFFFFFFFFLL);
  if ( !a3 )
    a3 = ~*(unsigned __int8 *)(a2 + 9);
  result = ((unsigned __int64)a3 << 47) | a2;
  *v4 = result;
  return result;
}

