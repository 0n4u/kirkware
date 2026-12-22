// RVA 0x22C370  EA 0x1E5DCE2C370  size 165
// name sub_1E5DCE2C370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE2C370(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[4];
    for ( i = a1[3]; i != v2; i += 40 )
      sub_1E5DCE28510((LPVOID *)i, *(_DWORD *)(i + 32));
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(40LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE2C414LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    sub_1E5DD09C290(v4);
  }
}

