void func_006d8840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d8840: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006d8844: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006d8848: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006d884c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006d8850: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006d8854: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x006d8858: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x006d885c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d8860: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d8864: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006d8868: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006d886c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6d8898;                           // 0x006d8870: beqz $a0, 0x6d8898
    *(uint32_t*)(v1) = v0;                                      // 0x006d8874: sw $v0, 0($v1)
    func_006d74a0();  // 6d74a0                                 // 0x006d8878: jal 0x6d74a0
    a0 = a1;                                                    // 0x006d887c: move $a0, $a1
    if (v0 != 0) goto label_0x6d88b8;                           // 0x006d8880: bnez $v0, 0x6d88b8
    /* nop */                                                   // 0x006d8884: nop 
    func_0066be60();  // 66be60                                 // 0x006d8888: jal 0x66be60
    /* nop */                                                   // 0x006d888c: nop 
    goto label_0x6d88bc;                                        // 0x006d8890: b 0x6d88bc
    v0 = 2;                                                     // 0x006d8894: addiu $v0, $zero, 2
label_0x6d8898:
    func_006d74a0();  // 6d74a0                                 // 0x006d8898: jal 0x6d74a0
    a0 = a1;                                                    // 0x006d889c: move $a0, $a1
    if (v0 == 0) goto label_0x6d88b8;                           // 0x006d88a0: beqz $v0, 0x6d88b8
    /* nop */                                                   // 0x006d88a4: nop 
    func_0066be60();  // 66be60                                 // 0x006d88a8: jal 0x66be60
    /* nop */                                                   // 0x006d88ac: nop 
    goto label_0x6d88bc;                                        // 0x006d88b0: b 0x6d88bc
    v0 = 2;                                                     // 0x006d88b4: addiu $v0, $zero, 2
label_0x6d88b8:
    v0 = 0;                                                     // 0x006d88b8: move $v0, $zero
label_0x6d88bc:
    ra = *(int64_t*)(sp);                                       // 0x006d88bc: ld $ra, 0($sp)
    return;                                                     // 0x006d88c0: jr $ra
    sp = sp + 0x10;                                             // 0x006d88c4: addiu $sp, $sp, 0x10
}