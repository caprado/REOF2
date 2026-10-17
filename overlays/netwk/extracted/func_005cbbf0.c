void func_005cbbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cbbf0: addiu $sp, $sp, -0x20
    v0 = a0;                                                    // 0x005cbbf4: move $v0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cbbf8: sd $ra, 0x10($sp)
    a0 = 0x6b << 16;                                            // 0x005cbbfc: lui $a0, 0x6b
    *(vec128_t*)(sp) = s0;                                      // 0x005cbc00: sq $s0, 0($sp)
    a0 = 0x006ae410;  // a0 + -0x1bf0                           // 0x005cbc04: addiu $a0, $a0, -0x1bf0
    s0 = a1;                                                    // 0x005cbc08: move $s0, $a1
    a2 = 8;                                                     // 0x005cbc0c: addiu $a2, $zero, 8
    func_00107ab8();  // 107ab8                                 // 0x005cbc10: jal 0x107ab8
    a1 = v0;                                                    // 0x005cbc14: move $a1, $v0
    a0 = (int64_t)s0 << 0x38;                                   // 0x005cbc18: dsll32 $a0, $s0, 0x18
    at = 0x6b << 16;                                            // 0x005cbc1c: lui $at, 0x6b
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005cbc20: dsra32 $a0, $a0, 0x18
    v1 = 1;                                                     // 0x005cbc24: addiu $v1, $zero, 1
    g_006ae418 = a0;  // Global at 0x006ae418                   // 0x005cbc28: sh $a0, -0x1be8($at)
    at = 0x63 << 16;                                            // 0x005cbc2c: lui $at, 0x63
    g_0062e23f = v1;  // Global at 0x0062e23f                   // 0x005cbc30: sb $v1, -0x1dc1($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cbc34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cbc38: lq $s0, 0($sp)
    return;                                                     // 0x005cbc3c: jr $ra
    sp = sp + 0x20;                                             // 0x005cbc40: addiu $sp, $sp, 0x20
}