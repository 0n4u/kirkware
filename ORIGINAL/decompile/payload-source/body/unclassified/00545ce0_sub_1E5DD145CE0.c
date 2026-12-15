// RVA 0x545ce0  size 91 B  kind function
// class -
// symbol sub_1E5DD145CE0  category unclassified
// body is Hex-Rays output, unmodified: 00545ce0.c
// RVA 0x545CE0  EA 0x1E5DD145CE0  size 91
// name sub_1E5DD145CE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD145CE0(int *a1, char *a2, int a3)
{
  int result; // eax
  int Error; // eax
  int v5; // ecx

  if ( *a1 < 0 )
    return -69;
  result = recv(*a1, a2, a3, 0);
  if ( result < 0 )
  {
    if ( WSAGetLastError() == 10035 )
    {
      return -26880;
    }
    else
    {
      Error = WSAGetLastError();
      v5 = -76;
      if ( Error == 10054 )
        return -80;
      return v5;
    }
  }
  return result;
}

