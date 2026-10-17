void func_00560920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0;                                                     // 0x00560920: move $v1, $zero
    goto label_0x56093c;                                        // 0x00560924: b 0x56093c
    a3 = 0;                                                     // 0x00560928: move $a3, $zero
label_0x56092c:
    v0 = *(uint8_t*)(a0);                                       // 0x0056092c: lbu $v0, 0($a0)
    a3 = a3 + 1;                                                // 0x00560930: addiu $a3, $a3, 1
    v1 = v1 + v0;                                               // 0x00560934: addu $v1, $v1, $v0
    a0 = a0 + 1;                                                // 0x00560938: addiu $a0, $a0, 1
label_0x56093c:
    v0 = ((unsigned)a3 < (unsigned)a1) ? 1 : 0;                 // 0x0056093c: sltu $v0, $a3, $a1
    if (v0 != 0) goto label_0x56092c;                           // 0x00560940: bnez $v0, 0x56092c
    /* nop */                                                   // 0x00560944: nop 
    v0 = a2 ^ v1;                                               // 0x00560948: xor $v0, $a2, $v1
    return;                                                     // 0x0056094c: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00560950: sltiu $v0, $v0, 1
}