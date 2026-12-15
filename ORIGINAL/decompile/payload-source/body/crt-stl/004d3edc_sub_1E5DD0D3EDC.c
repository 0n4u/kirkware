// RVA 0x4d3edc  size 318 B  kind function
// class -
// symbol sub_1E5DD0D3EDC  category crt-stl
// body is Hex-Rays output, unmodified: 004d3edc.c
// RVA 0x4D3EDC  EA 0x1E5DD0D3EDC  size 318
// name sub_1E5DD0D3EDC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D3EDC()
{
  __int64 v0; // rcx
  unsigned int v1; // r14d
  int i; // ebx
  __int64 v3; // rsi
  __int64 v4; // rax
  int v5; // ebx
  __int64 j; // rdi
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rcx

  sub_1E5DD0DBA18(7);
  v1 = -1;
  for ( i = 0; i < 128; ++i )
  {
    v3 = qword_1E5DD3E5CD0[i];
    if ( !v3 )
    {
      v4 = sub_1E5DD0D3C2C(v0);
      qword_1E5DD3E5CD0[i] = v4;
      if ( v4 )
      {
        dword_1E5DD3E60D0 += 64;
        v5 = i << 6;
        sub_1E5DD0D3DCC(v5);
        *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)v5 >> 6] + 56) = 1;
        v1 = v5;
      }
      break;
    }
    for ( j = qword_1E5DD3E5CD0[i]; j != v3 + 4608; j += 72 )
    {
      if ( (*(_BYTE *)(j + 56) & 1) == 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)j);
        if ( (*(_BYTE *)(j + 56) & 1) == 0 )
        {
          v7 = (i << 6) + ((int)j - (int)v3) / 72;
          v8 = (__int64)v7 >> 6;
          v9 = 9LL * (v7 & 0x3F);
          *(_BYTE *)(qword_1E5DD3E5CD0[v8] + 8 * v9 + 56) = 1;
          *(_QWORD *)(qword_1E5DD3E5CD0[v8] + 8 * v9 + 40) = -1;
          v1 = v7;
          goto LABEL_14;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)j);
      }
    }
  }
LABEL_14:
  sub_1E5DD0DBA6C(7);
  return v1;
}

