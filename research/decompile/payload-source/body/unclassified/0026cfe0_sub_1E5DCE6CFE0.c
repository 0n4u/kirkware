// RVA 0x26cfe0  size 127 B  kind function
// class -
// symbol sub_1E5DCE6CFE0  category unclassified
// body is Hex-Rays output, unmodified: 0026cfe0.c
// RVA 0x26CFE0  EA 0x1E5DCE6CFE0  size 127
// name sub_1E5DCE6CFE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6CFE0(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // r10
  unsigned int v3; // ebx
  unsigned __int8 *v4; // rdi
  unsigned __int8 *v5; // r9
  unsigned __int8 v6; // dl

  v1 = *(_QWORD *)(a1 + 88);
  v2 = 0;
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 )
  {
    v4 = *(unsigned __int8 **)(a1 + 32);
    while ( 1 )
    {
      v5 = *(unsigned __int8 **)(a1 + 40);
      if ( v5 == v4 )
        return 0;
      v6 = *v5;
      if ( *(_BYTE *)(a1 + 120) )
        v6 = *(_BYTE *)(*v5 + **(_QWORD **)(a1 + 80) + 260LL);
      if ( v6 != *(_BYTE *)(v2 + v1 + 24) )
        return 0;
      v2 = (unsigned int)(v2 + 1);
      *(_QWORD *)(a1 + 40) = v5 + 1;
      if ( (unsigned int)v2 >= v3 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 + 8);
    return 1;
  }
}

