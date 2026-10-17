void func_00167308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 3;                                               // 0x00167308: sll $v0, $a1, 3
    v0 = v0 - a1;                                               // 0x0016730c: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00167310: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00167314: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00167318: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x0016731c: addu $a0, $a0, $v0
    a0 = a0 + 0x1150;                                           // 0x00167320: addiu $a0, $a0, 0x1150
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x00167324: lw $v0, 0x24($a0)
    if (v0 < 0) goto label_0x167334;                            // 0x00167328: bltz $v0, 0x167334
    v1 = v0 + a2;                                               // 0x0016732c: addu $v1, $v0, $a2
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x00167330: sw $v1, 0x24($a0)
label_0x167334:
    return;                                                     // 0x00167334: jr $ra
}