// RVA 0x10f580  size 278 B  kind function
// class -
// symbol sub_1E5DCD0F580  category unclassified
// body is Hex-Rays output, unmodified: 0010f580.c
// RVA 0x10F580  EA 0x1E5DCD0F580  size 278
// name sub_1E5DCD0F580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0F580(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 result; // rax
  bool v7; // zf
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = sub_1E5DCCE31C0(a1 + 456, a2, a3);
  *(_QWORD *)(a1 + 560) -= v4;
  *(_QWORD *)(a1 + 552) += v4;
  if ( *(_DWORD *)(a1 + 520) != 3 )
    return sub_1E5DCD0F6A0(a1);
  if ( (unsigned int)sub_1E5DCCE3CD0((unsigned int *)(a1 + 600), a1 + 496) == 1 )
    return sub_1E5DCD14490(a1, a1 + 496);
  result = *(unsigned int *)(a1 + 972);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1 )
      return sub_1E5DCD0CD10(a1, v5);
  }
  else
  {
    if ( *(_BYTE *)(a1 + 977) )
    {
      *(_BYTE *)(a1 + 977) = 0;
      v8 = 0;
      LOBYTE(v8) = 0;
      v9 = 0;
      v10 = 15;
      sub_1E5DCD0F880(a1, 1002, &v8);
    }
    v7 = *(_BYTE *)(a1 + 976) == 0;
    result = (__int64)&v11;
    *((_QWORD *)&v8 + 1) = &v11;
    v11 = 1002;
    *(_QWORD *)&v8 = a1;
    if ( !v7 )
    {
      *(_BYTE *)(a1 + 976) = 0;
      return sub_1E5DCD0F400((__int64 *)&v8);
    }
  }
  return result;
}

