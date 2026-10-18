/** @category game/state @status complete @author caprado */
void func_005bf580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf580: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x005bf584: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005bf588: sd $ra, 0($sp)
    v1 = g_004912cb;  // Global at 0x004912cb                   // 0x005bf58c: lb $v1, 0x12cb($at)
    if (v1 == 0) goto label_0x5bf604;                           // 0x005bf590: beqz $v1, 0x5bf604
    at = 0x49 << 16;                                            // 0x005bf594: lui $at, 0x49
    v1 = 4;                                                     // 0x005bf598: addiu $v1, $zero, 4
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x005bf59c: lb $a0, 0x12a0($at)
    if (a0 == v1) goto label_0x5bf604;                          // 0x005bf5a0: beq $a0, $v1, 0x5bf604
    /* nop */                                                   // 0x005bf5a4: nop 
    at = 0x49 << 16;                                            // 0x005bf5a8: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x005bf5ac: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x005bf5b0: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005bf5b4: addiu $v1, $v1, -0x42d0
    at = 0x49 << 16;                                            // 0x005bf5b8: lui $at, 0x49
    a0 = a1 << 4;                                               // 0x005bf5bc: sll $a0, $a1, 4
    v0 = g_00491304;  // Global at 0x00491304                   // 0x005bf5c0: lbu $v0, 0x1304($at)
    a0 = a0 + a1;                                               // 0x005bf5c4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x005bf5c8: sll $a0, $a0, 8
    if (v0 == 0) goto label_0x5bf5e8;                           // 0x005bf5cc: beqz $v0, 0x5bf5e8
    a2 = v1 + a0;                                               // 0x005bf5d0: addu $a2, $v1, $a0
    at = 0x49 << 16;                                            // 0x005bf5d4: lui $at, 0x49
    v0 = 1;                                                     // 0x005bf5d8: addiu $v0, $zero, 1
    g_004912d5 = 0;  // Global at 0x004912d5                    // 0x005bf5dc: sb $zero, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x005bf5e0: lui $at, 0x49
    g_004912d7 = v0;  // Global at 0x004912d7                   // 0x005bf5e4: sb $v0, 0x12d7($at)
label_0x5bf5e8:
    at = 0x49 << 16;                                            // 0x005bf5e8: lui $at, 0x49
    a1 = g_004912d5;  // Global at 0x004912d5                   // 0x005bf5ec: lbu $a1, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x005bf5f0: lui $at, 0x49
    func_00550690();  // 550690                                 // 0x005bf5f4: jal 0x550690
    a0 = g_004912d7;  // Global at 0x004912d7                   // 0x005bf5f8: lbu $a0, 0x12d7($at)
    at = 0x49 << 16;                                            // 0x005bf5fc: lui $at, 0x49
    g_004912d7 = 0;  // Global at 0x004912d7                    // 0x005bf600: sb $zero, 0x12d7($at)
label_0x5bf604:
    ra = *(int64_t*)(sp);                                       // 0x005bf604: ld $ra, 0($sp)
    return;                                                     // 0x005bf608: jr $ra
    sp = sp + 0x10;                                             // 0x005bf60c: addiu $sp, $sp, 0x10
}