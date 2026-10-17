void func_0068f1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x0068f1a0: move $a2, $zero
    a0 = 0x36 << 16;                                            // 0x0068f1a4: lui $a0, 0x36
    a0 = 0x00361670;  // a0 + 0x1670                            // 0x0068f1a8: addiu $a0, $a0, 0x1670
label_0x68f1ac:
    v1 = a2 << 3;                                               // 0x0068f1ac: sll $v1, $a2, 3
    a1 = a0 + v1;                                               // 0x0068f1b0: addu $a1, $a0, $v1
    a2 = a2 + 1;                                                // 0x0068f1b4: addiu $a2, $a2, 1
    *(uint32_t*)(a1) = 0;                                       // 0x0068f1b8: sw $zero, 0($a1)
    v1 = (a2 < 0x20) ? 1 : 0;                                   // 0x0068f1bc: slti $v1, $a2, 0x20
    if (v1 != 0) goto label_0x68f1ac;                           // 0x0068f1c0: bnez $v1, 0x68f1ac
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x0068f1c4: sw $zero, 4($a1)
    return;                                                     // 0x0068f1c8: jr $ra
}