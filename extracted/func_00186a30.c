void func_00186a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2d0;                                           // 0x00186a30: addiu $sp, $sp, -0x2d0
    *(uint64_t*)((sp) + 0x2a0) = s1;                            // 0x00186a34: sd $s1, 0x2a0($sp)
    *(uint64_t*)((sp) + 0x2b0) = s2;                            // 0x00186a38: sd $s2, 0x2b0($sp)
    s1 = a0;                                                    // 0x00186a3c: move $s1, $a0
    *(uint64_t*)((sp) + 0x2c0) = ra;                            // 0x00186a40: sd $ra, 0x2c0($sp)
    s2 = a1;                                                    // 0x00186a44: move $s2, $a1
    func_00183fa0();  // 183fa0                                 // 0x00186a48: jal 0x183fa0
    *(uint64_t*)((sp) + 0x290) = s0;                            // 0x00186a4c: sd $s0, 0x290($sp)
    v1 = v0;                                                    // 0x00186a50: move $v1, $v0
    if (v1 != 0) goto label_0x186adc;                           // 0x00186a54: bnez $v1, 0x186adc
    *(uint32_t*)((sp) + 0x280) = v0;                            // 0x00186a58: sw $v0, 0x280($sp)
    s0 = sp + 0x200;                                            // 0x00186a5c: addiu $s0, $sp, 0x200
    a1 = s2;                                                    // 0x00186a60: move $a1, $s2
    a0 = s1;                                                    // 0x00186a64: move $a0, $s1
    func_00184048();  // 184048                                 // 0x00186a68: jal 0x184048
    a2 = s0;                                                    // 0x00186a6c: move $a2, $s0
    v1 = v0;                                                    // 0x00186a70: move $v1, $v0
    if (v1 != 0) goto label_0x186adc;                           // 0x00186a74: bnez $v1, 0x186adc
    *(uint32_t*)((sp) + 0x280) = v0;                            // 0x00186a78: sw $v0, 0x280($sp)
    a1 = s0;                                                    // 0x00186a7c: move $a1, $s0
    a0 = s1;                                                    // 0x00186a80: move $a0, $s1
    a2 = sp;                                                    // 0x00186a84: move $a2, $sp
    a3 = 0;                                                     // 0x00186a88: move $a3, $zero
    func_00184320();  // 184320                                 // 0x00186a8c: jal 0x184320
    t0 = 0;                                                     // 0x00186a90: move $t0, $zero
    v1 = 0x8101 << 16;                                          // 0x00186a94: lui $v1, 0x8101
    a0 = v0;                                                    // 0x00186a98: move $a0, $v0
    v1 = 0x81010011;  // v1 | 0x11                              // 0x00186a9c: ori $v1, $v1, 0x11
    if (a0 != v1) goto label_0x186adc;                          // 0x00186aa0: bne $a0, $v1, 0x186adc
    *(uint32_t*)((sp) + 0x280) = v0;                            // 0x00186aa4: sw $v0, 0x280($sp)
    v0 = *(uint16_t*)(sp);                                      // 0x00186aa8: lhu $v0, 0($sp)
    v0 = v0 & 0x20;                                             // 0x00186aac: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x186ac4;                           // 0x00186ab0: bnez $v0, 0x186ac4
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x00186ab4: lw $a1, 0x10($sp)
    v0 = 0x8101 << 16;                                          // 0x00186ab8: lui $v0, 0x8101
    goto label_0x186adc;                                        // 0x00186abc: b 0x186adc
    v0 = 0x81010014;  // v0 | 0x14                              // 0x00186ac0: ori $v0, $v0, 0x14
label_0x186ac4:
    a0 = s1;                                                    // 0x00186ac4: move $a0, $s1
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00186ac8: lw $a2, 4($sp)
    func_00184918();  // 184918                                 // 0x00186acc: jal 0x184918
    a3 = sp + 0x280;                                            // 0x00186ad0: addiu $a3, $sp, 0x280
    v1 = *(int32_t*)((sp) + 0x280);                             // 0x00186ad4: lw $v1, 0x280($sp)
    if (v1 != 0) v0 = v1;                                       // 0x00186ad8: movn $v0, $v1, $v1
label_0x186adc:
    ra = *(int64_t*)((sp) + 0x2c0);                             // 0x00186adc: ld $ra, 0x2c0($sp)
    s2 = *(int64_t*)((sp) + 0x2b0);                             // 0x00186ae0: ld $s2, 0x2b0($sp)
    s1 = *(int64_t*)((sp) + 0x2a0);                             // 0x00186ae4: ld $s1, 0x2a0($sp)
    s0 = *(int64_t*)((sp) + 0x290);                             // 0x00186ae8: ld $s0, 0x290($sp)
    return;                                                     // 0x00186aec: jr $ra
    sp = sp + 0x2d0;                                            // 0x00186af0: addiu $sp, $sp, 0x2d0
}