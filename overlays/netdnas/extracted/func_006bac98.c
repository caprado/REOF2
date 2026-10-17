void func_006bac98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bac98: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bac9c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006baca0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006baca4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006baca8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bacac: sd $ra, 0x18($sp)
    func_006b9a78();  // 6b9a78                                 // 0x006bacb0: jal 0x6b9a78
    s1 = a1;                                                    // 0x006bacb4: move $s1, $a1
    s2 = v0;                                                    // 0x006bacb8: move $s2, $v0
    v0 = 0x74 << 16;                                            // 0x006bacbc: lui $v0, 0x74
    v1 = g_00740708;  // Global at 0x00740708                   // 0x006bacc0: lw $v1, 0x708($v0)
    a1 = s0;                                                    // 0x006bacc4: move $a1, $s0
    if (v1 == 0) goto label_0x6bace8;                           // 0x006bacc8: beqz $v1, 0x6bace8
    a2 = s1;                                                    // 0x006baccc: move $a2, $s1
    v0 = 0x74 << 16;                                            // 0x006bacd0: lui $v0, 0x74
    func_006bab40();  // 6bab40                                 // 0x006bacd4: jal 0x6bab40
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006bacd8: lw $a0, 0x710($v0)
    goto label_0x6bad00;                                        // 0x006bacdc: b 0x6bad00
    s0 = v0;                                                    // 0x006bace0: move $s0, $v0
    /* nop */                                                   // 0x006bace4: nop 
label_0x6bace8:
    v0 = 0x74 << 16;                                            // 0x006bace8: lui $v0, 0x74
    a1 = s0;                                                    // 0x006bacec: move $a1, $s0
    a0 = g_007406f4;  // Global at 0x007406f4                   // 0x006bacf0: lw $a0, 0x6f4($v0)
    func_006babf8();  // 6babf8                                 // 0x006bacf4: jal 0x6babf8
    a2 = s1;                                                    // 0x006bacf8: move $a2, $s1
    s0 = v0;                                                    // 0x006bacfc: move $s0, $v0
label_0x6bad00:
    if (s2 < 0) goto label_0x6bad14;                            // 0x006bad00: bltz $s2, 0x6bad14
    v0 = s0;                                                    // 0x006bad04: move $v0, $s0
    func_006b9af0();  // 6b9af0                                 // 0x006bad08: jal 0x6b9af0
    /* nop */                                                   // 0x006bad0c: nop 
    v0 = s0;                                                    // 0x006bad10: move $v0, $s0
label_0x6bad14:
    s0 = *(int64_t*)(sp);                                       // 0x006bad14: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bad18: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bad1c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bad20: ld $ra, 0x18($sp)
    return;                                                     // 0x006bad24: jr $ra
    sp = sp + 0x20;                                             // 0x006bad28: addiu $sp, $sp, 0x20
}