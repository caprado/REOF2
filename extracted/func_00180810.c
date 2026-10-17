void func_00180810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x00180810: sltiu $v0, $a0, 4
    if (v0 == 0) goto label_0x180838;                           // 0x00180814: beqz $v0, 0x180838
    v0 = 0x23 << 16;                                            // 0x00180818: lui $v0, 0x23
    v0 = 0x21 << 16;                                            // 0x0018081c: lui $v0, 0x21
    v1 = a0 << 2;                                               // 0x00180820: sll $v1, $a0, 2
    v0 = 0x00215ff0;  // v0 + 0x5ff0                            // 0x00180824: addiu $v0, $v0, 0x5ff0
    a0 = a1;                                                    // 0x00180828: move $a0, $a1
    v1 = v1 + v0;                                               // 0x0018082c: addu $v1, $v1, $v0
    return func_0010ac68();  // Tail call                       // 0x00180830: j 0x10ac68
    a1 = *(int32_t*)(v1);                                       // 0x00180834: lw $a1, 0($v1)
label_0x180838:
    v1 = g_00229e78;  // Global at 0x00229e78                   // 0x00180838: lbu $v1, -0x6188($v0)
    return;                                                     // 0x0018083c: jr $ra
    *(uint8_t*)(a1) = v1;                                       // 0x00180840: sb $v1, 0($a1)
}