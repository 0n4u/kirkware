// RVA 0x41cea0  size 192 B  kind function
// class -
// symbol sub_1E5DD01CEA0  category unclassified
// body is Hex-Rays output, unmodified: 0041cea0.c
// RVA 0x41CEA0  EA 0x1E5DD01CEA0  size 192
// name sub_1E5DD01CEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01CEA0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v6; // r9
  int i; // eax

  v3 = a2 + 1688;
  if ( !a3 )
  {
    if ( *(_BYTE *)(a2 + 965) )
    {
      if ( !(unsigned int)sub_1E5DD03E590(a1, a2 + 1688, "%s", "QUIT") )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 10;
        for ( i = 0; *(_DWORD *)(v3 + 160); i = sub_1E5DD03E790(a1, v3, 1, v6) )
        {
          if ( i )
            break;
          LOBYTE(v6) = 1;
        }
      }
    }
  }
  sub_1E5DD03E190(v3);
  sub_1E5DD03EBF0(a2, *(unsigned __int16 *)(v3 + 212));
  off_1E5DD2F6DA0(*(LPVOID *)(v3 + 224));
  *(_QWORD *)(v3 + 224) = 0;
  return 0;
}

