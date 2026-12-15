// RVA 0x4de800  size 103 B  kind function
// class -
// symbol sub_1E5DD0DE800  category crt-stl
// body is Hex-Rays output, unmodified: 004de800.c
// RVA 0x4DE800  EA 0x1E5DD0DE800  size 103
// name sub_1E5DD0DE800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

wchar_t **__fastcall sub_1E5DD0DE800(__int64 a1, __int64 a2)
{
  wchar_t **result; // rax
  wchar_t **v5; // rcx

  if ( *(_QWORD *)(a1 + 144) )
  {
    result = (wchar_t **)sub_1E5DD0EAB04();
    v5 = *(wchar_t ***)(a1 + 144);
    if ( v5 != (wchar_t **)qword_1E5DD3E5C98 )
    {
      result = &off_1E5DD2F92A0;
      if ( v5 != &off_1E5DD2F92A0 && !*((_DWORD *)v5 + 4) )
        result = (wchar_t **)sub_1E5DD0EA904(v5);
    }
  }
  *(_QWORD *)(a1 + 144) = a2;
  if ( a2 )
    return (wchar_t **)sub_1E5DD0EA878(a2);
  return result;
}

