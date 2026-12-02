// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 19

// === Reset @ 0x00000000 (size=4) ===

void Reset(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000020)();
  return;
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

void UndefinedInstruction(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000024)();
  return;
}


// === SupervisorCall @ 0x00000008 (size=4) ===

void SupervisorCall(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000028)();
  return;
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

void PrefetchAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000000c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000002c)();
  return;
}


// === DataAbort @ 0x00000010 (size=4) ===

void DataAbort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000030)();
  return;
}


// === NotUsed @ 0x00000014 (size=4) ===

void NotUsed(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// === IRQ @ 0x00000018 (size=4) ===

void IRQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x00000018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00000038)();
  return;
}


// === FIQ @ 0x0000001c (size=4) ===

void FIQ(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000001c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0000003c)();
  return;
}


// === FUN_00002000 @ 0x00002000 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00002000(void)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    software_interrupt(0xd128e3);
  }
  software_interrupt(0xd255e5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000021f0 @ 0x000021f0 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000021f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int unaff_lr;
  undefined1 in_ZR;
  undefined4 in_cr0;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if ((bool)in_ZR) {
    coprocessor_store(5,in_cr0,unaff_r6);
  }
  else {
    software_interrupt(0xf3041d);
    unaff_lr = 0x21fc;
    uVar1 = func_0xfe78c23c();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if ((bool)in_ZR) {
    *(BADSPACEBASE **)unaff_lr = register0x00000054;
    *(undefined4 *)(unaff_lr + -4) = unaff_r11;
    *(undefined4 *)(unaff_lr + -8) = unaff_r10;
    *(undefined4 *)(unaff_lr + -0xc) = unaff_r8;
    *(undefined4 *)(unaff_lr + -0x10) = unaff_r5;
    *(undefined4 *)(unaff_lr + -0x14) = param_4;
    *(undefined4 *)(unaff_lr + -0x18) = param_3;
    *(undefined8 *)(unaff_lr + -0x20) = uVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0000223c @ 0x0000223c (size=8) ===

void FUN_0000223c(void)

{
  bool in_CY;
  
  if (in_CY) {
    software_interrupt(0xe1200e);
  }
  return;
}


// === FUN_00002288 @ 0x00002288 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00002288(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  if (!in_ZR && in_NG == in_OV) {
    *param_1 = param_4;
  }
  if (in_NG == in_OV) {
    coprocessor_function(2,2,5,in_cr12,in_cr1,in_cr10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000022d4 @ 0x000022d4 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000022d4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_000063ac @ 0x000063ac (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000063ac(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint unaff_r8;
  uint unaff_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  if (in_NG == in_OV) {
    in_OV = SBORROW4(param_1 >> 1,0x63b4);
    param_2 = (param_1 >> 1) - 0x63b4;
    in_NG = param_2 < 0;
    in_ZR = param_2 == 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000063b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_NG == in_OV) {
    (*(code *)(param_4 + (param_2 << (unaff_lr & 0xff))))();
    return;
  }
  if ((bool)in_ZR) {
    uVar1 = unaff_r8 >> 0xe | unaff_r8 << 0x12;
    in_OV = SBORROW4(param_1,uVar1);
    in_NG = (int)(param_1 - uVar1) < 0;
  }
  if (in_NG != in_OV) {
    software_interrupt(0x7f28);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0003fbe8 @ 0x0003fbe8 (size=12) ===

void FUN_0003fbe8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  undefined4 in_r12;
  bool in_ZR;
  byte in_CY;
  undefined1 auStack_9c [128];
  
  if (in_ZR) {
    *(undefined4 *)(unaff_r9 + 4) = param_1;
    *(undefined4 *)(unaff_r9 + 8) = param_3;
    *(undefined4 *)(unaff_r9 + 0xc) = param_4;
    *(undefined4 *)(unaff_r9 + 0x10) = unaff_r4;
    *(uint *)(unaff_r9 + 0x14) = unaff_r5;
    *(undefined4 *)(unaff_r9 + 0x18) = unaff_r8;
    *(int *)(unaff_r9 + 0x1c) = unaff_r9;
    *(undefined4 *)(unaff_r9 + 0x20) = unaff_r11;
    *(undefined4 *)(unaff_r9 + 0x24) = in_r12;
    *(undefined1 **)(unaff_r9 + 0x28) = auStack_9c + 0x80;
  }
                    /* WARNING: Could not recover jumptable at 0x0003fbf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((uint)in_CY << 0x1f | unaff_r5 >> 1 & 0xfffffffe))();
  return;
}


// === FUN_000db260 @ 0x000db260 (size=40) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_000db260(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined4 *unaff_r10;
  undefined1 *unaff_r11;
  undefined4 extraout_r12;
  undefined1 unaff_pc;
  char in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  FUN_00102fe0();
  if ((bool)in_ZR) {
    *unaff_r10 = 0xdb26c;
    unaff_r10[-1] = extraout_r12;
    unaff_r10[-2] = unaff_r5;
    unaff_r10[-3] = extraout_r3;
    unaff_r10[-4] = extraout_r2;
    unaff_r10[-5] = extraout_r1;
    *(undefined4 **)(unaff_r8 + 0xfd) = unaff_r10;
    *(undefined1 **)(unaff_r8 + 0x101) = unaff_r11;
  }
  if (in_NG == in_OV) {
    coprocessor_movefromRt(5,6,4,in_cr5,in_cr7);
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    *unaff_r11 = unaff_pc;
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    *(undefined1 *)(unaff_r5 + 0xf51) = unaff_r9;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00102fe0 @ 0x00102fe0 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00102fe0(void)

{
  bool in_CY;
  
  if (in_CY) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00185da8 @ 0x00185da8 (size=24) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00185da8(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  bool in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  char in_OV;
  undefined4 in_cr15;
  
  if (in_NG) {
    coprocessor_loadlong(0xf,in_cr15,param_1 + 0x90);
  }
  if (in_NG == (bool)in_OV) {
    uVar1 = param_3 >> 5 | param_3 << 0x1b;
    in_CY = param_1 <= uVar1;
    in_ZR = uVar1 == param_1;
  }
  if (!(bool)in_CY || (bool)in_ZR) {
    software_interrupt(0x7f86e1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002ef1cc @ 0x002ef1cc (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002ef1cc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


