// RVA 0x104250  size 60 B  kind function
// class -
// symbol std::_Associated_state_int_::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 00104250.c
// RVA 0x104250  EA 0x1E5DCD04250  size 60
// name std::_Associated_state_int_::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Associated_state_int_::vfunc5(__int64 a1, __int64 *a2, char a3)
{
  _DWORD *v3; // r9
  __int64 v4; // rcx
  __int64 v6; // rdx

  *(_BYTE *)(a1 + 193) = 1;
  v3 = (_DWORD *)(a1 + 188);
  v4 = a1 + 112;
  if ( a3 )
  {
    v6 = *a2;
    *a2 = 0;
    *((_BYTE *)a2 + 8) = 0;
    return sub_1E5DD0A0520(v4, v6, v3);
  }
  else
  {
    *v3 = 1;
    return sub_1E5DD0A2848(v4);
  }
}

