// RVA 0x417110  size 297 B  kind function
// class -
// symbol sub_1E5DD017110  category unclassified
// body is Hex-Rays output, unmodified: 00417110.c
// RVA 0x417110  EA 0x1E5DD017110  size 297
// name sub_1E5DD017110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD017110(__int64 a1, const char *a2, int a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 result; // rax
  const char *v6; // r9
  const char *v7; // r8

  v4 = (int)a4;
  if ( *(_BYTE *)(a1 + 2649) )
  {
    switch ( a3 )
    {
      case 255:
        if ( a4 - 236 > 0x13 )
          return sub_1E5DCFE9190(a1, "%s IAC %d", a2, a4);
        else
          return sub_1E5DCFE9190(a1, "%s IAC %s", a2, (const char *)qword_1E5DD1B6F30[a4]);
      case 251:
        v6 = "WILL";
        break;
      case 252:
        v6 = "WONT";
        break;
      case 253:
        v6 = "DO";
        break;
      default:
        v6 = nullptr;
        if ( a3 == 254 )
          v6 = "DONT";
        if ( !v6 )
          return sub_1E5DCFE9190(a1, "%s %d %d", a2, a3, v4);
        break;
    }
    if ( (int)v4 > 39 )
    {
      if ( (_DWORD)v4 != 255 )
        return sub_1E5DCFE9190(a1, "%s %s %d", a2, v6, v4);
      v7 = "EXOPL";
    }
    else
    {
      v7 = off_1E5DD1B7550[v4];
      if ( !v7 )
        return sub_1E5DCFE9190(a1, "%s %s %d", a2, v6, v4);
    }
    return sub_1E5DCFE9190(a1, "%s %s %s", a2, v6, v7);
  }
  return result;
}

