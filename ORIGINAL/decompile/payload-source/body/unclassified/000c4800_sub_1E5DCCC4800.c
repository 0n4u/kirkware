// RVA 0xc4800  size 214 B  kind function
// class -
// symbol sub_1E5DCCC4800  category unclassified
// body is Hex-Rays output, unmodified: 000c4800.c
// RVA 0xC4800  EA 0x1E5DCCC4800  size 214
// name sub_1E5DCCC4800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4800(__int64 a1)
{
  UINT v2; // [rsp+24h] [rbp-34h]
  int v3; // [rsp+28h] [rbp-30h]

  if ( !hWnd || byte_1E5DD76BC18 || byte_1E5DD76BC19 )
    return 0;
  v3 = (int)qword_1E5DD3EA108(a1, 1);
  if ( (unsigned int)qword_1E5DD3EA160(a1, 2) )
    v2 = 256;
  else
    v2 = 257;
  PostMessageA(hWnd, v2, v3, 0);
  return 0;
}

