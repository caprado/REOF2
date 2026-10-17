void func_006ffec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ffec8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006ffecc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ffed0: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006ffed4: jal 0x6def58
    a0 = 0x10;                                                  // 0x006ffed8: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x006ffedc: move $s0, $v0
    if (s0 != 0) goto label_0x6fff0c;                           // 0x006ffee0: bnez $s0, 0x6fff0c
    v0 = 0xcd;                                                  // 0x006ffee4: addiu $v0, $zero, 0xcd
    a0 = 0xd;                                                   // 0x006ffee8: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffeec: sw $v0, 0x2c($sp)
    a1 = 0xda;                                                  // 0x006ffef0: addiu $a1, $zero, 0xda
    a2 = 0x21;                                                  // 0x006ffef4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006ffef8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ffefc: jal 0x6d3230
    t0 = 0;                                                     // 0x006fff00: move $t0, $zero
label_0x6fff04:
    goto label_0x6fff34;                                        // 0x006fff04: b 0x6fff34
    v0 = 0;                                                     // 0x006fff08: move $v0, $zero
label_0x6fff0c:
    func_006bf4d8();  // 6bf4d8                                 // 0x006fff0c: jal 0x6bf4d8
    a0 = 2;                                                     // 0x006fff10: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6fff04;                           // 0x006fff14: beqz $v0, 0x6fff04
    *(uint32_t*)(s0) = v0;                                      // 0x006fff18: sw $v0, 0($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x006fff1c: jal 0x6bf4d8
    a0 = 0x17;                                                  // 0x006fff20: addiu $a0, $zero, 0x17
    if (v0 == 0) goto label_0x6fff04;                           // 0x006fff24: beqz $v0, 0x6fff04
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006fff28: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006fff2c: sw $zero, 8($s0)
    v0 = s0;                                                    // 0x006fff30: move $v0, $s0
label_0x6fff34:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fff34: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006fff38: ld $s0, 0x30($sp)
    return;                                                     // 0x006fff3c: jr $ra
    sp = sp + 0x50;                                             // 0x006fff40: addiu $sp, $sp, 0x50
}