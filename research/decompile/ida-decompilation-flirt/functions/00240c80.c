// RVA 0x240C80  EA 0x1E5DCE40C80  size 255
// name sub_1E5DCE40C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE40C80(char *a1, char *a2, __int64 a3, int a4, __int64 a5, char a6)
{
  int v7; // r14d
  __int64 v10; // r15
  __int64 v11; // rdi

  v7 = (int)a2;
  if ( a3 <= 32 )
    return sub_1E5DCE40AE0(a1, a2);
  v10 = (unsigned __int64)a3 >> 1;
  v11 = a3 - ((unsigned __int64)a3 >> 1);
  if ( v11 > a5 )
  {
    sub_1E5DCE40C80((_DWORD)a1, (_DWORD)a1 + 16 * v11, v11, a4, a5, a6);
    sub_1E5DCE40C80((_DWORD)a1 + 16 * v11, v7, v10, a4, a5, a6);
  }
  else
  {
    sub_1E5DCE42290(a1, a6);
    sub_1E5DCE42290(&a1[16 * v11], a6);
  }
  return (char *)sub_1E5DCE42510(a1, v10, a4, a5, a6);
}

