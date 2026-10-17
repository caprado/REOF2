void func_006bad50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bad50: addiu $sp, $sp, -0x10
    at = 0x77 << 16;                                            // 0x006bad54: lui $at, 0x77
    *(uint64_t*)(sp) = ra;                                      // 0x006bad58: sd $ra, 0($sp)
    v1 = g_0076a6fc;  // Global at 0x0076a6fc                   // 0x006bad5c: lw $v1, -0x5904($at)
    if (v1 == 0) goto label_0x6bae3c;                           // 0x006bad60: beqz $v1, 0x6bae3c
    at = 0x31 << 16;                                            // 0x006bad64: lui $at, 0x31
    a0 = g_00313848;  // Global at 0x00313848                   // 0x006bad68: lw $a0, 0x3848($at)
    if (a0 == 0) goto label_0x6bae3c;                           // 0x006bad6c: beqz $a0, 0x6bae3c
    a1 = 0;                                                     // 0x006bad70: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006bad74: jal 0x107c70
    a2 = 0x4000;                                                // 0x006bad78: addiu $a2, $zero, 0x4000
    a0 = 0x76 << 16;                                            // 0x006bad7c: lui $a0, 0x76
    a1 = 0;                                                     // 0x006bad80: move $a1, $zero
    a0 = 0x00767000;  // a0 + 0x7000                            // 0x006bad84: addiu $a0, $a0, 0x7000
    func_00107c70();  // 107c70                                 // 0x006bad88: jal 0x107c70
    a2 = 0x1c;                                                  // 0x006bad8c: addiu $a2, $zero, 0x1c
    at = 0x31 << 16;                                            // 0x006bad90: lui $at, 0x31
    v0 = g_00313848;  // Global at 0x00313848                   // 0x006bad94: lw $v0, 0x3848($at)
    at = 0x77 << 16;                                            // 0x006bad98: lui $at, 0x77
    a1 = g_0076a6fc;  // Global at 0x0076a6fc                   // 0x006bad9c: lw $a1, -0x5904($at)
    at = 0x77 << 16;                                            // 0x006bada0: lui $at, 0x77
    a2 = g_0076a6bc;  // Global at 0x0076a6bc                   // 0x006bada4: lw $a2, -0x5944($at)
    at = 0x76 << 16;                                            // 0x006bada8: lui $at, 0x76
    g_00767000 = v0;  // Global at 0x00767000                   // 0x006badac: sw $v0, 0x7000($at)
    at = 0x76 << 16;                                            // 0x006badb0: lui $at, 0x76
    func_00107ab8();  // 107ab8                                 // 0x006badb4: jal 0x107ab8
    a0 = g_00767000;  // Global at 0x00767000                   // 0x006badb8: lw $a0, 0x7000($at)
    at = 0x77 << 16;                                            // 0x006badbc: lui $at, 0x77
    a1 = 0;                                                     // 0x006badc0: move $a1, $zero
    v0 = g_0076a6bc;  // Global at 0x0076a6bc                   // 0x006badc4: lw $v0, -0x5944($at)
    a2 = 0x80;                                                  // 0x006badc8: addiu $a2, $zero, 0x80
    at = 0x76 << 16;                                            // 0x006badcc: lui $at, 0x76
    a3 = g_00767000;  // Global at 0x00767000                   // 0x006badd0: lw $a3, 0x7000($at)
    at = 0x76 << 16;                                            // 0x006badd4: lui $at, 0x76
    a0 = a3 + 0x10;                                             // 0x006badd8: addiu $a0, $a3, 0x10
    g_00767014 = v0;  // Global at 0x00767014                   // 0x006baddc: sw $v0, 0x7014($at)
    at = 0x76 << 16;                                            // 0x006bade0: lui $at, 0x76
    v1 = *(int32_t*)(a3);                                       // 0x006bade4: lw $v1, 0($a3)
    v0 = g_00767014;  // Global at 0x00767014                   // 0x006bade8: lw $v0, 0x7014($at)
    at = 0x76 << 16;                                            // 0x006badec: lui $at, 0x76
    v0 = a3 + v0;                                               // 0x006badf0: addu $v0, $a3, $v0
    g_00767004 = v1;  // Global at 0x00767004                   // 0x006badf4: sw $v1, 0x7004($at)
    at = 0x76 << 16;                                            // 0x006badf8: lui $at, 0x76
    a3 = *(int32_t*)((a3) + 4);                                 // 0x006badfc: lw $a3, 4($a3)
    v1 = g_00767004;  // Global at 0x00767004                   // 0x006bae00: lw $v1, 0x7004($at)
    at = 0x76 << 16;                                            // 0x006bae04: lui $at, 0x76
    g_0076700c = a3;  // Global at 0x0076700c                   // 0x006bae08: sw $a3, 0x700c($at)
    at = 0x76 << 16;                                            // 0x006bae0c: lui $at, 0x76
    g_00767008 = a0;  // Global at 0x00767008                   // 0x006bae10: sw $a0, 0x7008($at)
    at = 0x76 << 16;                                            // 0x006bae14: lui $at, 0x76
    g_00767018 = v0;  // Global at 0x00767018                   // 0x006bae18: sw $v0, 0x7018($at)
    at = 0x76 << 16;                                            // 0x006bae1c: lui $at, 0x76
    v0 = g_00767008;  // Global at 0x00767008                   // 0x006bae20: lw $v0, 0x7008($at)
    at = 0x76 << 16;                                            // 0x006bae24: lui $at, 0x76
    v0 = v1 + v0;                                               // 0x006bae28: addu $v0, $v1, $v0
    a0 = g_00767018;  // Global at 0x00767018                   // 0x006bae2c: lw $a0, 0x7018($at)
    at = 0x76 << 16;                                            // 0x006bae30: lui $at, 0x76
    func_00107c70();  // 107c70                                 // 0x006bae34: jal 0x107c70
    g_00767004 = v0;  // Global at 0x00767004                   // 0x006bae38: sw $v0, 0x7004($at)
label_0x6bae3c:
    ra = *(int64_t*)(sp);                                       // 0x006bae3c: ld $ra, 0($sp)
    return;                                                     // 0x006bae40: jr $ra
    sp = sp + 0x10;                                             // 0x006bae44: addiu $sp, $sp, 0x10
}