// RVA 0x515000  size 336 B  kind function
// class -
// symbol sub_1E5DD115000  category unclassified
// body is Hex-Rays output, unmodified: 00515000.c
// RVA 0x515000  EA 0x1E5DD115000  size 336
// name sub_1E5DD115000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115000(int *a1, unsigned __int16 *a2, const void *a3, size_t a4, int a5)
{
  char *v9; // rcx
  int v10; // edx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ebx

  if ( *a1 )
    return 4294967159LL;
  *a1 = a5;
  v9 = (char *)(a1 + 2);
  if ( (a5 & 0xFFC07FFF) == 0x3C00200 )
  {
    sub_1E5DD12B740(v9);
    v10 = *a2;
    if ( (_WORD)v10 == 8961 && ((v11 = a2[1], v11 == 64) || v11 == 128)
      || (v12 = sub_1E5DD113CD0(62915072, v10, a2[1], nullptr)) == 0 )
    {
      sub_1E5DD114810(a1);
      return 4294967162LL;
    }
    v13 = sub_1E5DD12B8D0(a1 + 2, v12);
    if ( !v13 )
      v13 = sub_1E5DD12E740(a1 + 2, a3, a2[1]);
    v14 = sub_1E5DD0F9D70(v13);
  }
  else
  {
    if ( (a5 & 0x7FC00000) != 0x3800000 )
    {
      v15 = -134;
      memset(a1, 0, 0x188u);
      return v15;
    }
    *(_DWORD *)v9 = 0;
    v14 = sub_1E5DD114CB0(v9, a3, a4, (unsigned __int8)a5 | 0x2000000u);
  }
  v15 = v14;
  if ( v14 )
  {
    sub_1E5DD114810(a1);
    return v15;
  }
  return v15;
}

