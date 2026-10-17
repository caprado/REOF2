void func_0058b600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x0058b600: move $v0, $zero
    a2 = 0;                                                     // 0x0058b604: move $a2, $zero
    a1 = 0x49 << 16;                                            // 0x0058b608: lui $a1, 0x49
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0058b60c: addiu $a1, $a1, -0x190
label_0x58b610:
    v1 = a2 << 1;                                               // 0x0058b610: sll $v1, $a2, 1
    v1 = a1 + v1;                                               // 0x0058b614: addu $v1, $a1, $v1
    a2 = a2 + 1;                                                // 0x0058b618: addiu $a2, $a2, 1
    a0 = *(uint16_t*)((v1) + 0x1318);                           // 0x0058b61c: lhu $a0, 0x1318($v1)
    v0 = v0 + a0;                                               // 0x0058b620: addu $v0, $v0, $a0
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x0058b624: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x58b610;                           // 0x0058b628: bnez $v1, 0x58b610
    v0 = v0 & 0xffff;                                           // 0x0058b62c: andi $v0, $v0, 0xffff
    return;                                                     // 0x0058b630: jr $ra
}