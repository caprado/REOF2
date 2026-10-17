void func_006e5658() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e5658: addiu $sp, $sp, -0x40
    v0 = 0x74 << 16;                                            // 0x006e565c: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5660: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e5664: sd $ra, 0x30($sp)
    s0 = 0x00743bd8;  // v0 + 0x3bd8                            // 0x006e5668: addiu $s0, $v0, 0x3bd8
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e566c: sd $s1, 0x20($sp)
    v1 = g_00743c08;  // Global at 0x00743c08                   // 0x006e5670: lw $v1, 0x30($s0)
    v0 = v1 & 2;                                                // 0x006e5674: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x6e56b8;                           // 0x006e5678: bnez $v0, 0x6e56b8
    s1 = 0x74 << 16;                                            // 0x006e567c: lui $s1, 0x74
    v0 = 2;                                                     // 0x006e5680: addiu $v0, $zero, 2
    v1 = v1 | 2;                                                // 0x006e5684: ori $v1, $v1, 2
    *(uint32_t*)(sp) = v0;                                      // 0x006e5688: sw $v0, 0($sp)
    g_00743c08 = v1;  // Global at 0x00743c08                   // 0x006e568c: sw $v1, 0x30($s0)
    func_006d6050();  // 6d6050                                 // 0x006e5690: jal 0x6d6050
    g_00743bf0 = s0;  // Global at 0x00743bf0                   // 0x006e5694: sw $s0, 0x18($s0)
    g_00743bf8 = v0;  // Global at 0x00743bf8                   // 0x006e5698: sw $v0, 0x20($s0)
    a0 = 0x00743c10;  // s1 + 0x3c10                            // 0x006e569c: addiu $a0, $s1, 0x3c10
    g_00743bfc = 0;  // Global at 0x00743bfc                    // 0x006e56a0: sw $zero, 0x24($s0)
    a1 = 0x10;                                                  // 0x006e56a4: addiu $a1, $zero, 0x10
    func_006e5b18();  // 6e5b18                                 // 0x006e56a8: jal 0x6e5b18
    a2 = sp;                                                    // 0x006e56ac: move $a2, $sp
    goto label_0x6e56bc;                                        // 0x006e56b0: b 0x6e56bc
    v0 = 0x00743c10;  // s1 + 0x3c10                            // 0x006e56b4: addiu $v0, $s1, 0x3c10
label_0x6e56b8:
    v0 = 0x00743c10;  // s1 + 0x3c10                            // 0x006e56b8: addiu $v0, $s1, 0x3c10
label_0x6e56bc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e56bc: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e56c0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e56c4: ld $s0, 0x10($sp)
    return;                                                     // 0x006e56c8: jr $ra
    sp = sp + 0x40;                                             // 0x006e56cc: addiu $sp, $sp, 0x40
}