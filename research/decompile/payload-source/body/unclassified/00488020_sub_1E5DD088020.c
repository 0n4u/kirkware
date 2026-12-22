// RVA 0x488020  size 306 B  kind function
// class -
// symbol sub_1E5DD088020  category unclassified
// body is Hex-Rays output, unmodified: 00488020.c
// RVA 0x488020  EA 0x1E5DD088020  size 306
// name sub_1E5DD088020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD088020(_QWORD *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rax

  result = sub_1E5DD087BF0(a1);
  if ( !(_DWORD)result )
  {
    v7 = a1[7];
    v8 = a1[6];
    if ( sub_1E5DD087EC0 != *(__int64 (__fastcall **)(__int64, __int64, __int64, int))(v7 + 16) )
      sub_1E5DD087A70(v7, v8);
    *(_QWORD *)(v7 + 16) = sub_1E5DD087EC0;
    if ( (a3 & 0xFFFFFFC0) != 0 )
    {
      sub_1E5DD087970((__int64)a1);
      return 8;
    }
    v9 = *(_QWORD *)v7;
    if ( !*(_QWORD *)v7 )
    {
      v9 = sub_1E5DD087470(96, v8);
      if ( !v9 )
      {
        sub_1E5DD087970((__int64)a1);
        return 5;
      }
      *(_QWORD *)v7 = v9;
      *(_QWORD *)(v7 + 24) = sub_1E5DD087D30;
      *(_QWORD *)(v7 + 32) = sub_1E5DD087E80;
      *(_QWORD *)(v7 + 48) = sub_1E5DD087EB0;
      *(_QWORD *)(v7 + 56) = sub_1E5DD087FC0;
      *(_QWORD *)v9 = 0;
      *(_QWORD *)(v9 + 8) = -1;
      *(_QWORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 24) = 0;
      *(_QWORD *)(v9 + 32) = 0;
      *(_QWORD *)(v9 + 40) = 0;
      *(_QWORD *)(v9 + 48) = 0;
      *(_QWORD *)(v9 + 56) = 0;
      *(_QWORD *)(v9 + 64) = 0;
      *(_QWORD *)(v9 + 72) = 0;
    }
    *(_DWORD *)(v9 + 88) = a3;
    *(_DWORD *)(v9 + 92) = 0;
    if ( !a2 )
      a2 = 1;
    *(_QWORD *)(v9 + 80) = a2;
    *(_BYTE *)(a1[7] + 96LL) = 1;
    *(_BYTE *)(a1[7] + 99LL) = 1;
    return 0;
  }
  return result;
}

