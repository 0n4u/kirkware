// RVA 0x361af0  size 163 B  kind function
// class -
// symbol sub_1E5DCF61AF0  category unclassified
// body is Hex-Rays output, unmodified: 00361af0.c
// RVA 0x361AF0  EA 0x1E5DCF61AF0  size 163
// name sub_1E5DCF61AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF61AF0(__int64 a1)
{
  char *v2; // rcx
  unsigned __int64 v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    v3 = (*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v3 >= 0x1000 )
    {
      v4 = *((char **)v2 - 1);
      v5 = v3 + 39;
      v6 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v6, v5);
      v2 = v4;
    }
    operator_delete(v2);
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
  }
  v7 = *(_QWORD ***)(a1 + 8);
  *v7[1] = 0;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator_delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  return operator_delete(*(LPVOID *)(a1 + 8));
}

