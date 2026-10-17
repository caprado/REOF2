void func_00710788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x00710788: move $a2, $a0
    v0 = *(int32_t*)((a1) + 8);                                 // 0x0071078c: lw $v0, 8($a1)
    v1 = a2 << 3;                                               // 0x00710790: sll $v1, $a2, 3
    v0 = v1 + v0;                                               // 0x00710794: addu $v0, $v1, $v0
    a0 = *(int64_t*)(v0);                                       // 0x00710798: ld $a0, 0($v0)
    if (a0 != 0) goto label_0x7107e0;                           // 0x0071079c: bnez $a0, 0x7107e0
    v1 = a2 + 1;                                                // 0x007107a0: addiu $v1, $a2, 1
    if (a2 <= 0) { v0 = 0; goto label_0x7107e4; }               // 0x007107a4: blezl $a2, 0x7107e4
    /* (delay slot executed only when the branch above is taken) */  // 0x007107a8: move $v0, $zero
    v1 = v0;                                                    // 0x007107ac: move $v1, $v0
    v1 = v1 + -8;                                               // 0x007107b0: addiu $v1, $v1, -8
    /* nop */                                                   // 0x007107b4: nop 
label_0x7107b8:
    v0 = *(int64_t*)(v1);                                       // 0x007107b8: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x7107dc;                           // 0x007107bc: bnez $v0, 0x7107dc
    a2 = a2 + -1;                                               // 0x007107c0: addiu $a2, $a2, -1
    /* nop */                                                   // 0x007107c4: nop 
    /* nop */                                                   // 0x007107c8: nop 
    /* nop */                                                   // 0x007107cc: nop 
    /* nop */                                                   // 0x007107d0: nop 
    if (a2 > 0) { v1 = v1 + -8; goto label_0x7107b8; }          // 0x007107d4: bgtzl $a2, 0x7107b8
    /* (delay slot executed only when the branch above is taken) */  // 0x007107d8: addiu $v1, $v1, -8
label_0x7107dc:
    v1 = a2 + 1;                                                // 0x007107dc: addiu $v1, $a2, 1
label_0x7107e0:
    v0 = 0;                                                     // 0x007107e0: move $v0, $zero
label_0x7107e4:
    return;                                                     // 0x007107e4: jr $ra
    *(uint32_t*)((a1) + 4) = v1;                                // 0x007107e8: sw $v1, 4($a1)
}