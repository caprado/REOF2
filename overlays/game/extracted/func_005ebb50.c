void func_005ebb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ebb50: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005ebb54: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ebb58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ebb5c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005ebb60: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5ebc4c;                          // 0x005ebb64: beq $a2, $a1, 0x5ebc4c
    s0 = a0;                                                    // 0x005ebb68: move $s0, $a0
    v1 = 1;                                                     // 0x005ebb6c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5ebbe8;                          // 0x005ebb70: beq $a2, $v1, 0x5ebbe8
    /* nop */                                                   // 0x005ebb74: nop 
    if (a2 == 0) goto label_0x5ebb88;                           // 0x005ebb78: beqz $a2, 0x5ebb88
    /* nop */                                                   // 0x005ebb7c: nop 
    goto label_0x5ebc8c;                                        // 0x005ebb80: b 0x5ebc8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebb84: ld $ra, 0x10($sp)
label_0x5ebb88:
    v0 = a2 + 1;                                                // 0x005ebb88: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebb8c: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xc42);                             // 0x005ebb90: lbu $v0, 0xc42($s0)
    if (v0 != a1) goto label_0x5ebbbc;                          // 0x005ebb94: bne $v0, $a1, 0x5ebbbc
    /* nop */                                                   // 0x005ebb98: nop 
    func_005eb980();  // 5eb980                                 // 0x005ebb9c: jal 0x5eb980
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005ebba0: lw $a1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005ebba4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebba8: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ebbac: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x005ebbb0: addu $v0, $v1, $v0
    goto label_0x5ebbcc;                                        // 0x005ebbb4: b 0x5ebbcc
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebbb8: sh $v0, 0x10($s0)
label_0x5ebbbc:
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005ebbbc: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebbc0: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005ebbc4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005ebbc8: sh $v0, 0x10($s0)
label_0x5ebbcc:
    a0 = s0;                                                    // 0x005ebbcc: move $a0, $s0
    func_005f0c30();  // 5f0c30                                 // 0x005ebbd0: jal 0x5f0c30
    a1 = 0x13;                                                  // 0x005ebbd4: addiu $a1, $zero, 0x13
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebbd8: lbu $v1, 0x115($s0)
    v1 = v1 & 0xfe;                                             // 0x005ebbdc: andi $v1, $v1, 0xfe
    goto label_0x5ebc88;                                        // 0x005ebbe0: b 0x5ebc88
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x005ebbe4: sb $v1, 0x115($s0)
label_0x5ebbe8:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ebbe8: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4100 << 16;                                          // 0x005ebbec: lui $v0, 0x4100
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebbf0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebbf4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005ebbf8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5ebc50;                          // 0x005ebbfc: bc1t 0x5ebc50
    v0 = 0x3f80 << 16;                                          // 0x005ebc00: lui $v0, 0x3f80
    v0 = 0x41b0 << 16;                                          // 0x005ebc04: lui $v0, 0x41b0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ebc08: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ebc0c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ebc10: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ebc4c;                         // 0x005ebc14: bc1f 0x5ebc4c
    /* nop */                                                   // 0x005ebc18: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005ebc1c: lh $v1, 0x10($s0)
    a2 = 0xc00;                                                 // 0x005ebc20: addiu $a2, $zero, 0xc00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ebc24: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005ebc28: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005ebc2c: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005ebc30: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005ebc34: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5ebc4c;                           // 0x005ebc38: beqz $v0, 0x5ebc4c
    /* nop */                                                   // 0x005ebc3c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ebc40: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ebc44: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ebc48: sb $v0, 0xa($s0)
label_0x5ebc4c:
    v0 = 0x3f80 << 16;                                          // 0x005ebc4c: lui $v0, 0x3f80
label_0x5ebc50:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ebc50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ebc54: jal 0x55eb00
    a0 = s0;                                                    // 0x005ebc58: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ebc5c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ebc60: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ebc88;                           // 0x005ebc64: blez $v1, 0x5ebc88
    /* nop */                                                   // 0x005ebc68: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005ebc6c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005ebc70: move $a0, $s0
    a1 = 1;                                                     // 0x005ebc74: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005ebc78: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005ebc7c: ori $v0, $v0, 1
    func_005f1010();  // 5f1010                                 // 0x005ebc80: jal 0x5f1010
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005ebc84: sb $v0, 0x115($s0)
label_0x5ebc88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ebc88: ld $ra, 0x10($sp)
label_0x5ebc8c:
    s0 = *(vec128_t*)(sp);                                      // 0x005ebc8c: lq $s0, 0($sp)
    return;                                                     // 0x005ebc90: jr $ra
    sp = sp + 0x20;                                             // 0x005ebc94: addiu $sp, $sp, 0x20
}