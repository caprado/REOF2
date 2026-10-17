void func_0015f4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f4b0: addiu $sp, $sp, -0x20
    v1 = 0x21 << 16;                                            // 0x0015f4b4: lui $v1, 0x21
    *(uint64_t*)(sp) = s0;                                      // 0x0015f4b8: sd $s0, 0($sp)
    s0 = 0x00215548;  // v1 + 0x5548                            // 0x0015f4bc: addiu $s0, $v1, 0x5548
    v0 = g_00215548;  // Global at 0x00215548                   // 0x0015f4c0: lw $v0, 0($s0)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f4c4: sd $s1, 8($sp)
    s1 = 1;                                                     // 0x0015f4c8: addiu $s1, $zero, 1
    if (v0 == s1) goto label_0x15f518;                          // 0x0015f4cc: beq $v0, $s1, 0x15f518
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f4d0: sd $ra, 0x10($sp)
    func_0015f5a0();  // 15f5a0                                 // 0x0015f4d4: jal 0x15f5a0
    /* nop */                                                   // 0x0015f4d8: nop 
    a2 = 0x26 << 16;                                            // 0x0015f4dc: lui $a2, 0x26
    a2 = 0x00259dc0;  // a2 + -0x6240                           // 0x0015f4e0: addiu $a2, $a2, -0x6240
    a1 = 0x4000;                                                // 0x0015f4e4: addiu $a1, $zero, 0x4000
    func_0015f5c0();  // 15f5c0                                 // 0x0015f4e8: jal 0x15f5c0
    a0 = 0;                                                     // 0x0015f4ec: move $a0, $zero
    func_0015f690();  // 15f690                                 // 0x0015f4f0: jal 0x15f690
    a0 = 8;                                                     // 0x0015f4f4: addiu $a0, $zero, 8
    a0 = 0x26 << 16;                                            // 0x0015f4f8: lui $a0, 0x26
    a0 = 0x0025ddc0;  // a0 + -0x2240                           // 0x0015f4fc: addiu $a0, $a0, -0x2240
    a1 = 0x4000;                                                // 0x0015f500: addiu $a1, $zero, 0x4000
    func_0015f628();  // 15f628                                 // 0x0015f504: jal 0x15f628
    a2 = 0;                                                     // 0x0015f508: move $a2, $zero
    func_0015f690();  // 15f690                                 // 0x0015f50c: jal 0x15f690
    a0 = 9;                                                     // 0x0015f510: addiu $a0, $zero, 9
    g_00215548 = s1;  // Global at 0x00215548                   // 0x0015f514: sw $s1, 0($s0)
label_0x15f518:
    s0 = *(int64_t*)(sp);                                       // 0x0015f518: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f51c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f520: ld $ra, 0x10($sp)
    return;                                                     // 0x0015f524: jr $ra
    sp = sp + 0x20;                                             // 0x0015f528: addiu $sp, $sp, 0x20
}