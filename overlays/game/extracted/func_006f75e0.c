void func_006f75e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006f75e0: lhu $a1, 0x1f2($a0)
    v1 = 0x6a;                                                  // 0x006f75e4: addiu $v1, $zero, 0x6a
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f75e8: beq $a1, $v1, 0x6f76c0
    v1 = 0x69;                                                  // 0x006f75ec: addiu $v1, $zero, 0x69
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f75f0: beq $a1, $v1, 0x6f76c0
    /* nop */                                                   // 0x006f75f4: nop 
    v1 = 0x68;                                                  // 0x006f75f8: addiu $v1, $zero, 0x68
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f75fc: beq $a1, $v1, 0x6f76c0
    v1 = 0x67;                                                  // 0x006f7600: addiu $v1, $zero, 0x67
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f7604: beq $a1, $v1, 0x6f76c0
    /* nop */                                                   // 0x006f7608: nop 
    v1 = 0x66;                                                  // 0x006f760c: addiu $v1, $zero, 0x66
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f7610: beq $a1, $v1, 0x6f76c0
    v1 = 0x65;                                                  // 0x006f7614: addiu $v1, $zero, 0x65
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f7618: beq $a1, $v1, 0x6f76c0
    /* nop */                                                   // 0x006f761c: nop 
    v1 = 0x64;                                                  // 0x006f7620: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x6f76c0;                          // 0x006f7624: beq $a1, $v1, 0x6f76c0
    v1 = 0x12d;                                                 // 0x006f7628: addiu $v1, $zero, 0x12d
    if (a1 == v1) goto label_0x6f7688;                          // 0x006f762c: beq $a1, $v1, 0x6f7688
    /* nop */                                                   // 0x006f7630: nop 
    v1 = 0x12c;                                                 // 0x006f7634: addiu $v1, $zero, 0x12c
    if (a1 == v1) goto label_0x6f7688;                          // 0x006f7638: beq $a1, $v1, 0x6f7688
    v1 = 0x96;                                                  // 0x006f763c: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x6f7650;                          // 0x006f7640: beq $a1, $v1, 0x6f7650
    /* nop */                                                   // 0x006f7644: nop 
    goto label_0x6f76d0;                                        // 0x006f7648: b 0x6f76d0
    v1 = 1;                                                     // 0x006f764c: addiu $v1, $zero, 1
label_0x6f7650:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006f7650: lwc1 $f1, 0x1e4($a0)
    v1 = 0x4120 << 16;                                          // 0x006f7654: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f7658: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f765c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f7660: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6f767c;                         // 0x006f7664: bc1f 0x6f767c
    v1 = 1;                                                     // 0x006f7668: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x006f766c: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x006f7670: addiu $v1, $zero, 1
    goto label_0x6f76d8;                                        // 0x006f7674: b 0x6f76d8
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x006f7678: sb $v1, 0xf5($a0)
label_0x6f767c:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x006f767c: sb $v1, 0xf4($a0)
    goto label_0x6f76d8;                                        // 0x006f7680: b 0x6f76d8
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x006f7684: sb $zero, 0xf5($a0)
label_0x6f7688:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006f7688: lwc1 $f1, 0x1e4($a0)
    v1 = 0x3f80 << 16;                                          // 0x006f768c: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f7690: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f7694: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f7698: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6f76b4;                         // 0x006f769c: bc1f 0x6f76b4
    v1 = 1;                                                     // 0x006f76a0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x006f76a4: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x006f76a8: addiu $v1, $zero, 1
    goto label_0x6f76d8;                                        // 0x006f76ac: b 0x6f76d8
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x006f76b0: sb $v1, 0xf5($a0)
label_0x6f76b4:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x006f76b4: sb $v1, 0xf4($a0)
    goto label_0x6f76d8;                                        // 0x006f76b8: b 0x6f76d8
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x006f76bc: sb $zero, 0xf5($a0)
label_0x6f76c0:
    *(uint8_t*)((a0) + 0xf4) = 0;                               // 0x006f76c0: sb $zero, 0xf4($a0)
    v1 = 1;                                                     // 0x006f76c4: addiu $v1, $zero, 1
    goto label_0x6f76d8;                                        // 0x006f76c8: b 0x6f76d8
    *(uint8_t*)((a0) + 0xf5) = v1;                              // 0x006f76cc: sb $v1, 0xf5($a0)
label_0x6f76d0:
    *(uint8_t*)((a0) + 0xf4) = v1;                              // 0x006f76d0: sb $v1, 0xf4($a0)
    *(uint8_t*)((a0) + 0xf5) = 0;                               // 0x006f76d4: sb $zero, 0xf5($a0)
label_0x6f76d8:
    return;                                                     // 0x006f76d8: jr $ra
}