// RVA 0x532d60  size 253 B  kind function
// class -
// symbol sub_1E5DD132D60  category unclassified
// body is Hex-Rays output, unmodified: 00532d60.c
// RVA 0x532D60  EA 0x1E5DD132D60  size 253
// name sub_1E5DD132D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132D60(__int64 a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v6; // r15
  __int64 result; // rax
  size_t v8; // rdi

  v6 = (unsigned __int8)sub_1E5DD101B90(*(_QWORD *)a1);
  if ( a3 > 0x400 )
    return 4294967293LL;
  if ( !*(_QWORD *)(a1 + 112)
    || *(_DWORD *)(a1 + 104) != 1 && *(_DWORD *)(a1 + 88) <= *(_DWORD *)(a1 + 108)
    || (result = sub_1E5DD132BD0(a1, nullptr, 0, 0), !(_DWORD)result) )
  {
    if ( a3 )
    {
      while ( 1 )
      {
        v8 = a3;
        if ( a3 > v6 )
          v8 = v6;
        result = sub_1E5DD101C90((_QWORD *)a1);
        if ( (_DWORD)result )
          break;
        result = sub_1E5DD101E40((_QWORD *)a1, a1 + 24, v6);
        if ( (_DWORD)result )
          break;
        result = sub_1E5DD101BB0((__int64 *)a1, a1 + 24);
        if ( (_DWORD)result )
          break;
        memmove(a2, (const void *)(a1 + 24), v8);
        a2 += v8;
        a3 -= v8;
        if ( !a3 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      result = sub_1E5DD132F00(a1, 0, 0);
      if ( !(_DWORD)result )
        ++*(_DWORD *)(a1 + 88);
    }
  }
  return result;
}

