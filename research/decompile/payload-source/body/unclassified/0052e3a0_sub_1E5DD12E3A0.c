// RVA 0x52e3a0  size 195 B  kind function
// class -
// symbol sub_1E5DD12E3A0  category unclassified
// body is Hex-Rays output, unmodified: 0052e3a0.c
// RVA 0x52E3A0  EA 0x1E5DD12E3A0  size 195
// name sub_1E5DD12E3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E3A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 232);
  if ( v4 == 1 )
  {
    *(_DWORD *)(a1 + 232) = 2;
    result = sub_1E5DD12E190(a1);
    if ( (_DWORD)result )
      return result;
  }
  else if ( v4 != 2 )
  {
    return 4294967212LL;
  }
  *(_QWORD *)(a1 + 224) += a2;
  if ( *(_DWORD *)(a1 + 236) )
  {
    result = sub_1E5DD132870(a1 + 136, a3);
    if ( !(_DWORD)result )
      return sub_1E5DD131480(a1, a2, a3, a4);
  }
  else
  {
    result = sub_1E5DD131480(a1, a2, a3, a4);
    if ( !(_DWORD)result )
      return sub_1E5DD132870(a1 + 136, a4);
  }
  return result;
}

