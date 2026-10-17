void func_00672100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x00672100: lw $a2, 0($a0)
    a1 = 0;                                                     // 0x00672104: move $a1, $zero
    a3 = 0;                                                     // 0x00672108: move $a3, $zero
    a0 = 0x49 << 16;                                            // 0x0067210c: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00672110: addiu $a0, $a0, -0x190
label_0x672114:
    v0 = a0 + a3;                                               // 0x00672114: addu $v0, $a0, $a3
    v1 = *(uint8_t*)((v0) + 0x29c);                             // 0x00672118: lbu $v1, 0x29c($v0)
    a3 = a3 + 1;                                                // 0x0067211c: addiu $a3, $a3, 1
    v0 = ((unsigned)a3 < (unsigned)4) ? 1 : 0;                  // 0x00672120: sltiu $v0, $a3, 4
    a1 = a1 + v1;                                               // 0x00672124: addu $a1, $a1, $v1
    if (v0 != 0) goto label_0x672114;                           // 0x00672128: bnez $v0, 0x672114
    /* nop */                                                   // 0x0067212c: nop 
    v0 = 0x49 << 16;                                            // 0x00672130: lui $v0, 0x49
    v1 = a2 << 2;                                               // 0x00672134: sll $v1, $a2, 2
    v0 = 0x00491268;  // v0 + 0x1268                            // 0x00672138: addiu $v0, $v0, 0x1268
    v1 = v0 + v1;                                               // 0x0067213c: addu $v1, $v0, $v1
    v0 = 0;                                                     // 0x00672140: move $v0, $zero
    return;                                                     // 0x00672144: jr $ra
    *(uint32_t*)(v1) = a1;                                      // 0x00672148: sw $a1, 0($v1)
}