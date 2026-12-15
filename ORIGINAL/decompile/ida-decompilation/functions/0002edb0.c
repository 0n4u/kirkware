// RVA 0x2EDB0  EA 0x1E5DCC2EDB0  size 178
// name sub_1E5DCC2EDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC2EDB0(__int64 a1, __int64 *a2, unsigned int a3)
{
  char *v4; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // r8

  if ( a3 == 1 )
  {
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    v4 = (char *)sub_1E5DCC108E0(0x20u);
    *a2 = (__int64)v4;
    a2[2] = 21;
    a2[3] = 31;
    strcpy(v4, "iostream stream error");
    return a2;
  }
  else
  {
    v6 = sub_1E5DD0A08C4(a3);
    v7 = -1;
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    do
      ++v7;
    while ( *(_BYTE *)(v6 + v7) );
    sub_1E5DCC0CA90(a2, v6, v7);
    return a2;
  }
}

