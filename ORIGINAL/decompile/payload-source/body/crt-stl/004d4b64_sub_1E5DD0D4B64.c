// RVA 0x4d4b64  size 193 B  kind function
// class -
// symbol sub_1E5DD0D4B64  category crt-stl
// body is Hex-Rays output, unmodified: 004d4b64.c
// RVA 0x4D4B64  EA 0x1E5DD0D4B64  size 193
// name sub_1E5DD0D4B64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4B64(int a1)
{
  __int64 v1; // rbx
  char v2; // cl
  __int64 v3; // rdi
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_BYTE *)(qword_1E5DD3E5CD0[v1 >> 6] + 72 * (v1 & 0x3F) + 56);
  if ( (v2 & 0x48) == 0 && v2 < 0 )
  {
    v3 = sub_1E5DD0D7A2C((unsigned int)v1, -1, 2);
    if ( v3 == -1 )
    {
      if ( *(_DWORD *)sub_1E5DD0C5C4C() != 131 )
        return *(unsigned int *)sub_1E5DD0C5C70();
    }
    else
    {
      v5 = 0;
      if ( !(unsigned int)sub_1E5DD0DA4D4((unsigned int)v1, &v5, 1)
        && v5 == 26
        && (unsigned int)sub_1E5DD0E689C((unsigned int)v1, v3) == -1
        || sub_1E5DD0D7A2C((unsigned int)v1, 0, 0) == -1 )
      {
        return *(unsigned int *)sub_1E5DD0C5C70();
      }
    }
  }
  return 0;
}

