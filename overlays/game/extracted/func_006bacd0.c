void func_006bacd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bacd0: addiu $sp, $sp, -0x30
    at = 0x76 << 16;                                            // 0x006bacd4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bacd8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bacdc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bace0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006bace4: move $s1, $a0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006bace8: lw $v0, 4($a0)
    s0 = a0;                                                    // 0x006bacec: move $s0, $a0
    a1 = a0 + v0;                                               // 0x006bacf0: addu $a1, $a0, $v0
    a0 = g_00767000;  // Global at 0x00767000                   // 0x006bacf4: lw $a0, 0x7000($at)
    func_00107ab8();  // 107ab8                                 // 0x006bacf8: jal 0x107ab8
    a2 = *(int32_t*)(s1);                                       // 0x006bacfc: lw $a2, 0($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006bad00: lw $v0, 8($s1)
    at = 0x76 << 16;                                            // 0x006bad04: lui $at, 0x76
    a0 = g_00767018;  // Global at 0x00767018                   // 0x006bad08: lw $a0, 0x7018($at)
    a2 = 0x80;                                                  // 0x006bad0c: addiu $a2, $zero, 0x80
    func_00107ab8();  // 107ab8                                 // 0x006bad10: jal 0x107ab8
    a1 = s0 + v0;                                               // 0x006bad14: addu $a1, $s0, $v0
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006bad18: lw $v0, 0xc($s1)
    a0 = 0x77 << 16;                                            // 0x006bad1c: lui $a0, 0x77
    a0 = 0x0076a720;  // a0 + -0x58e0                           // 0x006bad20: addiu $a0, $a0, -0x58e0
    a2 = 0x200;                                                 // 0x006bad24: addiu $a2, $zero, 0x200
    func_00107ab8();  // 107ab8                                 // 0x006bad28: jal 0x107ab8
    a1 = s0 + v0;                                               // 0x006bad2c: addu $a1, $s0, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bad30: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bad34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bad38: lq $s0, 0($sp)
    return;                                                     // 0x006bad3c: jr $ra
    sp = sp + 0x30;                                             // 0x006bad40: addiu $sp, $sp, 0x30
}