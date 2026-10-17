void func_00560480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x67 << 16;                                            // 0x00560480: lui $a1, 0x67
    v1 = 0x18d;                                                 // 0x00560484: addiu $v1, $zero, 0x18d
    a1 = 0x0066a804;  // a1 + -0x57fc                           // 0x00560488: addiu $a1, $a1, -0x57fc
label_0x56048c:
    v0 = *(int32_t*)(a1);                                       // 0x0056048c: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00560490: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x00560494: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x00560498: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x0056049c: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x56048c;                            // 0x005604a0: bgtz $v1, 0x56048c
    /* nop */                                                   // 0x005604a4: nop 
    return;                                                     // 0x005604a8: jr $ra
    v0 = 0;                                                     // 0x005604ac: move $v0, $zero
}