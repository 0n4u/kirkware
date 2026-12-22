// RVA 0x3e5b50  size 106 B  kind function
// class -
// symbol sub_1E5DCFE5B50  category unclassified
// body is Hex-Rays output, unmodified: 003e5b50.c
// RVA 0x3E5B50  EA 0x1E5DCFE5B50  size 106
// name sub_1E5DCFE5B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE5B50()
{
  __int64 v0; // rdx
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&stru_1E5DD3E4018);
  if ( dword_1E5DD3E4010 || (LOBYTE(v0) = 1, !(unsigned int)sub_1E5DCFE5DE0(3, v0)) )
  {
    ReleaseSRWLockExclusive(&stru_1E5DD3E4018);
    v2 = sub_1E5DCFF3290(&v4);
    v3 = v4;
    if ( v2 )
      return 0;
    return v3;
  }
  else
  {
    ReleaseSRWLockExclusive(&stru_1E5DD3E4018);
    return 0;
  }
}

