void func_006b49c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x006b49c0: addiu $sp, $sp, -0x120
    a1 = 0x75 << 16;                                            // 0x006b49c4: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b49c8: sd $ra, 0x10($sp)
    at = 0x36 << 16;                                            // 0x006b49cc: lui $at, 0x36
    *(vec128_t*)(sp) = s0;                                      // 0x006b49d0: sq $s0, 0($sp)
    a0 = sp + 0x20;                                             // 0x006b49d4: addiu $a0, $sp, 0x20
    a2 = g_00361810;  // Global at 0x00361810                   // 0x006b49d8: lbu $a2, 0x1810($at)
    at = 0x36 << 16;                                            // 0x006b49dc: lui $at, 0x36
    a3 = g_00361811;  // Global at 0x00361811                   // 0x006b49e0: lbu $a3, 0x1811($at)
    at = 0x36 << 16;                                            // 0x006b49e4: lui $at, 0x36
    t0 = g_00361812;  // Global at 0x00361812                   // 0x006b49e8: lbu $t0, 0x1812($at)
    func_0010a4d8();  // 10a4d8                                 // 0x006b49ec: jal 0x10a4d8
    a1 = 0x00754fa8;  // a1 + 0x4fa8                            // 0x006b49f0: addiu $a1, $a1, 0x4fa8
    func_006b4b10();  // 6b4b10                                 // 0x006b49f4: jal 0x6b4b10
    a0 = sp + 0x20;                                             // 0x006b49f8: addiu $a0, $sp, 0x20
    if (v0 == 0) goto label_0x6b4a44;                           // 0x006b49fc: beqz $v0, 0x6b4a44
    s0 = v0;                                                    // 0x006b4a00: move $s0, $v0
    a0 = sp + 0xa0;                                             // 0x006b4a04: addiu $a0, $sp, 0xa0
    a1 = 0;                                                     // 0x006b4a08: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006b4a0c: jal 0x107c70
    a2 = 0x80;                                                  // 0x006b4a10: addiu $a2, $zero, 0x80
    a1 = 0x75 << 16;                                            // 0x006b4a14: lui $a1, 0x75
    a2 = 0x75 << 16;                                            // 0x006b4a18: lui $a2, 0x75
    a3 = s0;                                                    // 0x006b4a1c: move $a3, $s0
    a0 = sp + 0xa0;                                             // 0x006b4a20: addiu $a0, $sp, 0xa0
    a1 = 0x00754fb8;  // a1 + 0x4fb8                            // 0x006b4a24: addiu $a1, $a1, 0x4fb8
    func_0010a4d8();  // 10a4d8                                 // 0x006b4a28: jal 0x10a4d8
    a2 = 0x00754fc8;  // a2 + 0x4fc8                            // 0x006b4a2c: addiu $a2, $a2, 0x4fc8
    a2 = sp + 0xa0;                                             // 0x006b4a30: addiu $a2, $sp, 0xa0
    a0 = 0;                                                     // 0x006b4a34: move $a0, $zero
    a1 = 0;                                                     // 0x006b4a38: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x006b4a3c: jal 0x1ae1b0
    a3 = 0;                                                     // 0x006b4a40: move $a3, $zero
label_0x6b4a44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4a44: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4a48: lq $s0, 0($sp)
    return;                                                     // 0x006b4a4c: jr $ra
    sp = sp + 0x120;                                            // 0x006b4a50: addiu $sp, $sp, 0x120
}