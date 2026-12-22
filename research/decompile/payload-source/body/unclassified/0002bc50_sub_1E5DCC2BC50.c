// RVA 0x2bc50  size 547 B  kind function
// class -
// symbol sub_1E5DCC2BC50  category unclassified
// body is Hex-Rays output, unmodified: 0002bc50.c
// RVA 0x2BC50  EA 0x1E5DCC2BC50  size 547
// name sub_1E5DCC2BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2BC50(unsigned int a1, _BYTE *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rdi
  __int64 *v6; // rax
  void *v7; // r8
  LPVOID *v8; // rdx
  int v9; // ecx
  LPVOID *v10; // r9
  void *v11; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v13; // [rsp+40h] [rbp-168h]
  unsigned __int64 v14; // [rsp+48h] [rbp-160h]
  _BYTE v15[344]; // [rsp+50h] [rbp-158h] BYREF

  if ( !a2 )
    return;
  v3 = qword_1E5DD3EA8A0;
  v4 = (int)a2;
  *a2 = 0;
  if ( !v3 )
    goto LABEL_25;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a1);
  if ( !v5 )
    goto LABEL_25;
  if ( !qword_1E5DD3EA8C0 )
    goto LABEL_25;
  v6 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(
                    qword_1E5DD3EA8C0,
                    0);
  if ( !v6 )
    goto LABEL_25;
  sub_1E5DCC2B8F0(v5, (__int64)lpMem, v6);
  v7 = lpMem[0];
  if ( !v13 )
    goto LABEL_20;
  v8 = lpMem;
  if ( v14 > 0xF )
    v8 = (LPVOID *)lpMem[0];
  if ( v13 == 7 )
  {
    v9 = *(_DWORD *)v8 - 1852534389;
    if ( *(_DWORD *)v8 == 1852534389 )
    {
      v9 = *((unsigned __int16 *)v8 + 2) - 30575;
      if ( *((_WORD *)v8 + 2) == 30575 )
        v9 = *((unsigned __int8 *)v8 + 6) - 110;
    }
    if ( !v9 )
    {
LABEL_20:
      if ( v14 > 0xF )
      {
        if ( v14 + 1 >= 0x1000 )
        {
          v7 = *((void **)lpMem[0] - 1);
          if ( (unsigned __int64)((char *)lpMem[0] - (char *)v7 - 8) > 0x1F )
            goto LABEL_31;
        }
        operator_delete(v7);
      }
      v13 = 0;
      v14 = 15;
      LOBYTE(lpMem[0]) = 0;
LABEL_25:
      if ( qword_1E5DD3EA8A8
        && (memset(v15, 0, 0x144u),
            (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
              qword_1E5DD3EA8A8,
              a1,
              v15))
        && v15[0] )
      {
        sub_1E5DCC2B4F0(v4, 128, (int)"%s", v15);
      }
      else
      {
        sub_1E5DCC2B4F0(v4, 128, (int)&qword_1E5DD243FA0);
      }
      return;
    }
  }
  v10 = lpMem;
  if ( v14 > 0xF )
    v10 = (LPVOID *)lpMem[0];
  sub_1E5DCC2B4F0(v4, 128, (int)"%s", v10);
  if ( v14 > 0xF )
  {
    v11 = lpMem[0];
    if ( v14 + 1 < 0x1000
      || (v11 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v11 - 8) <= 0x1F) )
    {
      operator_delete(v11);
      return;
    }
LABEL_31:
    invalid_parameter_noinfo_noreturn();
  }
}

