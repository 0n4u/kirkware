// RVA 0x208830  size 251 B  kind function
// class -
// symbol sub_1E5DCE08830  category unknown
// body is Hex-Rays output, unmodified: 00208830.c
// RVA 0x208830  EA 0x1E5DCE08830  size 251
// name sub_1E5DCE08830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE08830(_BYTE *a1, unsigned __int8 **a2)
{
  __int64 v2; // rbx
  char v3; // al
  unsigned __int8 *v4; // rcx
  __int64 v5; // rax
  unsigned __int8 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rsi
  int v10; // edi
  int v11; // eax

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 16456) + 187LL) )
  {
    if ( *a1 != 37 )
      goto LABEL_13;
    v3 = a1[1];
    if ( v3 == 115 && !a1[2] )
    {
      v4 = *a2;
      v5 = -1;
      while ( v4[++v5] != 0 )
        ;
      sub_1E5DCE08010(v4, (const char *)&v4[v5], 1);
      return;
    }
    if ( v3 == 46 && a1[2] == 42 && a1[3] == 115 && !a1[4] )
    {
      v7 = a2[1];
      v8 = *(int *)a2;
    }
    else
    {
LABEL_13:
      v9 = *(_QWORD *)(v2 + 25016);
      v10 = *(_DWORD *)(v2 + 25008);
      v11 = sub_1E5DCDC4470(v9, v10, (int)a1, (__int64)a2);
      LODWORD(v8) = v11;
      if ( v9 )
      {
        if ( v11 == -1 || v11 >= v10 )
          LODWORD(v8) = v10 - 1;
        *(_BYTE *)((int)v8 + v9) = 0;
      }
      v7 = *(unsigned __int8 **)(v2 + 25016);
      v8 = (int)v8;
    }
    sub_1E5DCE08010(v7, (const char *)&v7[v8], 1);
  }
}

