void func_0069ed00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069ed00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069ed04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069ed08: sq $s0, 0($sp)
    func_0069f620();  // 69f620                                 // 0x0069ed0c: jal 0x69f620
    s0 = a0;                                                    // 0x0069ed10: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x0069ed14: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69ed28;                           // 0x0069ed18: bnez $v0, 0x69ed28
    /* nop */                                                   // 0x0069ed1c: nop 
    goto label_0x69eddc;                                        // 0x0069ed20: b 0x69eddc
    v0 = 0;                                                     // 0x0069ed24: move $v0, $zero
label_0x69ed28:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x0069ed28: lwc1 $f1, 0xbec($s0)
    v0 = 0x4348 << 16;                                          // 0x0069ed2c: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069ed30: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069ed34: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069ed38: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x69ed4c;                          // 0x0069ed3c: bc1t 0x69ed4c
    v0 = 0;                                                     // 0x0069ed40: move $v0, $zero
    goto label_0x69ede0;                                        // 0x0069ed44: b 0x69ede0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069ed48: ld $ra, 0x10($sp)
label_0x69ed4c:
    v0 = *(int16_t*)((s0) + 0xd7c);                             // 0x0069ed4c: lh $v0, 0xd7c($s0)
    if (v0 == 0) goto label_0x69eddc;                           // 0x0069ed50: beqz $v0, 0x69eddc
    v0 = 0;                                                     // 0x0069ed54: move $v0, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x0069ed58: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0069ed5c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0069ed60: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x0069ed64: andi $v0, $v0, 0xf
    g_0024b1f8 = v0;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ed68: sb $v0, -0x5ef8($gp)
    v0 = g_0024b1f8;  // Global at 0x0024b1f8 (gp-0x5ef8)       // 0x0069ed6c: lbu $v0, -0x5ef8($gp)
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x0069ed70: slti $at, $v0, 0xb
    if (at != 0) goto label_0x69edd8;                           // 0x0069ed74: bnez $at, 0x69edd8
    /* nop */                                                   // 0x0069ed78: nop 
    v0 = 2;                                                     // 0x0069ed7c: addiu $v0, $zero, 2
    v1 = 0xff;                                                  // 0x0069ed80: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069ed84: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x0069ed88: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069ed8c: sb $v1, 0xa($s0)
    v0 = 0x4348 << 16;                                          // 0x0069ed90: lui $v0, 0x4348
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069ed94: sb $zero, 0xb($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ed98: mtc1 $v0, $f12
    a1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069ed9c: lw $a1, -0x5efc($gp)
    a2 = 1 << 16;                                               // 0x0069eda0: lui $a2, 1
    func_00611900();  // 611900                                 // 0x0069eda4: jal 0x611900
    a3 = 0x16;                                                  // 0x0069eda8: addiu $a3, $zero, 0x16
    v0 = v0 & 0xffff;                                           // 0x0069edac: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0069edb0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x69edc8;                           // 0x0069edb4: beqz $v0, 0x69edc8
    /* nop */                                                   // 0x0069edb8: nop 
    v0 = 7;                                                     // 0x0069edbc: addiu $v0, $zero, 7
    goto label_0x69edd0;                                        // 0x0069edc0: b 0x69edd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0069edc4: sb $v0, 9($s0)
label_0x69edc8:
    v0 = 8;                                                     // 0x0069edc8: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0069edcc: sb $v0, 9($s0)
label_0x69edd0:
    goto label_0x69eddc;                                        // 0x0069edd0: b 0x69eddc
    v0 = 1;                                                     // 0x0069edd4: addiu $v0, $zero, 1
label_0x69edd8:
    v0 = 0;                                                     // 0x0069edd8: move $v0, $zero
label_0x69eddc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069eddc: ld $ra, 0x10($sp)
label_0x69ede0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069ede0: lq $s0, 0($sp)
    return;                                                     // 0x0069ede4: jr $ra
    sp = sp + 0x20;                                             // 0x0069ede8: addiu $sp, $sp, 0x20
}