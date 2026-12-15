// RVA 0x41d620  size 230 B  kind function
// class -
// symbol sub_1E5DD01D620  category unclassified
// body is Hex-Rays output, unmodified: 0041d620.c
// RVA 0x41D620  EA 0x1E5DD01D620  size 230
// name sub_1E5DD01D620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D620(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  char v6; // al
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0;
  if ( !(unsigned __int8)sub_1E5DD03EBD0(a2 + 1872, a1) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 0;
    return 0;
  }
  if ( (*(_BYTE *)(a2 + 1920) & *(_BYTE *)(a2 + 1921) & 4) == 0 )
    goto LABEL_7;
  v4 = sub_1E5DD03F430(a2 + 1872, a1, 0, &v7);
  if ( !v4 )
  {
    if ( v7 == 1 )
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 5;
LABEL_7:
    if ( !v7 )
    {
      v6 = *(_BYTE *)(a2 + 1921) & *(_BYTE *)(a2 + 1920);
      if ( (v6 & 2) != 0 )
      {
        return (unsigned int)sub_1E5DD01D4B0(a1, a2);
      }
      else if ( (v6 & 1) != 0 )
      {
        return (unsigned int)sub_1E5DD01D820(a1, a2);
      }
      else
      {
        sub_1E5DCFE9190(a1, "No known authentication mechanisms supported");
        return 67;
      }
    }
  }
  return v4;
}

