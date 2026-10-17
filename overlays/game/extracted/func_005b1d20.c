void func_005b1d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b1d20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b1d24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1d28: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005b1d2c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005b1d30: sq $s0, 0($sp)
    func_00626f40();  // 626f40                                 // 0x005b1d34: jal 0x626f40
    a0 = 7;                                                     // 0x005b1d38: addiu $a0, $zero, 7
    if (v0 == 0) goto label_0x5b1d9c;                           // 0x005b1d3c: beqz $v0, 0x5b1d9c
    s0 = v0;                                                    // 0x005b1d40: move $s0, $v0
    a0 = s0;                                                    // 0x005b1d44: move $a0, $s0
    a1 = 7;                                                     // 0x005b1d48: addiu $a1, $zero, 7
    func_006279e0();  // 6279e0                                 // 0x005b1d4c: jal 0x6279e0
    a2 = -1;                                                    // 0x005b1d50: addiu $a2, $zero, -1
    a0 = 1;                                                     // 0x005b1d54: addiu $a0, $zero, 1
    a1 = 0x63 << 16;                                            // 0x005b1d58: lui $a1, 0x63
    *(uint8_t*)(s0) = a0;                                       // 0x005b1d5c: sb $a0, 0($s0)
    v1 = 0x34 << 16;                                            // 0x005b1d60: lui $v1, 0x34
    a1 = 0x00628e60;  // a1 + -0x71a0                           // 0x005b1d64: addiu $a1, $a1, -0x71a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b1d68: sb $zero, 1($s0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b1d6c: addiu $v1, $v1, 0x5030
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x005b1d70: sw $a1, 0x14($s0)
    v0 = 0x15;                                                  // 0x005b1d74: addiu $v0, $zero, 0x15
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005b1d78: sw $v1, 0x18($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005b1d7c: sb $v0, 3($s0)
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x005b1d80: sb $zero, 4($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b1d84: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x005b1d88: sw $s1, 0x24($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005b1d8c: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b1d90: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xf;                                              // 0x005b1d94: andi $v1, $v1, 0xf
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005b1d98: sh $v1, 0xc($s0)
label_0x5b1d9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b1d9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1da0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1da4: lq $s0, 0($sp)
    return;                                                     // 0x005b1da8: jr $ra
    sp = sp + 0x30;                                             // 0x005b1dac: addiu $sp, $sp, 0x30
}