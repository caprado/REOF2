void func_006b88e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* ldl $v0, 0x13($a0) */                                    // 0x006b88e0: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006b88e4: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x006b88e8: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x006b88ec: sdr $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006b88f0: lw $a0, 4($a1)
    if (a0 == 0) goto label_0x6b8910;                           // 0x006b88f4: beqz $a0, 0x6b8910
    /* nop */                                                   // 0x006b88f8: nop 
    v1 = *(int32_t*)(a1);                                       // 0x006b88fc: lw $v1, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x006b8900: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x006b8904: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b8928;                           // 0x006b8908: beqz $v0, 0x6b8928
    /* nop */                                                   // 0x006b890c: nop 
label_0x6b8910:
    return;                                                     // 0x006b8910: jr $ra
    v0 = 0x801;                                                 // 0x006b8914: addiu $v0, $zero, 0x801
label_0x6b8918:
    v0 = a0 + -1;                                               // 0x006b8918: addiu $v0, $a0, -1
    *(uint32_t*)(a1) = a2;                                      // 0x006b891c: sw $a2, 0($a1)
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006b8920: sw $v0, 4($a1)
    a0 = v0;                                                    // 0x006b8924: move $a0, $v0
label_0x6b8928:
    if (a0 == 0) goto label_0x6b8940;                           // 0x006b8928: beqz $a0, 0x6b8940
    /* nop */                                                   // 0x006b892c: nop 
    v1 = *(int32_t*)(a1);                                       // 0x006b8930: lw $v1, 0($a1)
    v0 = *(uint8_t*)(v1);                                       // 0x006b8934: lbu $v0, 0($v1)
    if (v0 == 0) goto label_0x6b8918;                           // 0x006b8938: beqz $v0, 0x6b8918
    a2 = v1 + 1;                                                // 0x006b893c: addiu $a2, $v1, 1
label_0x6b8940:
    return;                                                     // 0x006b8940: jr $ra
    v0 = 0;                                                     // 0x006b8944: move $v0, $zero
}