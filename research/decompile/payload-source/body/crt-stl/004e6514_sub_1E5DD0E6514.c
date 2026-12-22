// RVA 0x4e6514  size 222 B  kind function
// class -
// symbol sub_1E5DD0E6514  category crt-stl
// body is Hex-Rays output, unmodified: 004e6514.c
// RVA 0x4E6514  EA 0x1E5DD0E6514  size 222
// name sub_1E5DD0E6514
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0E6514(UINT a1, int a2, const WCHAR *a3, int a4, CHAR *a5, int a6, const CHAR *a7, BOOL *a8)
{
  bool v10; // zf
  bool v11; // zf
  UINT v12; // eax
  DWORD v13; // edx
  BOOL *v15; // r8

  if ( a1 > 0xDEAC )
  {
    if ( a1 == 57005 || a1 == 57006 || a1 == 57007 || a1 == 57008 || a1 == 57009 || a1 == 57010 || a1 == 57011 )
      goto LABEL_25;
    v12 = a1 - 65000;
    v11 = a1 == 65000;
    goto LABEL_21;
  }
  if ( a1 == 57004 )
    goto LABEL_25;
  if ( a1 > 0xC433 )
  {
    if ( a1 == 50229 || a1 == 54936 )
      goto LABEL_25;
    v12 = a1 - 57002;
    v11 = a1 == 57002;
LABEL_21:
    if ( !v11 )
    {
      v10 = v12 == 1;
      goto LABEL_23;
    }
LABEL_25:
    v13 = 0;
    goto LABEL_26;
  }
  if ( a1 == 50227 || a1 == 42 || a1 == 50220 || a1 == 50221 || a1 == 50222 )
    goto LABEL_25;
  v10 = a1 == 50225;
LABEL_23:
  if ( v10 )
    goto LABEL_25;
  v13 = a2 & 0xFFFFFF7F;
LABEL_26:
  v15 = a8;
  if ( a1 - 65000 <= 1 )
  {
    v15 = nullptr;
    a7 = nullptr;
    if ( a8 )
      *a8 = 0;
  }
  return WideCharToMultiByte(a1, v13, a3, a4, a5, a6, a7, v15);
}

