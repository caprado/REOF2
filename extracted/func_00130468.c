void func_00130468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 < 0) goto label_0x130478;                            // 0x00130468: bltz $a1, 0x130478
    a2 = a0;                                                    // 0x0013046c: move $a2, $a0
    return;                                                     // 0x00130470: jr $ra
    *(uint32_t*)((a2) + 0x2c) = a1;                             // 0x00130474: sw $a1, 0x2c($a2)
label_0x130478:
    v1 = *(int32_t*)((a2) + 0x10);                              // 0x00130478: lw $v1, 0x10($a2)
    a0 = (v1 < 0) ? 1 : 0;                                      // 0x0013047c: slti $a0, $v1, 0
    a1 = v1 + 0x7ff;                                            // 0x00130480: addiu $a1, $v1, 0x7ff
    v0 = v1;                                                    // 0x00130484: move $v0, $v1
    if (a0 != 0) v0 = a1;                                       // 0x00130488: movn $v0, $a1, $a0
    v0 = v0 >> 0xb;                                             // 0x0013048c: sra $v0, $v0, 0xb
    a0 = v0 << 0xb;                                             // 0x00130490: sll $a0, $v0, 0xb
    v1 = v1 - a0;                                               // 0x00130494: subu $v1, $v1, $a0
    v1 = (0 < v1) ? 1 : 0;                                      // 0x00130498: slt $v1, $zero, $v1
    v0 = v0 + v1;                                               // 0x0013049c: addu $v0, $v0, $v1
    return;                                                     // 0x001304a0: jr $ra
    *(uint32_t*)((a2) + 0x2c) = v0;                             // 0x001304a4: sw $v0, 0x2c($a2)
}