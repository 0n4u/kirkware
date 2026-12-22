// RVA 0x118750  size 300 B  kind function
// class -
// symbol sub_1E5DCD18750  category unclassified
// body is Hex-Rays output, unmodified: 00118750.c
// RVA 0x118750  EA 0x1E5DCD18750  size 300
// name sub_1E5DCD18750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD18750(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  bool v5; // zf
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int16 v10; // [rsp+58h] [rbp+10h] BYREF

  result = *(unsigned int *)(a1 + 972);
  if ( (_DWORD)a2 != 11 )
  {
    if ( (_DWORD)result )
      return result;
    if ( *(_BYTE *)(a1 + 977) )
    {
      *(_BYTE *)(a1 + 977) = 0;
      v6 = 0;
      LOBYTE(v6) = 0;
      v7 = 0;
      v8 = 15;
      sub_1E5DCD0F880(a1, 1007, &v6);
      v4 = *(_QWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 972) = 1;
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v4 + 256) + *sub_1E5DCCD6C60(&v9);
    }
    v10 = 1007;
    goto LABEL_12;
  }
  if ( !(_DWORD)result )
  {
    if ( *(_BYTE *)(a1 + 977) )
    {
      *(_BYTE *)(a1 + 977) = 0;
      v6 = 0;
      LOBYTE(v6) = 0;
      v7 = 0;
      v8 = 15;
      sub_1E5DCD0F880(a1, 1002, &v6);
    }
    v10 = 1002;
LABEL_12:
    v5 = *(_BYTE *)(a1 + 976) == 0;
    result = (__int64)&v10;
    *((_QWORD *)&v6 + 1) = &v10;
    *(_QWORD *)&v6 = a1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 976) = 0;
      return sub_1E5DCD0F400((__int64 *)&v6);
    }
    return result;
  }
  if ( (_DWORD)result == 1 )
    return sub_1E5DCD0CD10(a1, a2);
  return result;
}

