// RVA 0x3feed0  size 326 B  kind function
// class -
// symbol sub_1E5DCFFEED0  category unclassified
// body is Hex-Rays output, unmodified: 003feed0.c
// RVA 0x3FEED0  EA 0x1E5DCFFEED0  size 326
// name sub_1E5DCFFEED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFEED0(__int64 a1)
{
  __int64 result; // rax
  char v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF

  if ( !a1 || !*(_QWORD *)(a1 + 24) )
    return 2;
  if ( sub_1E5DCFE8980(a1 + 360) )
  {
    if ( (unsigned __int8)sub_1E5DD0335C0(a1) )
      return sub_1E5DD033530(a1);
  }
  else
  {
    result = sub_1E5DCFFF020(a1);
    if ( (_DWORD)result )
      return result;
    if ( !sub_1E5DCFE8980(a1 + 360) )
      return 81;
  }
  if ( !*(_BYTE *)(a1 + 478)
    || *(_BYTE *)(a1 + 479)
    || (result = sub_1E5DCFFF310(a1, (unsigned int)&v3, 0, 0, (__int64)&v4), !(_DWORD)result) )
  {
    if ( *(_BYTE *)(a1 + 481) || !*(_BYTE *)(a1 + 478) || !*(_BYTE *)(a1 + 479) )
      return 0;
    if ( !*(_BYTE *)(a1 + 493) )
      return sub_1E5DCFFF210(a1);
    result = sub_1E5DD0336E0(a1, &v3);
    if ( (_DWORD)result )
    {
      if ( !*(_BYTE *)(a1 + 494) )
        return result;
      sub_1E5DCFE9190(
        a1,
        "Shutdown send direction error: %d. Broken server? Proceeding as if everything is ok.",
        result);
      return sub_1E5DCFFF210(a1);
    }
    if ( v3 )
      return sub_1E5DCFFF210(a1);
    return 81;
  }
  return result;
}

