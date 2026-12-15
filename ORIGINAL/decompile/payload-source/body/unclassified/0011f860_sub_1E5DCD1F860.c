// RVA 0x11f860  size 158 B  kind function
// class -
// symbol sub_1E5DCD1F860  category unclassified
// body is Hex-Rays output, unmodified: 0011f860.c
// RVA 0x11F860  EA 0x1E5DCD1F860  size 158
// name sub_1E5DCD1F860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1F860(__int64 a1)
{
  __int64 v2; // rcx
  _BYTE *v3; // rbx
  _QWORD *Value; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    sub_1E5DCD04E60(v2 + 16);
    *(_QWORD *)(a1 + 16) = 0;
  }
  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value && (v5 = Value[1]) != 0 )
    {
      v6 = 4;
      v7 = 4;
      while ( *(_QWORD *)(v5 + 8 * v7) )
      {
        ++v6;
        if ( ++v7 >= 6 )
          goto LABEL_9;
      }
      *v3 = v3[104];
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

