void func_00545580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xff;                                             // 0x00545580: andi $v0, $a1, 0xff
    v0 = v0 << 5;                                               // 0x00545584: sll $v0, $v0, 5
    v0 = a0 + v0;                                               // 0x00545588: addu $v0, $a0, $v0
    a0 = v0 + 0x1e4;                                            // 0x0054558c: addiu $a0, $v0, 0x1e4
    v0 = *(int8_t*)((v0) + 0x1f1);                              // 0x00545590: lb $v0, 0x1f1($v0)
    v0 = v0 & 0x10;                                             // 0x00545594: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x5455a8;                           // 0x00545598: beqz $v0, 0x5455a8
    at = 0x31 << 16;                                            // 0x0054559c: lui $at, 0x31
    goto label_0x545680;                                        // 0x005455a0: b 0x545680
    v0 = 0;                                                     // 0x005455a4: move $v0, $zero
label_0x5455a8:
    v0 = 1;                                                     // 0x005455a8: addiu $v0, $zero, 1
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005455ac: lbu $v1, 0x37ac($at)
    if (v1 != v0) goto label_0x5455c4;                          // 0x005455b0: bne $v1, $v0, 0x5455c4
    v0 = 0x4000 << 16;                                          // 0x005455b4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005455b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005455bc: nop 
    FPU_F13 = FPU_F13 * FPU_F0;                                 // 0x005455c0: mul.s $f13, $f13, $f0
label_0x5455c4:
    v0 = *(int8_t*)((a0) + 0xc);                                // 0x005455c4: lb $v0, 0xc($a0)
    if (v0 == 0) goto label_0x545654;                           // 0x005455c8: beqz $v0, 0x545654
    /* nop */                                                   // 0x005455cc: nop 
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005455d0: lwc1 $f1, 0($a0)
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x005455d4: lwc1 $f2, 4($a0)
    FPU_F0 = FPU_F1 + FPU_F13;                                  // 0x005455d8: add.s $f0, $f1, $f13
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005455dc: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x545634;                         // 0x005455e0: bc1f 0x545634
    /* nop */                                                   // 0x005455e4: nop 
    FPU_cond = (FPU_F12 < FPU_F1);                              // 0x005455e8: c.lt.s $f12, $f1
    if (FPU_cond) goto label_0x545608;                          // 0x005455ec: bc1t 0x545608
    /* nop */                                                   // 0x005455f0: nop 
    FPU_cond = (FPU_F12 <= FPU_F2);                             // 0x005455f4: c.le.s $f12, $f2
    if (!FPU_cond) goto label_0x545608;                         // 0x005455f8: bc1f 0x545608
    v0 = 1;                                                     // 0x005455fc: addiu $v0, $zero, 1
    goto label_0x545680;                                        // 0x00545600: b 0x545680
    /* nop */                                                   // 0x00545604: nop 
label_0x545608:
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x00545608: lwc1 $f1, 8($a0)
    FPU_cond = (FPU_F12 < FPU_F1);                              // 0x0054560c: c.lt.s $f12, $f1
    if (FPU_cond) goto label_0x545680;                          // 0x00545610: bc1t 0x545680
    v0 = 0;                                                     // 0x00545614: move $v0, $zero
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x00545618: sub.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054561c: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00545620: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x54567c;                         // 0x00545624: bc1f 0x54567c
    v0 = 1;                                                     // 0x00545628: addiu $v0, $zero, 1
    goto label_0x545680;                                        // 0x0054562c: b 0x545680
    /* nop */                                                   // 0x00545630: nop 
label_0x545634:
    FPU_cond = (FPU_F12 < FPU_F1);                              // 0x00545634: c.lt.s $f12, $f1
    if (FPU_cond) goto label_0x54567c;                          // 0x00545638: bc1t 0x54567c
    /* nop */                                                   // 0x0054563c: nop 
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00545640: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x54567c;                         // 0x00545644: bc1f 0x54567c
    v0 = 1;                                                     // 0x00545648: addiu $v0, $zero, 1
    goto label_0x545680;                                        // 0x0054564c: b 0x545680
    /* nop */                                                   // 0x00545650: nop 
label_0x545654:
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00545654: lwc1 $f0, 0($a0)
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00545658: c.lt.s $f12, $f0
    if (FPU_cond) goto label_0x54567c;                          // 0x0054565c: bc1t 0x54567c
    /* nop */                                                   // 0x00545660: nop 
    FPU_F0 = FPU_F0 + FPU_F13;                                  // 0x00545664: add.s $f0, $f0, $f13
    FPU_cond = (FPU_F12 < FPU_F0);                              // 0x00545668: c.lt.s $f12, $f0
    if (!FPU_cond) goto label_0x54567c;                         // 0x0054566c: bc1f 0x54567c
    v0 = 1;                                                     // 0x00545670: addiu $v0, $zero, 1
    goto label_0x545680;                                        // 0x00545674: b 0x545680
    /* nop */                                                   // 0x00545678: nop 
label_0x54567c:
    v0 = 0;                                                     // 0x0054567c: move $v0, $zero
label_0x545680:
    return;                                                     // 0x00545680: jr $ra
}