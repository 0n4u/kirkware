// RVA 0x3b63b0  size 100 B  kind function
// class -
// symbol sub_1E5DCFB63B0  category unclassified
// body is Hex-Rays output, unmodified: 003b63b0.c
// RVA 0x3B63B0  EA 0x1E5DCFB63B0  size 100
// name sub_1E5DCFB63B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB63B0(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r9
  unsigned __int8 *v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ecx

  sub_1E5DCFB6420(a1, a2, a3, a1);
  if ( v3[6] >= 2 )
    return 0;
  v5 = *(unsigned __int8 **)v3;
  v6 = *((_QWORD *)v3 + 2);
  v7 = *(_QWORD *)v3 - 1LL;
  while ( 1 )
  {
    if ( (unsigned __int64)v5 >= v6 )
    {
LABEL_8:
      v3[6] = 3;
      return v7;
    }
    v8 = *v5;
    *(_QWORD *)v3 = ++v5;
    if ( v8 == 13 || v8 == 10 )
      break;
    if ( (_BYTE)v8 == 26 )
      goto LABEL_8;
  }
  v3[6] = 2;
  return v7;
}

