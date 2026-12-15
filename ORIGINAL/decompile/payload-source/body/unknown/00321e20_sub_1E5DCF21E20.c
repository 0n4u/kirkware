// RVA 0x321e20  size 300 B  kind function
// class -
// symbol sub_1E5DCF21E20  category unknown
// body is Hex-Rays output, unmodified: 00321e20.c
// RVA 0x321E20  EA 0x1E5DCF21E20  size 300
// name sub_1E5DCF21E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

HMODULE __fastcall sub_1E5DCF21E20(const CHAR *a1, char *a2)
{
  HMODULE ModuleHandleA; // r11
  __int64 v4; // rax
  char *v5; // rbx
  char *v6; // r9
  char v7; // al
  unsigned __int8 *v8; // r8
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // eax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ecx

  ModuleHandleA = GetModuleHandleA(a1);
  if ( !ModuleHandleA )
    return nullptr;
  if ( *(_WORD *)ModuleHandleA != 23117 )
    return nullptr;
  v4 = *((int *)ModuleHandleA + 15);
  if ( *(_DWORD *)((char *)ModuleHandleA + v4) != 17744 )
    return nullptr;
  v5 = (char *)ModuleHandleA + *(unsigned int *)((char *)ModuleHandleA + v4 + 80);
  if ( ModuleHandleA >= (HMODULE)v5 )
    return nullptr;
  v6 = a2;
  if ( !*a2 )
    return ModuleHandleA;
  while ( 2 )
  {
    v7 = *a2;
    v8 = (unsigned __int8 *)ModuleHandleA;
    while ( v7 == 32 )
    {
      v9 = 1;
LABEL_22:
      v6 += v9;
      v7 = *v6;
      if ( !*v6 )
        return ModuleHandleA;
    }
    if ( v7 == 63
      || ((v10 = *v6, (unsigned __int8)((*v6 & 0xDF) - 65) > 5u)
        ? ((unsigned __int8)(v10 - 48) > 9u
         ? (v11 = 0)
         : (v11 = v10 - 48))
        : (v11 = (v10 & 0xFFFFFFDF) - 55),
          (v12 = v6[1], v13 = 16 * v11, (unsigned __int8)((v6[1] & 0xDF) - 65) > 5u)
        ? ((unsigned __int8)(v12 - 48) > 9u
         ? (v14 = 0)
         : (v14 = v12 - 48))
        : (v14 = (v12 & 0xFFFFFFDF) - 55),
          *v8 == (v14 | v13)) )
    {
      v9 = 2;
      ++v8;
      goto LABEL_22;
    }
    ModuleHandleA = (HMODULE)((char *)ModuleHandleA + 1);
    if ( ModuleHandleA < (HMODULE)v5 )
    {
      v6 = a2;
      continue;
    }
    return nullptr;
  }
}

