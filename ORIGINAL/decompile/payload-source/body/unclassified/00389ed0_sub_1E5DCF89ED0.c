// RVA 0x389ed0  size 327 B  kind function
// class -
// symbol sub_1E5DCF89ED0  category unclassified
// body is Hex-Rays output, unmodified: 00389ed0.c
// RVA 0x389ED0  EA 0x1E5DCF89ED0  size 327
// name sub_1E5DCF89ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89ED0(__int64 a1)
{
  int v1; // r9d
  int v3; // r8d
  _WORD *v4; // r10
  __int64 (__fastcall *v5)(); // rax
  __int64 (__fastcall *v6)(); // rcx
  __int64 (__fastcall *v7)(); // rax
  __int64 result; // rax

  v1 = *(__int16 *)(a1 + 462);
  if ( *(_WORD *)(a1 + 462) == 0x4000 )
  {
    v3 = *(__int16 *)(a1 + 458);
  }
  else
  {
    v3 = *(__int16 *)(a1 + 460);
    if ( *(_WORD *)(a1 + 464) != 0x4000 )
      v3 = (v1 * *(__int16 *)(a1 + 458) + *(__int16 *)(a1 + 464) * v3) >> 14;
  }
  *(_DWORD *)(a1 + 832) = v3;
  v4 = (_WORD *)(a1 + 460);
  v5 = sub_1E5DCF8C540;
  if ( *(_WORD *)(a1 + 458) == 0x4000 )
  {
    v6 = sub_1E5DCF8C540;
  }
  else
  {
    v6 = sub_1E5DCF8C4A0;
    if ( *v4 == 0x4000 )
      v6 = sub_1E5DCF8C550;
  }
  *(_QWORD *)(a1 + 848) = v6;
  if ( *(_WORD *)(a1 + 454) != 0x4000 )
  {
    v5 = sub_1E5DCF8A2F0;
    if ( *(_WORD *)(a1 + 456) == 0x4000 )
      v5 = sub_1E5DCF8C550;
  }
  *(_QWORD *)(a1 + 856) = v5;
  *(_QWORD *)(a1 + 872) = sub_1E5DCF8A0E0;
  *(_QWORD *)(a1 + 880) = sub_1E5DCF8A1C0;
  if ( v3 == 0x4000 )
  {
    if ( (_WORD)v1 == 0x4000 )
    {
      *(_QWORD *)(a1 + 872) = sub_1E5DCF8A260;
      v7 = sub_1E5DCF8A240;
    }
    else
    {
      if ( *(_WORD *)(a1 + 464) != 0x4000 )
        goto LABEL_18;
      *(_QWORD *)(a1 + 872) = sub_1E5DCF8A2A0;
      v7 = sub_1E5DCF8A250;
    }
    *(_QWORD *)(a1 + 880) = v7;
  }
LABEL_18:
  *(_DWORD *)(a1 + 420) = 0;
  result = (unsigned int)-v3;
  if ( v3 > 0 )
    result = (unsigned int)v3;
  if ( (int)result < 1024 )
    *(_DWORD *)(a1 + 832) = 0x4000;
  return result;
}

