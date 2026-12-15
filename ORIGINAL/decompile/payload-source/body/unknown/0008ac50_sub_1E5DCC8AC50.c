// RVA 0x8ac50  size 145 B  kind function
// class -
// symbol sub_1E5DCC8AC50  category unknown
// body is Hex-Rays output, unmodified: 0008ac50.c
// RVA 0x8AC50  EA 0x1E5DCC8AC50  size 145
// name sub_1E5DCC8AC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8AC50(char *a1, char *a2, unsigned int *a3)
{
  unsigned int *v3; // r11
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  char *v10; // rdx
  char v11; // cl

  v3 = a3;
  if ( !a3 )
    return a1;
  while ( 1 )
  {
    v6 = v3[3];
    v7 = 0;
    if ( v6 )
      break;
LABEL_9:
    v3 = *((unsigned int **)v3 + 3);
    if ( !v3 )
      return a1;
  }
  v8 = *v3;
  while ( 1 )
  {
    v9 = 0;
    v10 = a1;
    if ( *v3 )
    {
      do
      {
        v11 = *v10++;
        if ( v11 != *(_BYTE *)(*((_QWORD *)v3 + 2) + v7 + v9) )
          break;
        ++v9;
      }
      while ( v9 < v8 );
    }
    if ( v10 == a2 )
      return a2;
    v7 += v8;
    if ( v7 >= v6 )
      goto LABEL_9;
  }
}

