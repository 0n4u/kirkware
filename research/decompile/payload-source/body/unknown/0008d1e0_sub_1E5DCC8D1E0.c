// RVA 0x8d1e0  size 261 B  kind function
// class -
// symbol sub_1E5DCC8D1E0  category unknown
// body is Hex-Rays output, unmodified: 0008d1e0.c
// RVA 0x8D1E0  EA 0x1E5DCC8D1E0  size 261
// name sub_1E5DCC8D1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8D1E0(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v3; // rbx
  int v4; // edx
  int v5; // r8d
  char *v6; // rdx
  char *v7; // rax
  char *v8; // rcx
  int v9; // r8d
  char v10; // cl

  *(_DWORD *)(a1 + 116) = 0;
  v2 = a2;
  v3 = a1;
  if ( a2 )
  {
    while ( 1 )
    {
      v4 = *(char *)(v3 + 120);
      if ( *(char *)(v3 + 120) < 48 || (char)v4 > 57 )
      {
        if ( (unsigned __int8)(v4 - 97) > 5u )
        {
          if ( (unsigned __int8)(v4 - 65) > 5u )
            break;
          a1 = (unsigned int)(v4 - 55);
        }
        else
        {
          a1 = (unsigned int)(v4 - 87);
        }
      }
      else
      {
        a1 = (unsigned int)(v4 - 48);
      }
      if ( (_DWORD)a1 == -1 )
        break;
      v5 = *(_DWORD *)(v3 + 116);
      if ( v5 > (0x7FFFFFFF - (int)a1) / 16 )
        sub_1E5DCC88F10(a1, 2u);
      v6 = *(char **)(v3 + 16);
      --v2;
      v7 = *(char **)v3;
      *(_DWORD *)(v3 + 116) = a1 + 16 * v5;
      if ( v7 != v6 )
      {
        if ( *v7 == 92 )
        {
          v8 = v7 + 1;
          if ( v7 + 1 != v6 )
          {
            if ( (v9 = *(_DWORD *)(v3 + 128), (v9 & 8) == 0) && (*v8 == 40 || *v8 == 41)
              || (v9 & 0x10) == 0 && ((v10 = *v8, v10 == 123) || v10 == 125) )
            {
              ++v7;
            }
          }
        }
        *(_QWORD *)v3 = v7 + 1;
      }
      sub_1E5DCC88F20((char **)v3);
      if ( !v2 )
        return;
    }
    if ( v2 )
      sub_1E5DCC88F10(a1, 2u);
  }
}

