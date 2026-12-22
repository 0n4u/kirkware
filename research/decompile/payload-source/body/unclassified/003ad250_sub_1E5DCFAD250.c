// RVA 0x3ad250  size 149 B  kind function
// class -
// symbol sub_1E5DCFAD250  category unclassified
// body is Hex-Rays output, unmodified: 003ad250.c
// RVA 0x3AD250  EA 0x1E5DCFAD250  size 149
// name sub_1E5DCFAD250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAD250(__int64 *a1, int a2, _WORD *a3)
{
  bool v4; // zf
  unsigned __int8 *v5; // rdx
  __int64 result; // rax
  unsigned __int8 v7; // [rsp+48h] [rbp+20h] BYREF
  unsigned __int8 v8; // [rsp+49h] [rbp+21h]
  unsigned __int8 v9; // [rsp+4Ah] [rbp+22h]
  unsigned __int8 v10; // [rsp+4Bh] [rbp+23h]
  unsigned __int8 v11; // [rsp+4Ch] [rbp+24h]

  if ( (a2 & 0xFFFFFF00) != 0 )
  {
    result = sub_1E5DCF7A4A0(a1, byte_1E5DD19BA48, (__int64)&v7);
    if ( !(_DWORD)result )
    {
      *a3 = v7 - 128;
      a3[1] = v8 - 128;
      a3[2] = v9 - 128;
      a3[3] = v10 - 128;
      a3[4] = v11 - 128;
      a3[5] = 0;
      return 0;
    }
  }
  else
  {
    v4 = (a2 & 4) == 0;
    v5 = (unsigned __int8 *)&unk_1E5DD19BA08;
    if ( !v4 )
      v5 = (unsigned __int8 *)&unk_1E5DD19BA28;
    return sub_1E5DCF7A4A0(a1, v5, (__int64)a3);
  }
  return result;
}

