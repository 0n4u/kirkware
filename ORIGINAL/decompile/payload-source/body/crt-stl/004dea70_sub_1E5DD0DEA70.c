// RVA 0x4dea70  size 314 B  kind function
// class -
// symbol sub_1E5DD0DEA70  category crt-stl
// body is Hex-Rays output, unmodified: 004dea70.c
// RVA 0x4DEA70  EA 0x1E5DD0DEA70  size 314
// name sub_1E5DD0DEA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DEA70(__int64 a1, int *a2, LPVOID **a3, int *a4)
{
  __int64 v6; // rax
  void *v7; // rcx
  char *v8; // r8
  int v9; // edx
  int v10; // eax
  LPVOID *v11; // rax

  sub_1E5DD0DBA18(*a2);
  sub_1E5DD0DF018(**a3, *((_QWORD *)*a3[1] + 18));
  v6 = sub_1E5DD0DF854(**a3, *(unsigned int *)a3[3], *a3[4]);
  *a3[2] = (LPVOID)v6;
  if ( v6 )
  {
    v7 = *a3[4];
    if ( v7 )
    {
      v8 = (char *)(&unk_1E5DD2F9408 - (_UNKNOWN *)v7);
      do
      {
        v9 = *(unsigned __int16 *)&v8[(_QWORD)v7];
        v10 = *(unsigned __int16 *)v7 - v9;
        if ( v10 )
          break;
        v7 = (char *)v7 + 2;
      }
      while ( v9 );
      if ( v10 )
        _InterlockedExchange(&dword_1E5DD3E5C90, 1);
    }
    sub_1E5DD0EAC1C((char *)*a3[1] + 144, **a3);
    sub_1E5DD0EAB04(**a3);
    v11 = a3[1];
    if ( (*((_BYTE *)*v11 + 936) & 2) == 0 && (dword_1E5DD2F945C & 1) == 0 )
    {
      sub_1E5DD0EAC1C(&qword_1E5DD3E5C98, *((_QWORD *)*v11 + 18));
      off_1E5DD2F9038 = *(_UNKNOWN ***)(qword_1E5DD3E5C98 + 248);
      off_1E5DD2F9270 = *(wchar_t **)qword_1E5DD3E5C98;
      dword_1E5DD2F940C = *(_DWORD *)(qword_1E5DD3E5C98 + 8);
    }
  }
  else
  {
    sub_1E5DD0EAB04(**a3);
    sub_1E5DD0EA904(**a3);
  }
  sub_1E5DD0DBA6C(*a4);
}

