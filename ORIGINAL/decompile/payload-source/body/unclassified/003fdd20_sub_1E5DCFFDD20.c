// RVA 0x3fdd20  size 172 B  kind function
// class -
// symbol sub_1E5DCFFDD20  category unclassified
// body is Hex-Rays output, unmodified: 003fdd20.c
// RVA 0x3FDD20  EA 0x1E5DCFFDD20  size 172
// name sub_1E5DCFFDD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFFDD20(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r8
  __int64 *v4; // rdx
  __int64 v5; // rax
  __int64 *v6; // r9
  __int64 v7; // r10
  __int64 v8; // r10
  __int64 v9; // r10
  void (__fastcall *v10)(__int64, __int64); // rax

  if ( a1 )
  {
    v3 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 )
    {
      v4 = (__int64 *)(a1 + 24);
      if ( a1 == *v3 )
      {
        v5 = *v4;
        *v3 = *v4;
        if ( v5 )
        {
          v6 = (__int64 *)(a1 + 16);
          *(_QWORD *)(*v4 + 16) = 0;
        }
        else
        {
          v3[1] = 0;
          v6 = (__int64 *)(a1 + 16);
        }
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 16);
        v6 = (__int64 *)(a1 + 16);
        if ( v7 )
          *(_QWORD *)(v7 + 24) = *v4;
        v8 = *v6;
        if ( *v4 )
          *(_QWORD *)(*v4 + 16) = v8;
        else
          v3[1] = v8;
      }
      --v3[3];
      v9 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0;
      *(_QWORD *)a1 = 0;
      *v6 = 0;
      *v4 = 0;
      v10 = (void (__fastcall *)(__int64, __int64))v3[2];
      if ( v10 )
        v10(a2, v9);
    }
  }
}

