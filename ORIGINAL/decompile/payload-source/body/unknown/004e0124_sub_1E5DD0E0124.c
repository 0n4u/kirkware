// RVA 0x4e0124  size 243 B  kind function
// class -
// symbol sub_1E5DD0E0124  category unknown
// body is Hex-Rays output, unmodified: 004e0124.c
// RVA 0x4E0124  EA 0x1E5DD0E0124  size 243
// name sub_1E5DD0E0124
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E0124(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax

  v3 = a1;
  if ( *((_DWORD *)a2 + 4) )
    return 0;
  v4 = 2;
  if ( a2[1] != 2 || !(unsigned __int8)sub_1E5DD0E02A8(*a2) )
  {
    if ( a2[1] == 3 )
    {
      v5 = *a2;
      v6 = 0;
      while ( 1 )
      {
        v7 = *(unsigned __int16 *)(v5 + 2 * v6);
        v8 = sub_1E5DD0DC1BC(a1, v4);
        a1 = 255;
        if ( (unsigned __int16)v7 > 0xFFu || (*(_WORD *)(v8 + 2 * v7) & 4) == 0 )
          break;
        if ( (unsigned __int64)++v6 >= 3 )
          goto LABEL_9;
      }
    }
    return 0;
  }
LABEL_9:
  if ( (unsigned int)sub_1E5DD0EBCF0(v3 + 128, 64, *a2, a2[1])
    || (unsigned int)sub_1E5DD0EBBB0(v3 + 288, 85, "-", 1)
    || (unsigned int)sub_1E5DD0EBBB0(v3 + 288, 85, *a2, a2[1]) )
  {
    invalid_parameter_noinfo_noreturn();
  }
  return 1;
}

