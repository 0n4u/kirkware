// RVA 0x4d20c4  size 159 B  kind function
// class -
// symbol sub_1E5DD0D20C4  category crt-stl
// body is Hex-Rays output, unmodified: 004d20c4.c
// RVA 0x4D20C4  EA 0x1E5DD0D20C4  size 159
// name sub_1E5DD0D20C4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D20C4(__int64 a1)
{
  unsigned __int8 *v2; // rcx
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(unsigned __int8 **)(a1 + 8);
  if ( (unsigned __int8)(*v2 - 48) > 9u )
  {
    if ( (unsigned __int8)(*v2 - 97) > 0x19u )
    {
      if ( (unsigned __int8)(*v2 - 65) > 0x19u )
        return 1;
      v3 = (char)*v2 - 55;
    }
    else
    {
      v3 = (char)*v2 - 87;
    }
  }
  else
  {
    v3 = (char)*v2 - 48;
  }
  if ( v3 > 9 )
    return 1;
  v7 = 0;
  v4 = sub_1E5DD0C6CB4(v2, (unsigned __int8 *)&v7, 10);
  if ( v4 )
  {
    v5 = v7;
    if ( v7 != *(_QWORD *)(a1 + 8) )
    {
      *(_QWORD *)(a1 + 32) = v4;
      *(_QWORD *)(a1 + 8) = v5;
      return 1;
    }
  }
  *(_DWORD *)(a1 + 20) = 0;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_BYTE *)(a1 + 26) = 0;
  *(_BYTE *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 16) = 22;
  return 0;
}

