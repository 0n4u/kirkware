// RVA 0x410a30  size 173 B  kind function
// class -
// symbol sub_1E5DD010A30  category unclassified
// body is Hex-Rays output, unmodified: 00410a30.c
// RVA 0x410A30  EA 0x1E5DD010A30  size 173
// name sub_1E5DD010A30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

CHAR *__fastcall sub_1E5DD010A30(LPCSTR lpName)
{
  DWORD v2; // ebx
  CHAR *v3; // rbp
  CHAR *v4; // rdi
  DWORD v5; // esi
  DWORD EnvironmentVariableA; // eax
  CHAR *v7; // rcx

  v2 = 1;
  v3 = nullptr;
  v4 = (CHAR *)off_1E5DD2F6DA8(nullptr, 1u);
  if ( v4 )
  {
    while ( 1 )
    {
      v3 = v4;
      v5 = v2;
      EnvironmentVariableA = GetEnvironmentVariableA(lpName, v4, v2);
      v2 = EnvironmentVariableA;
      if ( !EnvironmentVariableA || EnvironmentVariableA == v5 || EnvironmentVariableA > 0x8000 )
        break;
      if ( EnvironmentVariableA < v5 )
        return v4;
      v4 = (CHAR *)off_1E5DD2F6DA8(v4, EnvironmentVariableA);
      if ( !v4 )
        goto LABEL_7;
    }
    v7 = v4;
  }
  else
  {
LABEL_7:
    v7 = v3;
  }
  off_1E5DD2F6DA0(v7);
  return nullptr;
}

