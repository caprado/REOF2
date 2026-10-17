void func_0054e290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x0054e290: lw $v0, 0x10($a0)
    v1 = a0;                                                    // 0x0054e294: move $v1, $a0
    if (v0 != 0) goto label_0x54e2a8;                           // 0x0054e298: bnez $v0, 0x54e2a8
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054e29c: lbu $a0, 3($a0)
    goto label_0x54e2ac;                                        // 0x0054e2a0: b 0x54e2ac
    a2 = 0;                                                     // 0x0054e2a4: move $a2, $zero
label_0x54e2a8:
    a2 = *(uint8_t*)(v0);                                       // 0x0054e2a8: lbu $a2, 0($v0)
label_0x54e2ac:
    return func_0054e350();  // Tail call                       // 0x0054e2ac: j 0x54e350
    a1 = *(uint8_t*)((v1) + 0x38);                              // 0x0054e2b0: lbu $a1, 0x38($v1)
}