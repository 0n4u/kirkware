// RVA 0x2285a0  size 497 B  kind function
// class -
// symbol sub_1E5DCE285A0  category unclassified
// body is Hex-Rays output, unmodified: 002285a0.c
// RVA 0x2285A0  EA 0x1E5DCE285A0  size 497
// name sub_1E5DCE285A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE285A0(__int64 a1, __int64 *a2)
{
  int v3; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // rdi
  __int64 i; // rbp
  _QWORD *v16; // rcx

  v3 = *((_DWORD *)a2 + 8);
  *(_DWORD *)(a1 + 32) = v3;
  v5 = v3 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
            *(_QWORD *)a1 = *a2;
        }
        else
        {
          *(_BYTE *)a1 = *(_BYTE *)a2;
        }
      }
      else
      {
        *(_OWORD *)a1 = 0;
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 0;
        *(_OWORD *)a1 = *(_OWORD *)a2;
        *(_OWORD *)(a1 + 16) = *((_OWORD *)a2 + 1);
        *(_BYTE *)a2 = 0;
        a2[2] = 0;
        a2[3] = 15;
      }
    }
    else
    {
      v9 = a2[2];
      v10 = a2[1];
      v11 = *a2;
      a2[2] = 0;
      a2[1] = 0;
      *a2 = 0;
      *(_QWORD *)a1 = v11;
      *(_QWORD *)(a1 + 8) = v10;
      *(_QWORD *)(a1 + 16) = v9;
    }
  }
  else
  {
    sub_1E5DCE283E0((__int64 *)a1, a2);
  }
  switch ( *((_DWORD *)a2 + 8) )
  {
    case 1:
      sub_1E5DCE2C760(a2, a2, *(_QWORD *)(*a2 + 8));
      operator_delete((LPVOID)*a2);
      break;
    case 2:
      v14 = *a2;
      if ( !*a2 )
        break;
      for ( i = a2[1]; v14 != i; v14 += 40 )
        sub_1E5DCE28510((LPVOID *)v14, *(_DWORD *)(v14 + 32));
      v16 = (_QWORD *)*a2;
      if ( (unsigned __int64)(8 * ((a2[2] - *a2) >> 3)) >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          goto LABEL_29;
        v16 = (_QWORD *)*(v16 - 1);
      }
      operator_delete(v16);
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
      break;
    case 3:
      v12 = a2[3];
      if ( v12 <= 0xF )
      {
LABEL_19:
        a2[2] = 0;
        a2[3] = 15;
        *(_BYTE *)a2 = 0;
        break;
      }
      v13 = (void *)*a2;
      if ( v12 + 1 < 0x1000 )
      {
LABEL_18:
        operator_delete(v13);
        goto LABEL_19;
      }
      if ( (unsigned __int64)v13 - *((_QWORD *)v13 - 1) - 8 <= 0x1F )
      {
        v13 = *((void **)v13 - 1);
        goto LABEL_18;
      }
LABEL_29:
      invalid_parameter_noinfo_noreturn();
  }
  *((_DWORD *)a2 + 8) = 0;
  return a1;
}

