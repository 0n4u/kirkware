// RVA 0x4fa3e0  size 122 B  kind function
// class -
// symbol sub_1E5DD0FA3E0  category unclassified
// body is Hex-Rays output, unmodified: 004fa3e0.c
// RVA 0x4FA3E0  EA 0x1E5DD0FA3E0  size 122
// name sub_1E5DD0FA3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FA3E0(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // ebx
  char v3; // al
  unsigned int v4; // eax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !(_DWORD)a1 )
    return 0;
  result = sub_1E5DD116C40(a1, &v5);
  if ( !(_DWORD)result )
  {
    if ( *(_DWORD *)(v5 + 24) == 2 )
    {
      *(_DWORD *)(v5 + 24) = 3;
      v2 = 0;
      v3 = *(_BYTE *)(v5 + 4);
      if ( v3 == -1 )
      {
        v2 = -133;
      }
      else if ( v3 )
      {
        v2 = sub_1E5DD117260(*(unsigned int *)(v5 + 20));
      }
    }
    else
    {
      v2 = -151;
    }
    v4 = sub_1E5DD117110();
    if ( v4 )
      return v4;
    return v2;
  }
  return result;
}

