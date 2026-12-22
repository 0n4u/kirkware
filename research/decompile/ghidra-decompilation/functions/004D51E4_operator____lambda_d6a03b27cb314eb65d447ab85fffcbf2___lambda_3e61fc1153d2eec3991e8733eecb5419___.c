/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d51e4
 * RVA: 0x4D51E4
 * Ghidra symbol: operator()<<lambda_d6a03b27cb314eb65d447ab85fffcbf2>,<lambda_3e61fc1153d2eec3991e8733eecb5419>&___ptr64,<lambda_8d9723598c44aced2bc47669cc68e4e1>_>
 * Signature: int __thiscall operator()<<lambda_d6a03b27cb314eb65d447ab85fffcbf2>,<lambda_3e61fc1153d2eec3991e8733eecb5419>&___ptr64,<lambda_8d9723598c44aced2bc47669cc68e4e1>_>(__crt_seh_guarded_call<int> * this, <lambda_d6a03b27cb314eb65d447ab85fffcbf2> * param_1, <lambda_3e61fc1153d2eec3991e8733eecb5419> * param_2, <lambda_8d9723598c44aced2bc47669cc68e4e1> * param_3)
 */

/* Library Function - Single Match
    public: int __cdecl __crt_seh_guarded_call<int>::operator()<class
   <lambda_d6a03b27cb314eb65d447ab85fffcbf2>,class <lambda_3e61fc1153d2eec3991e8733eecb5419> &
   __ptr64,class <lambda_8d9723598c44aced2bc47669cc68e4e1> >(class
   <lambda_d6a03b27cb314eb65d447ab85fffcbf2> && __ptr64,class
   <lambda_3e61fc1153d2eec3991e8733eecb5419> & __ptr64,class
   <lambda_8d9723598c44aced2bc47669cc68e4e1> && __ptr64) __ptr64
   
   Library: Visual Studio 2019 Release */

int __thiscall
__crt_seh_guarded_call<int>::
operator()<<lambda_d6a03b27cb314eb65d447ab85fffcbf2>,<lambda_3e61fc1153d2eec3991e8733eecb5419>&___ptr64,<lambda_8d9723598c44aced2bc47669cc68e4e1>_>
          (__crt_seh_guarded_call<int> *this,<lambda_d6a03b27cb314eb65d447ab85fffcbf2> *param_1,
          <lambda_3e61fc1153d2eec3991e8733eecb5419> *param_2,
          <lambda_8d9723598c44aced2bc47669cc68e4e1> *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  
  __acrt_lowio_lock_fh(*(undefined4 *)param_1);
  uVar1 = **(uint **)param_2;
  if ((*(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar1 >> 6] + 0x38 +
                (ulonglong)(uVar1 & 0x3f) * 0x48) & 1) == 0) {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 9;
  }
  else {
    cVar3 = FUN_1e5dd0d543c(0,(longlong)(int)uVar1,
                            *(undefined8 *)
                             ((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar1 >> 6] + 0x28 +
                             (ulonglong)(uVar1 & 0x3f) * 0x48),**(undefined8 **)(param_2 + 8));
    iVar5 = 0;
    if (cVar3 != '\0') goto LAB_1e5dd0d5280;
    puVar2 = (undefined8 *)**(undefined8 **)(param_2 + 8);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
  }
  iVar5 = -1;
LAB_1e5dd0d5280:
  __acrt_lowio_unlock_fh(*(undefined4 *)param_3);
  return iVar5;
}

