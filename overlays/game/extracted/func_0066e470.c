void func_0066e470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066e470: addiu $sp, $sp, -0x10
    v0 = 0x48 << 16;                                            // 0x0066e474: lui $v0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x0066e478: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066e47c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e480: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066e484: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x0066e488: move $a1, $zero
    v1 = a0 << 4;                                               // 0x0066e48c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0066e490: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0066e494: sll $v1, $v1, 8
    func_00639f10();  // 639f10                                 // 0x0066e498: jal 0x639f10
    a0 = v0 + v1;                                               // 0x0066e49c: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x66e4b0;                           // 0x0066e4a0: beqz $v0, 0x66e4b0
    at = 0x49 << 16;                                            // 0x0066e4a4: lui $at, 0x49
    goto label_0x66e4e8;                                        // 0x0066e4a8: b 0x66e4e8
    v0 = 0;                                                     // 0x0066e4ac: move $v0, $zero
label_0x66e4b0:
    v0 = 0x48 << 16;                                            // 0x0066e4b0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e4b4: lbu $a0, 0x12bd($at)
    v1 = 1;                                                     // 0x0066e4b8: addiu $v1, $zero, 1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0066e4bc: addiu $v0, $v0, -0x42d0
    at = 0x49 << 16;                                            // 0x0066e4c0: lui $at, 0x49
    g_004912c9 = v1;  // Global at 0x004912c9                   // 0x0066e4c4: sb $v1, 0x12c9($at)
    at = 0x39 << 16;                                            // 0x0066e4c8: lui $at, 0x39
    g_0038ae16 = v1;  // Global at 0x0038ae16                   // 0x0066e4cc: sb $v1, -0x51ea($at)
    v1 = a0 << 4;                                               // 0x0066e4d0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0066e4d4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0066e4d8: sll $v1, $v1, 8
    func_0063de40();  // 63de40                                 // 0x0066e4dc: jal 0x63de40
    a0 = v0 + v1;                                               // 0x0066e4e0: addu $a0, $v0, $v1
    v0 = 0;                                                     // 0x0066e4e4: move $v0, $zero
label_0x66e4e8:
    ra = *(int64_t*)(sp);                                       // 0x0066e4e8: ld $ra, 0($sp)
    return;                                                     // 0x0066e4ec: jr $ra
    sp = sp + 0x10;                                             // 0x0066e4f0: addiu $sp, $sp, 0x10
}