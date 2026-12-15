// RVA 0x487bf0  size 193 B  kind function
// class -
// symbol sub_1E5DD087BF0  category unclassified
// body is Hex-Rays output, unmodified: 00487bf0.c
// RVA 0x487BF0  EA 0x1E5DD087BF0  size 193
// name sub_1E5DD087BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087BF0(_QWORD *a1)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rax

  if ( !a1 )
    return 11;
  if ( !a1[7] )
  {
    v3 = a1[6];
    if ( v3 && *(_QWORD *)v3 )
      v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))v3)(*(_QWORD *)(v3 + 16), 1, 104);
    else
      v4 = (_QWORD *)sub_1E5DD0CB000(104);
    a1[7] = v4;
    if ( !v4 )
      return 5;
    *v4 = 0;
    v4[1] = -1;
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = 0;
    v4[5] = 0;
    v4[6] = 0;
    v4[7] = 0;
    v4[8] = 0;
    v4[9] = 0;
  }
  v5 = a1[7];
  *(_DWORD *)(v5 + 96) = 0;
  *(_BYTE *)(v5 + 100) = 0;
  *(_DWORD *)(a1[7] + 80LL) = 0;
  *(_BYTE *)(a1[7] + 101LL) = 0;
  a1[2] = 0;
  a1[5] = 0;
  return 0;
}

