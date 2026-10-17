void func_006f4228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x75 << 16;                                            // 0x006f4228: lui $v0, 0x75
    a2 = a0;                                                    // 0x006f422c: move $a2, $a0
    a3 = 0x0074f310;  // v0 + -0xcf0                            // 0x006f4230: addiu $a3, $v0, -0xcf0
    a1 = 0;                                                     // 0x006f4234: move $a1, $zero
    v0 = a2 + a1;                                               // 0x006f4238: addu $v0, $a2, $a1
    /* nop */                                                   // 0x006f423c: nop 
label_0x6f4240:
    a0 = *(uint8_t*)(v0);                                       // 0x006f4240: lbu $a0, 0($v0)
    v1 = a0 + a3;                                               // 0x006f4244: addu $v1, $a0, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006f4248: lbu $v0, 0($v1)
    if (a0 == v0) goto label_0x6f425c;                          // 0x006f424c: beq $a0, $v0, 0x6f425c
    a1 = a1 + 1;                                                // 0x006f4250: addiu $a1, $a1, 1
    return;                                                     // 0x006f4254: jr $ra
    v0 = 0;                                                     // 0x006f4258: move $v0, $zero
label_0x6f425c:
    v0 = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006f425c: sltiu $v0, $a1, 8
    if (v0 != 0) goto label_0x6f4240;                           // 0x006f4260: bnez $v0, 0x6f4240
    v0 = a2 + a1;                                               // 0x006f4264: addu $v0, $a2, $a1
    return;                                                     // 0x006f4268: jr $ra
    v0 = 1;                                                     // 0x006f426c: addiu $v0, $zero, 1
}