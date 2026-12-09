void func_00155700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x25 << 16;                                            // 0x00155700: lui $v0, 0x25
    v0 = 0x00256390;  // v0 + 0x6390                            // 0x00155704: addiu $v0, $v0, 0x6390
    a0 = g_002563d0;  // Global at 0x002563d0                   // 0x00155708: lw $a0, 0x40($v0)
    if (a0 <= 0) goto label_0x15573c;                           // 0x0015570c: blez $a0, 0x15573c
    v1 = g_002563d4;  // Global at 0x002563d4                   // 0x00155710: lw $v1, 0x44($v0)
    v0 = a0;                                                    // 0x00155714: move $v0, $a0
    a0 = 1;                                                     // 0x00155718: addiu $a0, $zero, 1
    /* nop */                                                   // 0x0015571c: nop 
label_0x155720:
    v0 = v0 + -1;                                               // 0x00155720: addiu $v0, $v0, -1
    *(uint32_t*)(v1) = a0;                                      // 0x00155724: sw $a0, 0($v1)
    /* nop */                                                   // 0x00155728: nop 
    /* nop */                                                   // 0x0015572c: nop 
    /* nop */                                                   // 0x00155730: nop 
    if (v0 != 0) goto label_0x155720;                           // 0x00155734: bnez $v0, 0x155720
    v1 = v1 + 0x6a0;                                            // 0x00155738: addiu $v1, $v1, 0x6a0
label_0x15573c:
    return;                                                     // 0x0015573c: jr $ra
}