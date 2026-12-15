// RVA 0x2edb0  size 178 B  kind function
// class -
// symbol sub_1E5DCC2EDB0  category unclassified
// body is Hex-Rays output, unmodified: 0002edb0.c
// RVA 0x2EDB0  EA 0x1E5DCC2EDB0  size 178
// name sub_1E5DCC2EDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCC2EDB0(__int64 a1, char **a2, unsigned int a3)
{
  char *v4; // rax
  _BYTE *v6; // rax
  size_t v7; // r8

  if ( a3 == 1 )
  {
    *(_OWORD *)a2 = 0;
    a2[2] = nullptr;
    a2[3] = nullptr;
    v4 = (char *)operator_new(0x20u);
    *a2 = v4;
    a2[2] = (char *)21;
    a2[3] = (char *)31;
    strcpy(v4, "iostream stream error");
    return a2;
  }
  else
  {
    v6 = (_BYTE *)sub_1E5DD0A08C4(a3);
    v7 = -1;
    *(_OWORD *)a2 = 0;
    a2[2] = nullptr;
    a2[3] = nullptr;
    do
      ++v7;
    while ( v6[v7] );
    std::string::string(a2, v6, v7);
    return a2;
  }
}

