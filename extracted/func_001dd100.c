void func_001dd100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x33 << 16;                                            // 0x001dd100: lui $v0, 0x33
    v1 = 0x33 << 16;                                            // 0x001dd104: lui $v1, 0x33
    a0 = 0x00330000;  // v0 + 0                                 // 0x001dd108: addiu $a0, $v0, 0
    v0 = g_00330006;  // Global at 0x00330006                   // 0x001dd10c: lbu $v0, 6($a0)
    if (v0 == 0) goto label_0x1dd120;                           // 0x001dd110: beqz $v0, 0x1dd120
    v1 = *(int32_t*)((v1) + -0xa8);                             // 0x001dd114: lw $v1, -0xa8($v1)
    return;                                                     // 0x001dd118: jr $ra
    v0 = -1;                                                    // 0x001dd11c: addiu $v0, $zero, -1
label_0x1dd120:
    a1 = 6;                                                     // 0x001dd120: addiu $a1, $zero, 6
    /* nop */                                                   // 0x001dd124: nop 
label_0x1dd128:
    v0 = *(uint8_t*)(a0);                                       // 0x001dd128: lbu $v0, 0($a0)
    a1 = a1 + -1;                                               // 0x001dd12c: addiu $a1, $a1, -1
    a0 = a0 + 1;                                                // 0x001dd130: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = v0;                                       // 0x001dd134: sb $v0, 0($v1)
    v1 = v1 + 1;                                                // 0x001dd138: addiu $v1, $v1, 1
    if (a1 >= 0) goto label_0x1dd128;                           // 0x001dd13c: bgez $a1, 0x1dd128
    /* nop */                                                   // 0x001dd140: nop 
    return;                                                     // 0x001dd144: jr $ra
    v0 = 0;                                                     // 0x001dd148: move $v0, $zero
}