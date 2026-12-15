// RVA 0x120f90  size 144 B  kind function
// class -
// symbol sub_1E5DCD20F90  category unclassified
// body is Hex-Rays output, unmodified: 00120f90.c
// RVA 0x120F90  EA 0x1E5DCD20F90  size 144
// name sub_1E5DCD20F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD20F90(__int64 a1)
{
  _BYTE *v2; // rdi
  _QWORD *Value; // rax
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v6; // rax

  if ( *(_QWORD *)(a1 + 16) )
    *(_QWORD *)(a1 + 16) = 0;
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value && (v4 = Value[1]) != 0 )
    {
      v5 = 0;
      v6 = 0;
      while ( *(_QWORD *)(v4 + 8 * v6) )
      {
        ++v5;
        if ( ++v6 >= 2 )
          goto LABEL_9;
      }
      *v2 = v2[48];
      *(_QWORD *)(v4 + 8LL * v5) = v2;
      *(_QWORD *)(a1 + 8) = 0;
    }
    else
    {
LABEL_9:
      sub_1E5DD0CD420(v2);
      *(_QWORD *)(a1 + 8) = 0;
    }
  }
}

