void func_0070eba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xd38);                             // 0x0070eba0: lw $v1, 0xd38($a0)
    if (v1 != 0) goto label_0x70ebe4;                           // 0x0070eba4: bnez $v1, 0x70ebe4
    /* nop */                                                   // 0x0070eba8: nop 
    a2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0070ebac: lw $a2, -0x6144($gp)
    goto label_0x70ebdc;                                        // 0x0070ebb0: b 0x70ebdc
    v1 = 0xf;                                                   // 0x0070ebb4: addiu $v1, $zero, 0xf
label_0x70ebb8:
    a1 = *(int8_t*)(a2);                                        // 0x0070ebb8: lb $a1, 0($a2)
    if (a1 == 0) goto label_0x70ebd8;                           // 0x0070ebbc: beqz $a1, 0x70ebd8
    /* nop */                                                   // 0x0070ebc0: nop 
    a1 = *(uint8_t*)((a2) + 3);                                 // 0x0070ebc4: lbu $a1, 3($a2)
    if (a1 != v1) goto label_0x70ebd8;                          // 0x0070ebc8: bne $a1, $v1, 0x70ebd8
    /* nop */                                                   // 0x0070ebcc: nop 
    goto label_0x70ebe4;                                        // 0x0070ebd0: b 0x70ebe4
    *(uint32_t*)((a0) + 0xd38) = a2;                            // 0x0070ebd4: sw $a2, 0xd38($a0)
label_0x70ebd8:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x0070ebd8: lw $a2, 0x1c($a2)
label_0x70ebdc:
    if (a2 != 0) goto label_0x70ebb8;                           // 0x0070ebdc: bnez $a2, 0x70ebb8
    /* nop */                                                   // 0x0070ebe0: nop 
label_0x70ebe4:
    v1 = *(int32_t*)((a0) + 0xd3c);                             // 0x0070ebe4: lw $v1, 0xd3c($a0)
    if (v1 != 0) goto label_0x70ec28;                           // 0x0070ebe8: bnez $v1, 0x70ec28
    /* nop */                                                   // 0x0070ebec: nop 
    a2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0070ebf0: lw $a2, -0x6144($gp)
    goto label_0x70ec20;                                        // 0x0070ebf4: b 0x70ec20
    v1 = 0x2a;                                                  // 0x0070ebf8: addiu $v1, $zero, 0x2a
label_0x70ebfc:
    a1 = *(int8_t*)(a2);                                        // 0x0070ebfc: lb $a1, 0($a2)
    if (a1 == 0) goto label_0x70ec1c;                           // 0x0070ec00: beqz $a1, 0x70ec1c
    /* nop */                                                   // 0x0070ec04: nop 
    a1 = *(uint8_t*)((a2) + 3);                                 // 0x0070ec08: lbu $a1, 3($a2)
    if (a1 != v1) goto label_0x70ec1c;                          // 0x0070ec0c: bne $a1, $v1, 0x70ec1c
    /* nop */                                                   // 0x0070ec10: nop 
    goto label_0x70ec28;                                        // 0x0070ec14: b 0x70ec28
    *(uint32_t*)((a0) + 0xd3c) = a2;                            // 0x0070ec18: sw $a2, 0xd3c($a0)
label_0x70ec1c:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x0070ec1c: lw $a2, 0x1c($a2)
label_0x70ec20:
    if (a2 != 0) goto label_0x70ebfc;                           // 0x0070ec20: bnez $a2, 0x70ebfc
    /* nop */                                                   // 0x0070ec24: nop 
label_0x70ec28:
    return;                                                     // 0x0070ec28: jr $ra
}