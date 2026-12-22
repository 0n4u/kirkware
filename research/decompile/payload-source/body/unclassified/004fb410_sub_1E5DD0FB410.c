// RVA 0x4fb410  size 171 B  kind function
// class -
// symbol sub_1E5DD0FB410  category unclassified
// body is Hex-Rays output, unmodified: 004fb410.c
// RVA 0x4FB410  EA 0x1E5DD0FB410  size 171
// name sub_1E5DD0FB410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB410(_DWORD *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  if ( *a1 )
  {
    v4 = -137;
  }
  else
  {
    if ( (a2 & 0x7F000000) == 0x2000000 )
    {
      memset(a1 + 2, 0, 0xE0u);
      result = sub_1E5DD114540(a1 + 2, a2);
      v4 = result;
      if ( (_DWORD)result )
      {
        if ( (_DWORD)result == -134 )
        {
          v4 = -134;
          goto LABEL_11;
        }
      }
      else
      {
        *a1 = 1;
      }
      if ( !(_DWORD)result )
        return result;
      goto LABEL_11;
    }
    v4 = -135;
  }
LABEL_11:
  if ( *a1 )
  {
    if ( *a1 == 1 )
      sub_1E5DD113FA0(a1 + 2);
    *a1 = 0;
  }
  return v4;
}

