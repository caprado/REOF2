void func_00592dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)(a2) = 0;                                       // 0x00592dc0: sw $zero, 0($a2)
    a3 = 0;                                                     // 0x00592dc4: move $a3, $zero
    goto label_0x592e10;                                        // 0x00592dc8: b 0x592e10
    *(uint32_t*)(a1) = 0;                                       // 0x00592dcc: sw $zero, 0($a1)
label_0x592dd0:
    v1 = *(uint8_t*)(a0);                                       // 0x00592dd0: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x592e1c;                           // 0x00592dd4: beqz $v1, 0x592e1c
    /* nop */                                                   // 0x00592dd8: nop 
    v1 = (v1 < 0x80) ? 1 : 0;                                   // 0x00592ddc: slti $v1, $v1, 0x80
    if (v1 != 0) goto label_0x592dfc;                           // 0x00592de0: bnez $v1, 0x592dfc
    /* nop */                                                   // 0x00592de4: nop 
    v1 = *(int32_t*)(a1);                                       // 0x00592de8: lw $v1, 0($a1)
    a0 = a0 + 1;                                                // 0x00592dec: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x00592df0: addiu $v1, $v1, 1
    goto label_0x592e08;                                        // 0x00592df4: b 0x592e08
    *(uint32_t*)(a1) = v1;                                      // 0x00592df8: sw $v1, 0($a1)
label_0x592dfc:
    v1 = *(int32_t*)(a2);                                       // 0x00592dfc: lw $v1, 0($a2)
    v1 = v1 + 1;                                                // 0x00592e00: addiu $v1, $v1, 1
    *(uint32_t*)(a2) = v1;                                      // 0x00592e04: sw $v1, 0($a2)
label_0x592e08:
    a0 = a0 + 1;                                                // 0x00592e08: addiu $a0, $a0, 1
    a3 = a3 + 1;                                                // 0x00592e0c: addiu $a3, $a3, 1
label_0x592e10:
    v1 = (a3 < 0x80) ? 1 : 0;                                   // 0x00592e10: slti $v1, $a3, 0x80
    if (v1 != 0) goto label_0x592dd0;                           // 0x00592e14: bnez $v1, 0x592dd0
    /* nop */                                                   // 0x00592e18: nop 
label_0x592e1c:
    return;                                                     // 0x00592e1c: jr $ra
}