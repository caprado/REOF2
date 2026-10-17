void func_0065ac00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065ac00: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x0065ac04: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065ac08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065ac0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065ac10: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0065ac14: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x0065ac18: lhu $a0, 0x1e2($a0)
    func_001afa80();  // 1afa80                                 // 0x0065ac1c: jal 0x1afa80
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065ac20: lbu $s1, 0x12bd($at)
    if (s1 != v0) goto label_0x65acd4;                          // 0x0065ac24: bne $s1, $v0, 0x65acd4
    /* nop */                                                   // 0x0065ac28: nop 
    v0 = *(int16_t*)((s0) + 0xd28);                             // 0x0065ac2c: lh $v0, 0xd28($s0)
    if (v0 > 0) goto label_0x65acd8;                            // 0x0065ac30: bgtz $v0, 0x65acd8
    v0 = 0;                                                     // 0x0065ac34: move $v0, $zero
    a0 = s0;                                                    // 0x0065ac38: move $a0, $s0
    func_0065ab10();  // 65ab10                                 // 0x0065ac3c: jal 0x65ab10
    a1 = 0;                                                     // 0x0065ac40: move $a1, $zero
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0065ac44: sb $v0, 0xbbb($s0)
    a0 = 1;                                                     // 0x0065ac48: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0065ac4c: sb $a0, 8($s0)
    v0 = 2;                                                     // 0x0065ac50: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0065ac54: lbu $v1, 0xbbb($s0)
    if (v1 == v0) goto label_0x65acbc;                          // 0x0065ac58: beq $v1, $v0, 0x65acbc
    /* nop */                                                   // 0x0065ac5c: nop 
    if (v1 == a0) goto label_0x65ac84;                          // 0x0065ac60: beq $v1, $a0, 0x65ac84
    /* nop */                                                   // 0x0065ac64: nop 
    if (v1 == 0) goto label_0x65ac78;                           // 0x0065ac68: beqz $v1, 0x65ac78
    v0 = 0xc;                                                   // 0x0065ac6c: addiu $v0, $zero, 0xc
    goto label_0x65accc;                                        // 0x0065ac70: b 0x65accc
    v0 = 1;                                                     // 0x0065ac74: addiu $v0, $zero, 1
label_0x65ac78:
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065ac78: sb $v0, 9($s0)
    goto label_0x65acc8;                                        // 0x0065ac7c: b 0x65acc8
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0065ac80: sb $a0, 0xb($s0)
label_0x65ac84:
    func_001ae5c0();  // 1ae5c0                                 // 0x0065ac84: jal 0x1ae5c0
    /* nop */                                                   // 0x0065ac88: nop 
    v0 = v0 & 0xffff;                                           // 0x0065ac8c: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0065ac90: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x65acac;                           // 0x0065ac94: beqz $v0, 0x65acac
    v1 = 0xc;                                                   // 0x0065ac98: addiu $v1, $zero, 0xc
    v0 = 0xb;                                                   // 0x0065ac9c: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065aca0: sb $v0, 9($s0)
    goto label_0x65acc8;                                        // 0x0065aca4: b 0x65acc8
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065aca8: sb $zero, 0xb($s0)
label_0x65acac:
    v0 = 2;                                                     // 0x0065acac: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0065acb0: sb $v1, 9($s0)
    goto label_0x65acc8;                                        // 0x0065acb4: b 0x65acc8
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0065acb8: sb $v0, 0xb($s0)
label_0x65acbc:
    v0 = 0xb;                                                   // 0x0065acbc: addiu $v0, $zero, 0xb
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065acc0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0065acc4: sb $a0, 0xb($s0)
label_0x65acc8:
    v0 = 1;                                                     // 0x0065acc8: addiu $v0, $zero, 1
label_0x65accc:
    goto label_0x65acdc;                                        // 0x0065accc: b 0x65acdc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065acd0: ld $ra, 0x20($sp)
label_0x65acd4:
    v0 = 0;                                                     // 0x0065acd4: move $v0, $zero
label_0x65acd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065acd8: ld $ra, 0x20($sp)
label_0x65acdc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065acdc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065ace0: lq $s0, 0($sp)
    return;                                                     // 0x0065ace4: jr $ra
    sp = sp + 0x30;                                             // 0x0065ace8: addiu $sp, $sp, 0x30
}