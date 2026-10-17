void func_005ebca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ebca0: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005ebca4: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ebca8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ebcac: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ebcb0: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ebd9c;                          // 0x005ebcb4: beq $a2, $a1, 0x5ebd9c
    s0 = a0;                                                    // 0x005ebcb8: move $s0, $a0
    v1 = 1;                                                     // 0x005ebcbc: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ebd38;                          // 0x005ebcc0: beq $a2, $v1, 0x5ebd38
    /* nop */                                                   // 0x005ebcc4: nop 
    if (a2 == 0) goto label_0x5ebcd8;                           // 0x005ebcc8: beqz $a2, 0x5ebcd8
    /* nop */                                                   // 0x005ebccc: nop 
    goto label_0x5ebddc;                                        // 0x005ebcd0: b 0x5ebddc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebcd4: ld $ra, 0x10($sp)
label_0x5ebcd8:
    v0 = a2 + 1;                                                // 0x005ebcd8: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebcdc: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005ebce0: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5ebd0c;                          // 0x005ebce4: bne $v0, $a1, 0x5ebd0c
    /* nop */                                                   // 0x005ebce8: nop 
    func_005eb980();  // 5eb980                                 // 0x005ebcec: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005ebcf0: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ebcf4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebcf8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ebcfc: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005ebd00: addu $v0, $v1, $v0
    goto label_0x5ebd1c;                                        // 0x005ebd04: b 0x5ebd1c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebd08: sh $v0, 0x10($s0)
label_0x5ebd0c:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005ebd0c: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebd10: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005ebd14: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebd18: sh $v0, 0x10($s0)
label_0x5ebd1c:
    a0 = s0;                                                    // 0x005ebd1c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ebd20: jal 0x5f0c30
    a1 = 0x14;                                                  // 0x005ebd24: addiu $a1, $zero, 0x14
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebd28: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005ebd2c: andi $v1, $v1, 0xfe
    goto label_0x5ebdd8;                                        // 0x005ebd30: b 0x5ebdd8
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005ebd34: sb $v1, 0x115($s0)
label_0x5ebd38:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ebd38: lwc1 $f1, 0x1e4($s0)
    v0 = 0x431a << 16;                                          // 0x005ebd3c: lui $v0, 0x431a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebd40: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebd44: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ebd48: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ebda0;                          // 0x005ebd4c: bc1t 0x5ebda0
    v0 = 0x3f80 << 16;                                          // 0x005ebd50: lui $v0, 0x3f80
    v0 = 0x432c << 16;                                          // 0x005ebd54: lui $v0, 0x432c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebd58: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebd5c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ebd60: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ebd9c;                         // 0x005ebd64: bc1f 0x5ebd9c
    /* nop */                                                   // 0x005ebd68: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ebd6c: lh $v1, 0x10($s0)
    a2 = 0xc00;                                                 // 0x005ebd70: addiu $a2, $zero, 0xc00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebd74: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005ebd78: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ebd7c: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ebd80: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ebd84: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5ebd9c;                           // 0x005ebd88: beqz $v0, 0x5ebd9c
    /* nop */                                                   // 0x005ebd8c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ebd90: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ebd94: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebd98: sb $v0, 0xa($s0)
label_0x5ebd9c:
    v0 = 0x3f80 << 16;                                          // 0x005ebd9c: lui $v0, 0x3f80
label_0x5ebda0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ebda0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ebda4: jal 0x55eb00
    a0 = s0;                                                    // 0x005ebda8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ebdac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ebdb0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ebdd8;                           // 0x005ebdb4: blez $v1, 0x5ebdd8
    /* nop */                                                   // 0x005ebdb8: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebdbc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005ebdc0: move $a0, $s0
    a1 = 1;                                                     // 0x005ebdc4: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005ebdc8: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005ebdcc: ori $v0, $v0, 1
    func_005f1010();  // 5f1010                                 // 0x005ebdd0: jal 0x5f1010
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005ebdd4: sb $v0, 0x115($s0)
label_0x5ebdd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebdd8: ld $ra, 0x10($sp)
label_0x5ebddc:
    s0 = *(vec128_t*)(sp);                                      // 0x005ebddc: lq $s0, 0($sp)
    return;                                                     // 0x005ebde0: jr $ra
    sp = sp + 0x20;                                             // 0x005ebde4: addiu $sp, $sp, 0x20
}