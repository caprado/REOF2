void func_00556550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556550: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00556554: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00556558: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x0055655c: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x556590;                           // 0x00556560: beqz $v1, 0x556590
    at = 0x64 << 16;                                            // 0x00556564: lui $at, 0x64
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00556568: sb $zero, 0x18($sp)
    g_00638af8 = 0;  // Global at 0x00638af8                    // 0x0055656c: sb $zero, -0x7508($at)
    at = 0x64 << 16;                                            // 0x00556570: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = 0;                               // 0x00556574: sb $zero, 0x19($sp)
    g_00638af9 = 0;  // Global at 0x00638af9                    // 0x00556578: sb $zero, -0x7507($at)
    at = 0x64 << 16;                                            // 0x0055657c: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00556580: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00556584: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00556588: jalr $v0
    a1 = sp + 0x18;                                             // 0x0055658c: addiu $a1, $sp, 0x18
label_0x556590:
    ra = *(int64_t*)(sp);                                       // 0x00556590: ld $ra, 0($sp)
    return;                                                     // 0x00556594: jr $ra
    sp = sp + 0x20;                                             // 0x00556598: addiu $sp, $sp, 0x20
}