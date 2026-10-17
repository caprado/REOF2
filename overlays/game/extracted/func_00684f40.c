void func_00684f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00684f40: addiu $sp, $sp, -0x50
    v0 = 0x42dc << 16;                                          // 0x00684f44: lui $v0, 0x42dc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684f48: sd $ra, 0x10($sp)
    a1 = sp + 0x20;                                             // 0x00684f4c: addiu $a1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x00684f50: sq $s0, 0($sp)
    a3 = sp + 0x40;                                             // 0x00684f54: addiu $a3, $sp, 0x40
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00684f58: sw $v0, 0x24($sp)
    s0 = a0;                                                    // 0x00684f5c: move $s0, $a0
    v0 = 0x42f0 << 16;                                          // 0x00684f60: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x00684f64: sw $zero, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x00684f68: sw $v0, 0x28($sp)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x00684f6c: lh $a2, 0x92($a0)
    func_005f3210();  // 5f3210                                 // 0x00684f70: jal 0x5f3210
    t0 = sp + 0x30;                                             // 0x00684f74: addiu $t0, $sp, 0x30
    a1 = 1;                                                     // 0x00684f78: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x684f98;                          // 0x00684f7c: bne $v0, $a1, 0x684f98
    a0 = a1;                                                    // 0x00684f80: move $a0, $a1
    a0 = s0;                                                    // 0x00684f84: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00684f88: jal 0x685980
    a2 = 0x12;                                                  // 0x00684f8c: addiu $a2, $zero, 0x12
    goto label_0x684fe8;                                        // 0x00684f90: b 0x684fe8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684f94: ld $ra, 0x10($sp)
label_0x684f98:
    func_001ae5c0();  // 1ae5c0                                 // 0x00684f98: jal 0x1ae5c0
    /* nop */                                                   // 0x00684f9c: nop 
    v0 = v0 & 0xffff;                                           // 0x00684fa0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x00684fa4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x684fb8;                           // 0x00684fa8: beqz $v0, 0x684fb8
    /* nop */                                                   // 0x00684fac: nop 
    goto label_0x684fc0;                                        // 0x00684fb0: b 0x684fc0
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x00684fb4: sb $zero, 0xbb8($s0)
label_0x684fb8:
    v0 = 0xa;                                                   // 0x00684fb8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x00684fbc: sb $v0, 0xbb8($s0)
label_0x684fc0:
    v0 = 1;                                                     // 0x00684fc0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00684fc4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00684fc8: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x00684fcc: lbu $v0, 0xbb8($s0)
    func_00685af0();  // 685af0                                 // 0x00684fd0: jal 0x685af0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00684fd4: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00684fd8: move $a0, $s0
    func_00687b10();  // 687b10                                 // 0x00684fdc: jal 0x687b10
    a1 = 0;                                                     // 0x00684fe0: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684fe4: ld $ra, 0x10($sp)
label_0x684fe8:
    s0 = *(vec128_t*)(sp);                                      // 0x00684fe8: lq $s0, 0($sp)
    return;                                                     // 0x00684fec: jr $ra
    sp = sp + 0x50;                                             // 0x00684ff0: addiu $sp, $sp, 0x50
}