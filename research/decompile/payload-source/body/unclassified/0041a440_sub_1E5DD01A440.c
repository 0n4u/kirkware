// RVA 0x41a440  size 283 B  kind function
// class -
// symbol sub_1E5DD01A440  category unclassified
// body is Hex-Rays output, unmodified: 0041a440.c
// RVA 0x41A440  EA 0x1E5DD01A440  size 283
// name sub_1E5DD01A440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01A440(_QWORD *a1, _BYTE *a2)
{
  __int64 result; // rax
  unsigned __int8 *v5; // rcx
  __int64 v6; // rbp
  char *v7; // rbx
  char v8; // al
  char v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  result = sub_1E5DD01B3E0();
  if ( !(_DWORD)result )
  {
    v5 = (unsigned __int8 *)a1[252];
    if ( v5 )
    {
      v6 = a1[57];
      result = sub_1E5DCFE5F00(v5, 0, (LPVOID *)(v6 + 64), nullptr, 3);
      if ( (_DWORD)result )
        return result;
      v7 = *(char **)(v6 + 64);
      v8 = *v7;
      if ( *v7 )
      {
        while ( v8 != 32 )
        {
          v8 = *++v7;
          if ( !v8 )
            goto LABEL_7;
        }
        *(_QWORD *)(v6 + 72) = off_1E5DD2F6DB0(v7);
        *v7 = 0;
        if ( !*(_QWORD *)(v6 + 72) )
          return 27;
      }
    }
LABEL_7:
    a1[32] = -1;
    sub_1E5DD0070E0((__int64)a1, 0);
    sub_1E5DD0070A0((__int64)a1, 0);
    sub_1E5DD0070F0((__int64)a1, -1);
    sub_1E5DD0070B0((__int64)a1, -1);
    result = sub_1E5DD01B700(a1, &v9, a2);
    if ( !(_DWORD)result && *a2 )
    {
      if ( *(_DWORD *)a1[57] )
        sub_1E5DD0337A0(a1);
      return 0;
    }
  }
  return result;
}

