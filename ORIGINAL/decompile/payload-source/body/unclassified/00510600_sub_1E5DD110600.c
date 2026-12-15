// RVA 0x510600  size 71 B  kind function
// class -
// symbol sub_1E5DD110600  category unclassified
// body is Hex-Rays output, unmodified: 00510600.c
// RVA 0x510600  EA 0x1E5DD110600  size 71
// name sub_1E5DD110600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110600(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx

  if ( a1 )
  {
    sub_1E5DD1103E0(a1);
    result = sub_1E5DD107710(a1 + 192);
    v3 = a1 + 208;
    if ( v3 )
    {
      sub_1E5DD107710(v3);
      sub_1E5DD107710(v3 + 16);
      return sub_1E5DD107710(v3 + 32);
    }
  }
  return result;
}

