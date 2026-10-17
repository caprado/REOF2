void func_00141d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 2;                                               // 0x00141d10: sll $v1, $a0, 2
    a0 = ((unsigned)a0 < (unsigned)7) ? 1 : 0;                  // 0x00141d14: sltiu $a0, $a0, 7
    at = 0x21 << 16;                                            // 0x00141d18: lui $at, 0x21
    at = 0x00210bf8;  // at + 0xbf8                             // 0x00141d1c: addiu $at, $at, 0xbf8
    v1 = at + v1;                                               // 0x00141d20: addu $v1, $at, $v1
    if (a0 == 0) goto label_0x141d30;                           // 0x00141d24: beqz $a0, 0x141d30
    v0 = 0;                                                     // 0x00141d28: move $v0, $zero
    v0 = *(int32_t*)(v1);                                       // 0x00141d2c: lw $v0, 0($v1)
label_0x141d30:
    return;                                                     // 0x00141d30: jr $ra
}