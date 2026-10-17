void func_006bac20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bac20: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x006bac24: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bac28: sd $ra, 0x20($sp)
    a2 = 0x800;                                                 // 0x006bac2c: addiu $a2, $zero, 0x800
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bac30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bac34: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x006bac38: jal 0x107c70
    s0 = a0;                                                    // 0x006bac3c: move $s0, $a0
    at = 0x76 << 16;                                            // 0x006bac40: lui $at, 0x76
    s1 = 0x76 << 16;                                            // 0x006bac44: lui $s1, 0x76
    v0 = g_00767014;  // Global at 0x00767014                   // 0x006bac48: lw $v0, 0x7014($at)
    v0 = v0 + 0x80;                                             // 0x006bac4c: addiu $v0, $v0, 0x80
    *(uint32_t*)(s0) = v0;                                      // 0x006bac50: sw $v0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006bac54: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x5c0) ? 1 : 0;              // 0x006bac58: sltiu $v0, $v0, 0x5c0
    if (v0 != 0) goto label_0x6bac6c;                           // 0x006bac5c: bnez $v0, 0x6bac6c
    s1 = 0x00767000;  // s1 + 0x7000                            // 0x006bac60: addiu $s1, $s1, 0x7000
    v0 = 0x5c0;                                                 // 0x006bac64: addiu $v0, $zero, 0x5c0
    *(uint32_t*)(s0) = v0;                                      // 0x006bac68: sw $v0, 0($s0)
label_0x6bac6c:
    a1 = g_00767000;  // Global at 0x00767000                   // 0x006bac6c: lw $a1, 0($s1)
    a2 = *(int32_t*)(s0);                                       // 0x006bac70: lw $a2, 0($s0)
    func_00107ab8();  // 107ab8                                 // 0x006bac74: jal 0x107ab8
    a0 = s0 + 0x40;                                             // 0x006bac78: addiu $a0, $s0, 0x40
    v0 = 0x40;                                                  // 0x006bac7c: addiu $v0, $zero, 0x40
    a0 = s0 + 0x600;                                            // 0x006bac80: addiu $a0, $s0, 0x600
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bac84: sw $v0, 4($s0)
    a1 = g_00767018;  // Global at 0x00767018                   // 0x006bac88: lw $a1, 0x18($s1)
    func_00107ab8();  // 107ab8                                 // 0x006bac8c: jal 0x107ab8
    a2 = 0x80;                                                  // 0x006bac90: addiu $a2, $zero, 0x80
    v0 = 0x600;                                                 // 0x006bac94: addiu $v0, $zero, 0x600
    a1 = 0x77 << 16;                                            // 0x006bac98: lui $a1, 0x77
    a0 = s0 + 0x680;                                            // 0x006bac9c: addiu $a0, $s0, 0x680
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006baca0: sw $v0, 8($s0)
    a1 = 0x0076a720;  // a1 + -0x58e0                           // 0x006baca4: addiu $a1, $a1, -0x58e0
    func_00107ab8();  // 107ab8                                 // 0x006baca8: jal 0x107ab8
    a2 = 0x200;                                                 // 0x006bacac: addiu $a2, $zero, 0x200
    v1 = 0x680;                                                 // 0x006bacb0: addiu $v1, $zero, 0x680
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006bacb4: sw $v1, 0xc($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bacb8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bacbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bacc0: lq $s0, 0($sp)
    return;                                                     // 0x006bacc4: jr $ra
    sp = sp + 0x30;                                             // 0x006bacc8: addiu $sp, $sp, 0x30
}