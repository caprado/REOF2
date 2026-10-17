void func_00684d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00684d10: addiu $sp, $sp, -0x50
    v0 = 0x42dc << 16;                                          // 0x00684d14: lui $v0, 0x42dc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684d18: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x00684d1c: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x00684d20: sq $s0, 0($sp)
    a3 = sp + 0x40;                                             // 0x00684d24: addiu $a3, $sp, 0x40
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00684d28: sw $v0, 0x24($sp)
    s0 = a0;                                                    // 0x00684d2c: move $s0, $a0
    v0 = 0x42f0 << 16;                                          // 0x00684d30: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00684d34: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00684d38: sw $v0, 0x28($sp)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x00684d3c: lh $a2, 0x92($a0)
    func_005f3210();  // 5f3210                                 // 0x00684d40: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00684d44: addiu $t0, $sp, 0x30
    a1 = 1;                                                     // 0x00684d48: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x684d68;                          // 0x00684d4c: bne $v0, $a1, 0x684d68
    a0 = a1;                                                    // 0x00684d50: move $a0, $a1
    a0 = s0;                                                    // 0x00684d54: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00684d58: jal 0x685980
    a2 = 0x12;                                                  // 0x00684d5c: addiu $a2, $zero, 0x12
    goto label_0x684db8;                                        // 0x00684d60: b 0x684db8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684d64: ld $ra, 0x10($sp)
label_0x684d68:
    func_001ae5c0();  // 1ae5c0                                 // 0x00684d68: jal 0x1ae5c0
    /* nop */                                                   // 0x00684d6c: nop 
    v0 = v0 & 0xffff;                                           // 0x00684d70: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00684d74: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x684d88;                           // 0x00684d78: beqz $v0, 0x684d88
    /* nop */                                                   // 0x00684d7c: nop 
    goto label_0x684d90;                                        // 0x00684d80: b 0x684d90
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x00684d84: sb $zero, 0xbb8($s0)
label_0x684d88:
    v0 = 0xa;                                                   // 0x00684d88: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x00684d8c: sb $v0, 0xbb8($s0)
label_0x684d90:
    v0 = 1;                                                     // 0x00684d90: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00684d94: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00684d98: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x00684d9c: lbu $v0, 0xbb8($s0)
    func_00685af0();  // 685af0                                 // 0x00684da0: jal 0x685af0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00684da4: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00684da8: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00684dac: jal 0x687b10
    a1 = 0;                                                     // 0x00684db0: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684db4: ld $ra, 0x10($sp)
label_0x684db8:
    s0 = *(vec128_t*)(sp);                                      // 0x00684db8: lq $s0, 0($sp)
    return;                                                     // 0x00684dbc: jr $ra
    sp = sp + 0x50;                                             // 0x00684dc0: addiu $sp, $sp, 0x50
}