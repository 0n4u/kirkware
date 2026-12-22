// RVA 0x3fdba0  size 204 B  kind function
// class -
// symbol sub_1E5DCFFDBA0  category unclassified
// body is Hex-Rays output, unmodified: 003fdba0.c
// RVA 0x3FDBA0  EA 0x1E5DCFFDBA0  size 204
// name sub_1E5DCFFDBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFFDBA0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, __int64); // rax

  if ( a1 && *(_QWORD *)(a1 + 24) )
  {
    do
    {
      v4 = *(_QWORD *)(a1 + 8);
      if ( v4 )
      {
        v5 = *(_QWORD **)v4;
        if ( *(_QWORD *)v4 )
        {
          if ( v4 == *v5 )
          {
            v6 = *(_QWORD *)(v4 + 24);
            *v5 = v6;
            if ( v6 )
              *(_QWORD *)(*(_QWORD *)(v4 + 24) + 16LL) = 0;
            else
              v5[1] = 0;
          }
          else
          {
            v7 = *(_QWORD *)(v4 + 16);
            if ( v7 )
              *(_QWORD *)(v7 + 24) = *(_QWORD *)(v4 + 24);
            v8 = *(_QWORD *)(v4 + 24);
            v9 = *(_QWORD *)(v4 + 16);
            if ( v8 )
              *(_QWORD *)(v8 + 16) = v9;
            else
              v5[1] = v9;
          }
          --v5[3];
          v10 = *(_QWORD *)(v4 + 8);
          *(_QWORD *)(v4 + 8) = 0;
          *(_QWORD *)v4 = 0;
          *(_QWORD *)(v4 + 16) = 0;
          *(_QWORD *)(v4 + 24) = 0;
          v11 = (void (__fastcall *)(__int64, __int64))v5[2];
          if ( v11 )
            v11(a2, v10);
        }
      }
    }
    while ( *(_QWORD *)(a1 + 24) );
  }
}

