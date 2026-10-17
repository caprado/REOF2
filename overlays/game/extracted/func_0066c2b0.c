void func_0066c2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c2b0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066c2b4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066c2b8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066c2bc: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c2c0: lbu $v1, 0x1291($at)
    v0 = 0x004911a0;  // v0 + 0x11a0                            // 0x0066c2c4: addiu $v0, $v0, 0x11a0
    a1 = *(int32_t*)(a0);                                       // 0x0066c2c8: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066c2cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066c2d0: addu $v0, $v0, $v1
    func_0066bdd0();  // 66bdd0                                 // 0x0066c2d4: jal 0x66bdd0
    a0 = *(int32_t*)(v0);                                       // 0x0066c2d8: lw $a0, 0($v0)
    at = 0x49 << 16;                                            // 0x0066c2dc: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c2e0: lui $v1, 0x49
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c2e4: lbu $a0, 0x1291($at)
    v1 = 0x004911a0;  // v1 + 0x11a0                            // 0x0066c2e8: addiu $v1, $v1, 0x11a0
    a0 = a0 << 2;                                               // 0x0066c2ec: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c2f0: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x0066c2f4: sw $v0, 0($v1)
    ra = *(int64_t*)(sp);                                       // 0x0066c2f8: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x0066c2fc: addiu $v0, $zero, 1
    return;                                                     // 0x0066c300: jr $ra
    sp = sp + 0x10;                                             // 0x0066c304: addiu $sp, $sp, 0x10
}