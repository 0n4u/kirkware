// RVA 0x1ca3e0  size 104 B  kind function
// class -
// symbol sub_1E5DCDCA3E0  category unknown
// body is Hex-Rays output, unmodified: 001ca3e0.c
// RVA 0x1CA3E0  EA 0x1E5DCDCA3E0  size 104
// name sub_1E5DCDCA3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDCA3E0(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // rax
  int v5; // ecx

  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 888);
    if ( v3 )
    {
      if ( *(_BYTE *)(v3 + 183) )
      {
        v4 = *(_QWORD *)(a1 + 888);
        if ( v3 != v4 )
        {
          v5 = *(_DWORD *)(v3 + 20);
          if ( ((v5 & 0x8000000) != 0 || (v5 & 0x4000000) != 0 && (a2 & 0x20) == 0) && *(_QWORD *)(v4 + 888) != v3 )
          {
            while ( v4 != v3 )
            {
              v4 = *(_QWORD *)(v4 + 880);
              if ( !v4 )
                return v4;
            }
          }
        }
      }
    }
  }
  LOBYTE(v4) = 1;
  return v4;
}

