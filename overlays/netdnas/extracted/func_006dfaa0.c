void func_006dfaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) { v0 = (a0 < 0x1b) ? 1 : 0; goto label_0x6dfab4; }  // 0x006dfaa0: bgezl $a0, 0x6dfab4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfaa4: slti $v0, $a0, 0x1b
    v0 = 0x75 << 16;                                            // 0x006dfaa8: lui $v0, 0x75
label_0x6dfaac:
    return;                                                     // 0x006dfaac: jr $ra
    v0 = v0 + -0x2900;                                          // 0x006dfab0: addiu $v0, $v0, -0x2900
label_0x6dfab4:
    if (v0 == 0) { v0 = 0x74 << 16; goto label_0x6dfad4; }      // 0x006dfab4: beqzl $v0, 0x6dfad4
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfab8: lui $v0, 0x74
    v0 = 0x74 << 16;                                            // 0x006dfabc: lui $v0, 0x74
    v1 = a0 << 2;                                               // 0x006dfac0: sll $v1, $a0, 2
    v0 = 0x00743b20;  // v0 + 0x3b20                            // 0x006dfac4: addiu $v0, $v0, 0x3b20
    v1 = v1 + v0;                                               // 0x006dfac8: addu $v1, $v1, $v0
    return;                                                     // 0x006dfacc: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006dfad0: lw $v0, 0($v1)
label_0x6dfad4:
    a1 = g_00743b8c;  // Global at 0x00743b8c                   // 0x006dfad4: lw $a1, 0x3b8c($v0)
    if (a1 == 0) goto label_0x6dfaac;                           // 0x006dfad8: beqz $a1, 0x6dfaac
    v0 = 0x75 << 16;                                            // 0x006dfadc: lui $v0, 0x75
    v1 = *(int32_t*)(a1);                                       // 0x006dfae0: lw $v1, 0($a1)
    v0 = a0 + -0x1b;                                            // 0x006dfae4: addiu $v0, $a0, -0x1b
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006dfae8: slt $v0, $v0, $v1
    if (v0 == 0) { v0 = 0x75 << 16; goto label_0x6dfaac; }      // 0x006dfaec: beqzl $v0, 0x6dfaac
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfaf0: lui $v0, 0x75
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006dfaf4: lw $v1, 4($a1)
    v0 = a0 << 2;                                               // 0x006dfaf8: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006dfafc: addu $v0, $v0, $v1
    return;                                                     // 0x006dfb00: jr $ra
    v0 = *(int32_t*)((v0) + -0x6c);                             // 0x006dfb04: lw $v0, -0x6c($v0)
}