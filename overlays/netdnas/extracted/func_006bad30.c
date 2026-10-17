void func_006bad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bad30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bad34: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bad38: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bad3c: sd $ra, 0x10($sp)
    func_006b9a78();  // 6b9a78                                 // 0x006bad40: jal 0x6b9a78
    /* nop */                                                   // 0x006bad44: nop 
    s1 = v0;                                                    // 0x006bad48: move $s1, $v0
    v0 = 0x74 << 16;                                            // 0x006bad4c: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006bad50: lui $v1, 0x74
    s0 = 0x00740710;  // v0 + 0x710                             // 0x006bad54: addiu $s0, $v0, 0x710
    v0 = g_00740708;  // Global at 0x00740708                   // 0x006bad58: lw $v0, 0x708($v1)
    if (v0 == 0) goto label_0x6bad88;                           // 0x006bad5c: beqz $v0, 0x6bad88
    v0 = 0x74 << 16;                                            // 0x006bad60: lui $v0, 0x74
    v0 = g_00740710;  // Global at 0x00740710                   // 0x006bad64: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6bad84;                           // 0x006bad68: beqz $v0, 0x6bad84
    a0 = v0;                                                    // 0x006bad6c: move $a0, $v0
    func_006ed490();  // 6ed490                                 // 0x006bad70: jal 0x6ed490
    /* nop */                                                   // 0x006bad74: nop 
    func_006ed038();  // 6ed038                                 // 0x006bad78: jal 0x6ed038
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006bad7c: lw $a0, 0($s0)
    g_00740710 = 0;  // Global at 0x00740710                    // 0x006bad80: sw $zero, 0($s0)
label_0x6bad84:
    v0 = 0x74 << 16;                                            // 0x006bad84: lui $v0, 0x74
label_0x6bad88:
    s0 = 0x007406f4;  // v0 + 0x6f4                             // 0x006bad88: addiu $s0, $v0, 0x6f4
    v1 = g_007406f4;  // Global at 0x007406f4                   // 0x006bad8c: lw $v1, 0($s0)
    if (v1 < 0) goto label_0x6bada8;                            // 0x006bad90: bltz $v1, 0x6bada8
    a0 = v1;                                                    // 0x006bad94: move $a0, $v1
    func_001cb020();  // 1cb020                                 // 0x006bad98: jal 0x1cb020
    a1 = 0;                                                     // 0x006bad9c: move $a1, $zero
    v1 = -1;                                                    // 0x006bada0: addiu $v1, $zero, -1
    g_007406f4 = v1;  // Global at 0x007406f4                   // 0x006bada4: sw $v1, 0($s0)
label_0x6bada8:
    v0 = 0x74 << 16;                                            // 0x006bada8: lui $v0, 0x74
    if (s1 < 0) goto label_0x6badbc;                            // 0x006badac: bltz $s1, 0x6badbc
    g_007406f8 = 0;  // Global at 0x007406f8                    // 0x006badb0: sw $zero, 0x6f8($v0)
    func_006b9af0();  // 6b9af0                                 // 0x006badb4: jal 0x6b9af0
    /* nop */                                                   // 0x006badb8: nop 
label_0x6badbc:
    s0 = *(int64_t*)(sp);                                       // 0x006badbc: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006badc0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006badc4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006badc8: ld $ra, 0x10($sp)
    return;                                                     // 0x006badcc: jr $ra
    sp = sp + 0x20;                                             // 0x006badd0: addiu $sp, $sp, 0x20
}