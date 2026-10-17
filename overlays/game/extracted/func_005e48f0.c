void func_005e48f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005e48f0: lui $at, 0x31
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x005e48f4: lhu $a1, 0x37ba($at)
    v1 = (a1 < 0x15) ? 1 : 0;                                   // 0x005e48f8: slti $v1, $a1, 0x15
    if (v1 != 0) goto label_0x5e4954;                           // 0x005e48fc: bnez $v1, 0x5e4954
    /* nop */                                                   // 0x005e4900: nop 
    at = (a1 < 0x18) ? 1 : 0;                                   // 0x005e4904: slti $at, $a1, 0x18
    if (at != 0) goto label_0x5e4918;                           // 0x005e4908: bnez $at, 0x5e4918
    /* nop */                                                   // 0x005e490c: nop 
    goto label_0x5e4954;                                        // 0x005e4910: b 0x5e4954
    /* nop */                                                   // 0x005e4914: nop 
label_0x5e4918:
    at = 0x31 << 16;                                            // 0x005e4918: lui $at, 0x31
    a2 = 0x49 << 16;                                            // 0x005e491c: lui $a2, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x005e4920: lhu $a1, 0x37bc($at)
    v1 = 1;                                                     // 0x005e4924: addiu $v1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x005e4928: addiu $a2, $a2, -0x10
    a3 = a1 >> 5;                                               // 0x005e492c: sra $a3, $a1, 5
    a1 = a1 & 0x1f;                                             // 0x005e4930: andi $a1, $a1, 0x1f
    a1 = v1 << a1;                                              // 0x005e4934: sllv $a1, $v1, $a1
    v1 = a3 << 2;                                               // 0x005e4938: sll $v1, $a3, 2
    v1 = a2 + v1;                                               // 0x005e493c: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005e4940: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x005e4944: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x5e4954;                           // 0x005e4948: beqz $v1, 0x5e4954
    /* nop */                                                   // 0x005e494c: nop 
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005e4950: sb $zero, 1($a0)
label_0x5e4954:
    return;                                                     // 0x005e4954: jr $ra
}