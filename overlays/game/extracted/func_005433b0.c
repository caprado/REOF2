void func_005433b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)0x200) ? 1 : 0;              // 0x005433b0: sltiu $at, $a0, 0x200
    if (at == 0) goto label_0x5433e8;                           // 0x005433b4: beqz $at, 0x5433e8
    a1 = a0 & 0x1f;                                             // 0x005433b8: andi $a1, $a0, 0x1f
    v1 = (unsigned)a0 >> 5;                                     // 0x005433bc: srl $v1, $a0, 5
    a0 = v1 << 2;                                               // 0x005433c0: sll $a0, $v1, 2
    v1 = 1;                                                     // 0x005433c4: addiu $v1, $zero, 1
    a1 = v1 << a1;                                              // 0x005433c8: sllv $a1, $v1, $a1
    v1 = 0x49 << 16;                                            // 0x005433cc: lui $v1, 0x49
    a1 = ~(a1 | 0);                                             // 0x005433d0: nor $a1, $a1, $zero
    v1 = 0x0048fff0;  // v1 + -0x10                             // 0x005433d4: addiu $v1, $v1, -0x10
    a0 = v1 + a0;                                               // 0x005433d8: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x005433dc: lw $v1, 0($a0)
    v1 = v1 & a1;                                               // 0x005433e0: and $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x005433e4: sw $v1, 0($a0)
label_0x5433e8:
    return;                                                     // 0x005433e8: jr $ra
}