void func_00672150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0;                                                     // 0x00672150: move $a0, $zero
    v1 = 0x49 << 16;                                            // 0x00672154: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00672158: addiu $v1, $v1, -0x190
label_0x67215c:
    v0 = a0 << 1;                                               // 0x0067215c: sll $v0, $a0, 1
    v0 = v1 + v0;                                               // 0x00672160: addu $v0, $v1, $v0
    a0 = a0 + 1;                                                // 0x00672164: addiu $a0, $a0, 1
    *(uint16_t*)((v0) + 0x1318) = 0;                            // 0x00672168: sh $zero, 0x1318($v0)
    v0 = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x0067216c: sltiu $v0, $a0, 4
    if (v0 != 0) goto label_0x67215c;                           // 0x00672170: bnez $v0, 0x67215c
    /* nop */                                                   // 0x00672174: nop 
    return;                                                     // 0x00672178: jr $ra
    v0 = 0;                                                     // 0x0067217c: move $v0, $zero
}