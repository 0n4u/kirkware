// RVA 0x4eeec4  size 250 B  kind function
// class -
// symbol sub_1E5DD0EEEC4  category crt-stl
// body is Hex-Rays output, unmodified: 004eeec4.c
// RVA 0x4EEEC4  EA 0x1E5DD0EEEC4  size 250
// name sub_1E5DD0EEEC4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EEEC4(unsigned __int16 a1, __int128 *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned __int16 v4; // dx
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  char v8; // [rsp+48h] [rbp-8h]
  unsigned __int16 v9; // [rsp+60h] [rbp+10h] BYREF
  unsigned __int16 v10; // [rsp+70h] [rbp+20h] BYREF

  v9 = a1;
  result = 0xFFFF;
  if ( a1 == 0xFFFF )
    return result;
  sub_1E5DD0C6E88(&v6, a2);
  if ( *(_DWORD *)(v7 + 12) != 65001 )
  {
    v4 = v9;
    if ( v9 < 0x100u )
    {
      if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v9 + 2) & 1) == 0 )
      {
        v4 = (unsigned __int8)v9;
        goto LABEL_15;
      }
      v3 = (unsigned __int8)v9;
      goto LABEL_10;
    }
    if ( !*(_QWORD *)(v7 + 312) )
      goto LABEL_15;
LABEL_13:
    v10 = 0;
    v5 = sub_1E5DD0EF9E4(*(_QWORD *)(v7 + 312), 256, (unsigned int)&v9, 1, (__int64)&v10, 1);
    v4 = v9;
    if ( v5 )
      v4 = v10;
    goto LABEL_15;
  }
  if ( v9 >= 0x80u )
    goto LABEL_13;
  if ( (*((_BYTE *)&unk_1E5DD1F70F0 + 2 * (unsigned __int8)v9 + 2) & 1) != 0 )
  {
    v3 = (unsigned __int8)v9;
LABEL_10:
    v4 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 272) + v3);
    goto LABEL_15;
  }
  v4 = (unsigned __int8)v9;
LABEL_15:
  if ( v8 )
    *(_DWORD *)(v6 + 936) &= ~2u;
  return v4;
}

