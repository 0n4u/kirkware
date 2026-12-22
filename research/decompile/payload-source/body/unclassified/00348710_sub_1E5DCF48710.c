// RVA 0x348710  size 530 B  kind function
// class -
// symbol sub_1E5DCF48710  category unclassified
// body is Hex-Rays output, unmodified: 00348710.c
// RVA 0x348710  EA 0x1E5DCF48710  size 530
// name sub_1E5DCF48710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _LIST_ENTRY *__fastcall sub_1E5DCF48710(__int64 a1)
{
  char *v1; // r14
  struct _PEB *v2; // r13
  struct _LIST_ENTRY *Flink; // rbp
  struct _LIST_ENTRY *v5; // r15
  __int64 v6; // rdi
  char *v7; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  LPCWSTR *v14; // r8
  _WORD *v15; // rcx
  unsigned __int64 i; // rdx
  const WCHAR *v17; // rdx
  int v18; // ebx
  WCHAR *v19; // rcx
  struct _LIST_ENTRY *v20; // rbx
  LPCWSTR lpString2[2]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-38h]
  unsigned __int64 v23; // [rsp+48h] [rbp-30h]

  v1 = (char *)a1;
  v2 = NtCurrentPeb();
  if ( v2 )
  {
    Flink = v2->Ldr->InMemoryOrderModuleList.Flink;
    v5 = Flink;
    while ( 1 )
    {
      v6 = *((_QWORD *)v1 + 2);
      if ( *((_QWORD *)v1 + 3) <= 0xFu )
      {
        v8 = &v1[v6];
        v7 = v1;
      }
      else
      {
        v7 = *(char **)v1;
        v8 = (char *)(*(_QWORD *)v1 + v6);
      }
      *(_OWORD *)lpString2 = 0;
      v22 = 0;
      if ( v7 == v8 )
      {
        v9 = 7;
        v23 = 7;
        LOWORD(lpString2[0]) = 0;
      }
      else
      {
        v10 = v8 - v7;
        v23 = 7;
        if ( v10 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlength_error();
        v11 = 7;
        if ( v10 <= 7 )
        {
          v13 = lpString2[0];
        }
        else
        {
          v11 = v10 | 7;
          if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
          {
            if ( v11 < 0xA )
              v11 = 10;
            v12 = v11 + 1;
            if ( v11 + 1 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v12, 0x7FFFFFFFFFFFFFFFLL);
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFELL;
            v12 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v13 = (const WCHAR *)operator_new(2 * v12);
          lpString2[0] = v13;
          v23 = v11;
        }
        v14 = lpString2;
        if ( v11 > 7 )
          v14 = (LPCWSTR *)v13;
        v15 = v14;
        for ( i = v10; i; --i )
          *v15++ = *v7++;
        v22 = v10;
        *((_WORD *)v14 + v10) = 0;
        v9 = v23;
      }
      v17 = (const WCHAR *)lpString2;
      if ( v9 > 7 )
        v17 = lpString2[0];
      v18 = lstrcmpiW((LPCWSTR)Flink[5].Flink, v17);
      if ( v23 > 7 )
      {
        v19 = (WCHAR *)lpString2[0];
        if ( 2 * v23 + 2 >= 0x1000 )
        {
          v19 = *((WCHAR **)lpString2[0] - 1);
          if ( (unsigned __int64)((char *)lpString2[0] - (char *)v19 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v19);
      }
      if ( !v18 )
        break;
      v5 = v5->Flink;
      Flink = v5->Flink;
      if ( v5 == v2->Ldr->InMemoryOrderModuleList.Flink )
      {
        a1 = (__int64)v1;
        goto LABEL_2;
      }
    }
    v20 = Flink[2].Flink;
    std::string::_Tidy_deallocate((__int64)v1);
    return v20;
  }
  else
  {
LABEL_2:
    std::string::_Tidy_deallocate(a1);
    return nullptr;
  }
}

