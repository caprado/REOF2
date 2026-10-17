void func_0066c310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)(a0);                                       // 0x0066c310: lw $a1, 0($a0)
    at = 0x49 << 16;                                            // 0x0066c314: lui $at, 0x49
    v1 = 0x49 << 16;                                            // 0x0066c318: lui $v1, 0x49
    v0 = 0;                                                     // 0x0066c31c: move $v0, $zero
    v1 = 0x004911b8;  // v1 + 0x11b8                            // 0x0066c320: addiu $v1, $v1, 0x11b8
    a0 = g_00491291;  // Global at 0x00491291                   // 0x0066c324: lbu $a0, 0x1291($at)
    a0 = a0 << 2;                                               // 0x0066c328: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066c32c: addu $v1, $v1, $a0
    return;                                                     // 0x0066c330: jr $ra
    *(uint32_t*)(v1) = a1;                                      // 0x0066c334: sw $a1, 0($v1)
}