// RVA 0x4e6ac4  size 246 B  kind function
// class -
// symbol sub_1E5DD0E6AC4  category unclassified
// body is Hex-Rays output, unmodified: 004e6ac4.c
// RVA 0x4E6AC4  EA 0x1E5DD0E6AC4  size 246
// name sub_1E5DD0E6AC4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E6AC4()
{
  DWORD CurrentDirectoryW; // eax
  unsigned int v1; // edi
  int v2; // edi
  DWORD v3; // esi
  WCHAR *v4; // rax
  WCHAR *v5; // rbx
  int v6; // ecx
  int v7; // edi
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(Buffer, 0, 0x20Au);
  CurrentDirectoryW = GetCurrentDirectoryW(0x105u, Buffer);
  if ( CurrentDirectoryW > 0x104 )
  {
    v3 = CurrentDirectoryW + 1;
    v4 = (WCHAR *)sub_1E5DD0E22D0(CurrentDirectoryW + 1, 2u);
    v1 = 0;
    v5 = v4;
    if ( v4 && GetCurrentDirectoryW(v3, v4) )
    {
      if ( *v5 && v5[1] == 58 )
      {
        v6 = *v5;
        v7 = v6 - 32;
        if ( (unsigned int)(v6 - 97) > 0x19 )
          v7 = *v5;
        v1 = v7 - 64;
      }
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 12;
    }
    sub_1E5DD0E06E0(v5);
  }
  else
  {
    v1 = 0;
    if ( Buffer[0] && Buffer[1] == 58 )
    {
      v2 = Buffer[0] - 32;
      if ( (unsigned int)Buffer[0] - 97 > 0x19 )
        v2 = Buffer[0];
      return (unsigned int)(v2 - 64);
    }
  }
  return v1;
}

