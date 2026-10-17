void func_005eba00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005eba00: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005eba04: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005eba08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005eba0c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005eba10: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ebafc;                          // 0x005eba14: beq $a2, $a1, 0x5ebafc
    s0 = a0;                                                    // 0x005eba18: move $s0, $a0
    v1 = 1;                                                     // 0x005eba1c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5eba98;                          // 0x005eba20: beq $a2, $v1, 0x5eba98
    /* nop */                                                   // 0x005eba24: nop 
    if (a2 == 0) goto label_0x5eba38;                           // 0x005eba28: beqz $a2, 0x5eba38
    /* nop */                                                   // 0x005eba2c: nop 
    goto label_0x5ebb3c;                                        // 0x005eba30: b 0x5ebb3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005eba34: ld $ra, 0x10($sp)
label_0x5eba38:
    v0 = a2 + 1;                                                // 0x005eba38: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005eba3c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005eba40: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5eba6c;                          // 0x005eba44: bne $v0, $a1, 0x5eba6c
    /* nop */                                                   // 0x005eba48: nop 
    func_005eb980();  // 5eb980                                 // 0x005eba4c: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005eba50: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005eba54: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005eba58: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005eba5c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005eba60: addu $v0, $v1, $v0
    goto label_0x5eba7c;                                        // 0x005eba64: b 0x5eba7c
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005eba68: sh $v0, 0x10($s0)
label_0x5eba6c:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005eba6c: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005eba70: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005eba74: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005eba78: sh $v0, 0x10($s0)
label_0x5eba7c:
    a0 = s0;                                                    // 0x005eba7c: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005eba80: jal 0x5f0c30
    a1 = 0x12;                                                  // 0x005eba84: addiu $a1, $zero, 0x12
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005eba88: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005eba8c: andi $v1, $v1, 0xfe
    goto label_0x5ebb38;                                        // 0x005eba90: b 0x5ebb38
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005eba94: sb $v1, 0x115($s0)
label_0x5eba98:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005eba98: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x005eba9c: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebaa0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebaa4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ebaa8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ebb00;                          // 0x005ebaac: bc1t 0x5ebb00
    v0 = 0x3f80 << 16;                                          // 0x005ebab0: lui $v0, 0x3f80
    v0 = 0x4170 << 16;                                          // 0x005ebab4: lui $v0, 0x4170
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebab8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebabc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ebac0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ebafc;                         // 0x005ebac4: bc1f 0x5ebafc
    /* nop */                                                   // 0x005ebac8: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ebacc: lh $v1, 0x10($s0)
    a2 = 0xc00;                                                 // 0x005ebad0: addiu $a2, $zero, 0xc00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebad4: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005ebad8: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ebadc: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ebae0: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ebae4: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5ebafc;                           // 0x005ebae8: beqz $v0, 0x5ebafc
    /* nop */                                                   // 0x005ebaec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ebaf0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ebaf4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebaf8: sb $v0, 0xa($s0)
label_0x5ebafc:
    v0 = 0x3f80 << 16;                                          // 0x005ebafc: lui $v0, 0x3f80
label_0x5ebb00:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ebb00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ebb04: jal 0x55eb00
    a0 = s0;                                                    // 0x005ebb08: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ebb0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ebb10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ebb38;                           // 0x005ebb14: blez $v1, 0x5ebb38
    /* nop */                                                   // 0x005ebb18: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebb1c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005ebb20: move $a0, $s0
    a1 = 1;                                                     // 0x005ebb24: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005ebb28: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005ebb2c: ori $v0, $v0, 1
    func_005f1010();  // 5f1010                                 // 0x005ebb30: jal 0x5f1010
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005ebb34: sb $v0, 0x115($s0)
label_0x5ebb38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebb38: ld $ra, 0x10($sp)
label_0x5ebb3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ebb3c: lq $s0, 0($sp)
    return;                                                     // 0x005ebb40: jr $ra
    sp = sp + 0x20;                                             // 0x005ebb44: addiu $sp, $sp, 0x20
}