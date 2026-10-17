void func_00543370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)0x200) ? 1 : 0;              // 0x00543370: sltiu $at, $a0, 0x200
    if (at == 0) goto label_0x5433a4;                           // 0x00543374: beqz $at, 0x5433a4
    a1 = a0 & 0x1f;                                             // 0x00543378: andi $a1, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x0054337c: srl $v1, $a0, 5
    a0 = v1 << 2;                                               // 0x00543380: sll $a0, $v1, 2
    v1 = 1;                                                     // 0x00543384: addiu $v1, $zero, 1
    a1 = v1 << a1;                                              // 0x00543388: sllv $a1, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x0054338c: lui $v1, 0x49
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x00543390: addiu $v1, $v1, -0x10
    a0 = v1 + a0;                                               // 0x00543394: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00543398: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x0054339c: or $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x005433a0: sw $v1, 0($a0)
label_0x5433a4:
    return;                                                     // 0x005433a4: jr $ra
}