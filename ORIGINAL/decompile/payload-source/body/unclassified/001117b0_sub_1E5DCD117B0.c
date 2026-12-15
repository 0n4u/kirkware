// RVA 0x1117b0  size 212 B  kind function
// class -
// symbol sub_1E5DCD117B0  category unclassified
// body is Hex-Rays output, unmodified: 001117b0.c
// RVA 0x1117B0  EA 0x1E5DCD117B0  size 212
// name sub_1E5DCD117B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD117B0(__int64 a1)
{
  __int64 v2; // rdi
  _BYTE *v3; // rbx
  _QWORD *Value; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 232) )
      (**(void (***)(void))(v2 + 224))();
    if ( *(_QWORD *)(v2 + 176) )
      (**(void (__fastcall ***)(__int64))(v2 + 168))(v2 + 144);
    sub_1E5DCD04E60(v2 + 64);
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
          goto LABEL_13;
      }
      *v3 = v3[256];
      *(_QWORD *)(v5 + 8LL * v6) = v3;
    }
    else
    {
LABEL_13:
      sub_1E5DD0CD420(v3);
    }
    *(_QWORD *)(a1 + 8) = 0;
  }
}

