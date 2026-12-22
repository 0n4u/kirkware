// RVA 0x423260  size 175 B  kind function
// class -
// symbol sub_1E5DD023260  category unclassified
// body is Hex-Rays output, unmodified: 00423260.c
// RVA 0x423260  EA 0x1E5DD023260  size 175
// name sub_1E5DD023260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD023260(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  const char *v6; // r9
  __int64 result; // rax
  unsigned int v8; // edi

  v4 = a2 + 1688;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL);
  if ( v5 == 1 && (v6 = *(const char **)(v4 + 184)) != nullptr )
  {
    result = sub_1E5DD03E590(a1, v4, "SIZE %s", v6);
    if ( !(_DWORD)result )
    {
      sub_1E5DD0211D0(a1, 0x17u);
      return 0;
    }
  }
  else
  {
    if ( v5 && *(_QWORD *)(v4 + 184) )
    {
      v8 = sub_1E5DD03E590(a1, v4, "REST %d", 0);
      if ( !v8 )
      {
        sub_1E5DD0211D0(a1, 0x1Au);
        return 0;
      }
    }
    else
    {
      return (unsigned int)sub_1E5DD022BE0(a1, v4, a3);
    }
    return v8;
  }
  return result;
}

