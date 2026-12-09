void func_00717000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00717000: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00717004: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00717008: sd $ra, 8($sp)
    v1 = 0x71 << 16;                                            // 0x0071700c: lui $v1, 0x71
    v1 = 0x00717058;  // v1 + 0x7058                            // 0x00717010: addiu $v1, $v1, 0x7058
    v0 = g_00717058;  // Global at 0x00717058                   // 0x00717014: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x717038;                           // 0x00717018: bnez $v0, 0x717038
    /* nop */                                                   // 0x0071701c: nop 
    a0 = 0x71 << 16;                                            // 0x00717020: lui $a0, 0x71
    a0 = 0x0071706c;  // a0 + 0x706c                            // 0x00717024: addiu $a0, $a0, 0x706c
    a3 = g_00717060;  // Global at 0x00717060                   // 0x00717028: lw $a3, 8($v1)
    a1 = g_00717064;  // Global at 0x00717064                   // 0x0071702c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00717030: jal 0x714f00
    a2 = g_0071705c;  // Global at 0x0071705c                   // 0x00717034: lw $a2, 4($v1)
label_0x717038:
    goto label_0x71706c;                                        // 0x00717038: b 0x71706c
    /* nop */                                                   // 0x0071703c: nop 
    gp = *(int64_t*)((t1) + -0x371);                            // 0x00717040: ld $gp, -0x371($t1)
    s4 = *(int64_t*)((s5) + -0x56a1);                           // 0x00717044: ld $s4, -0x56a1($s5)
    func_03c4eda4();  // 3c4eda4                                // 0x00717048: jal 0x3c4eda4
    v0 = *(int64_t*)((v1) + 0x1abf);                            // 0x0071704c: ld $v0, 0x1abf($v1)
    func_012e6c50();  // 12e6c50                                // 0x00717050: jal 0x12e6c50
    t7 = a3 + a3;                                               // 0x00717054: add $t7, $a3, $a3
    /* nop */                                                   // 0x00717058: nop 
    /* .word 0x0484bb50 (not an instruction) */                 // 0x0071705c: .word 0x0484bb50
    /* .word 0xd60799c2 (not an instruction) */                 // 0x00717060: .word 0xd60799c2
    /* .word 0x0484bb44 (not an instruction) */                 // 0x00717064: .word 0x0484bb44
    /* nop */                                                   // 0x00717068: nop 
label_0x71706c:
    /* .word 0xe21f049f (not an instruction) */                 // 0x0071706c: .word 0xe21f049f
    v1 = 0x74 << 16;                                            // 0x00717070: lui $v1, 0x74
    v0 = g_00746a00;  // Global at 0x00746a00                   // 0x00717074: lw $v0, 0x6a00($v1)
    return func_01009c00();  // Tail call                       // 0x00717078: j 0x1009c00
    t0 = hi;                                                    // 0x0071707c: mfhi $t0
}