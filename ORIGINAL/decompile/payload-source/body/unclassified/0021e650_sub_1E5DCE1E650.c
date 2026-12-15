// RVA 0x21e650  size 164 B  kind function
// class -
// symbol sub_1E5DCE1E650  category unclassified
// body is Hex-Rays output, unmodified: 0021e650.c
// RVA 0x21E650  EA 0x1E5DCE1E650  size 164
// name sub_1E5DCE1E650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE1E650()
{
  __int64 v0; // rdx
  __int64 v1; // rax
  __int64 v2; // rcx
  bool v3; // zf

  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_WORD *)(v0 + 194) == *(_WORD *)(v0 + 196) && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19384) )
  {
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 19369) )
    {
      if ( !*(_DWORD *)(qword_1E5DD3EA8C8 + 19448) && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19576) )
      {
        v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
        if ( v1 )
        {
          if ( *(_QWORD *)(v1 + 912) == v0 && *(_DWORD *)(*(_QWORD *)(v0 + 872) + 436LL) == 1 )
          {
            sub_1E5DCDD8280(*(_DWORD *)(qword_1E5DD3EA8C8 + 19168) - 1, 1u);
            v2 = qword_1E5DD3EA8C8;
            v3 = *(_BYTE *)(qword_1E5DD3EA8C8 + 19301) == 0;
            *(_WORD *)(qword_1E5DD3EA8C8 + 19368) = 0;
            *(_BYTE *)(v2 + 19300) = !v3;
          }
        }
      }
    }
  }
  sub_1E5DCDD8650();
}

