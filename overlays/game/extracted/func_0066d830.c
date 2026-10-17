void func_0066d830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066d830: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066d834: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066d838: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066d83c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066d840: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066d844: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066d848: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066d84c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066d850: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x0066d854: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066d858: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066d85c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66d88c;                           // 0x0066d860: beqz $a0, 0x66d88c
    *(uint32_t*)(v1) = v0;                                      // 0x0066d864: sw $v0, 0($v1)
    func_0065fb50();  // 65fb50                                 // 0x0066d868: jal 0x65fb50
    a0 = a1;                                                    // 0x0066d86c: move $a0, $a1
    v1 = 1;                                                     // 0x0066d870: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x66d8b0;                          // 0x0066d874: beq $v0, $v1, 0x66d8b0
    /* nop */                                                   // 0x0066d878: nop 
    func_0066be60();  // 66be60                                 // 0x0066d87c: jal 0x66be60
    /* nop */                                                   // 0x0066d880: nop 
    goto label_0x66d8b4;                                        // 0x0066d884: b 0x66d8b4
    v0 = 2;                                                     // 0x0066d888: addiu $v0, $zero, 2
label_0x66d88c:
    func_0065fb50();  // 65fb50                                 // 0x0066d88c: jal 0x65fb50
    a0 = a1;                                                    // 0x0066d890: move $a0, $a1
    v1 = 1;                                                     // 0x0066d894: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x66d8b0;                          // 0x0066d898: bne $v0, $v1, 0x66d8b0
    /* nop */                                                   // 0x0066d89c: nop 
    func_0066be60();  // 66be60                                 // 0x0066d8a0: jal 0x66be60
    /* nop */                                                   // 0x0066d8a4: nop 
    goto label_0x66d8b4;                                        // 0x0066d8a8: b 0x66d8b4
    v0 = 2;                                                     // 0x0066d8ac: addiu $v0, $zero, 2
label_0x66d8b0:
    v0 = 0;                                                     // 0x0066d8b0: move $v0, $zero
label_0x66d8b4:
    ra = *(int64_t*)(sp);                                       // 0x0066d8b4: ld $ra, 0($sp)
    return;                                                     // 0x0066d8b8: jr $ra
    sp = sp + 0x10;                                             // 0x0066d8bc: addiu $sp, $sp, 0x10
}