// RVA 0x41ba70  size 243 B  kind function
// class -
// symbol sub_1E5DD01BA70  category unclassified
// body is Hex-Rays output, unmodified: 0041ba70.c
// RVA 0x41BA70  EA 0x1E5DD01BA70  size 243
// name sub_1E5DD01BA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01BA70(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2[1948] || !(unsigned __int8)sub_1E5DD03EBD0(a2 + 1848, a1) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 0;
    return 0;
  }
  else
  {
    result = sub_1E5DD03F430(a2 + 1848, a1, (unsigned __int8)a2[1951], &v5);
    if ( !(_DWORD)result )
    {
      if ( v5 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1936LL) = 5;
      }
      else if ( a2[1950] || (a2[1945] & 1) == 0 )
      {
        sub_1E5DCFE9190(a1, "No known authentication mechanisms supported");
        return 67;
      }
      else
      {
        return sub_1E5DD01BDB0(a1, a2);
      }
    }
  }
  return result;
}

