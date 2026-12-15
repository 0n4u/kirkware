// RVA 0x123a90  size 167 B  kind function
// class -
// symbol sub_1E5DCD23A90  category unclassified
// body is Hex-Rays output, unmodified: 00123a90.c
// RVA 0x123A90  EA 0x1E5DCD23A90  size 167
// name sub_1E5DCD23A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD23A90(__int64 a1)
{
  __int64 v1; // rbx
  _BYTE *v3; // rbx
  _QWORD *Value; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    sub_1E5DCD15280(v1 + 112);
    sub_1E5DCC20360(v1 + 40);
    *(_QWORD *)(a1 + 16) = 0;
  }
  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value && (v5 = Value[1]) != 0 )
    {
      v6 = 0;
      v7 = 0;
      while ( *(_QWORD *)(v5 + 8 * v7) )
      {
        ++v6;
        if ( ++v7 >= 2 )
          goto LABEL_9;
      }
      *v3 = v3[240];
      *(_QWORD *)(v5 + 8LL * v6) = v3;
      *(_QWORD *)(a1 + 8) = 0;
    }
    else
    {
LABEL_9:
      sub_1E5DD0CD420(v3);
      *(_QWORD *)(a1 + 8) = 0;
    }
  }
}

