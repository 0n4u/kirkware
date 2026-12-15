// RVA 0x39ed50  size 142 B  kind function
// class -
// symbol sub_1E5DCF9ED50  category unclassified
// body is Hex-Rays output, unmodified: 0039ed50.c
// RVA 0x39ED50  EA 0x1E5DCF9ED50  size 142
// name sub_1E5DCF9ED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9ED50(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rax
  __int64 (__fastcall **v4)(__int64); // rax
  __int64 (__fastcall *v5)(__int64); // rax

  v2 = *(_QWORD *)(a1 + 1000);
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    if ( *(_QWORD *)(a1 + 720) )
    {
      v3 = (_QWORD *)sub_1E5DCF75B70(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 8LL), (__int64)"sfnt");
      v4 = (__int64 (__fastcall **)(__int64))sub_1E5DCF7CFC0(v3, (__int64)"postscript-font-name", 0);
      if ( v4 )
      {
        v5 = *v4;
        if ( v5 )
          return v5(a1);
      }
    }
  }
  if ( v2 )
    return *(_QWORD *)(v2 + 1456);
  return 0;
}

