// RVA 0x1FC560  EA 0x1E5DCDFC560  size 212
// name sub_1E5DCDFC560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFC560(int *a1, int *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _OWORD *v11; // rdx

  result = *a1;
  if ( (_DWORD)result != a3 )
  {
    v6 = 32 * result;
    *(_OWORD *)(32 * result + *((_QWORD *)a1 + 2)) = *(_OWORD *)a2;
    *(_OWORD *)(32LL * *a1 + *((_QWORD *)a1 + 2) + 16) = *((_OWORD *)a2 + 1);
    v7 = *((_QWORD *)a1 + 2);
    *a1 = a3;
    v8 = 32LL * a3;
    *(_OWORD *)a2 = *(_OWORD *)(v8 + v7);
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v8 + *((_QWORD *)a1 + 2) + 16);
    v9 = *a2;
    *((_QWORD *)a2 + 10) = *((_QWORD *)a2 + 3) + 2LL * a2[4];
    if ( !(_DWORD)v9 )
      return sub_1E5DCDF7390(a2);
    v10 = *((_QWORD *)a2 + 1) - 56LL + 56 * v9;
    if ( !v10 )
      return sub_1E5DCDF7390(a2);
    v11 = a2 + 34;
    if ( !*(_DWORD *)(v10 + 32) )
    {
      *(_OWORD *)v10 = *v11;
      *(_QWORD *)(v10 + 16) = *((_QWORD *)a2 + 19);
      result = (unsigned int)a2[40];
      *(_DWORD *)(v10 + 24) = result;
      return result;
    }
    result = sub_1E5DD16BBF0(v10, v11, 28, v6);
    if ( (_DWORD)result )
      return sub_1E5DCDF7390(a2);
  }
  return result;
}

