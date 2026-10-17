void func_006b90a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006b90a8: lw $a3, 0xc($a0)
    sp = sp + -0x10;                                            // 0x006b90ac: addiu $sp, $sp, -0x10
    t0 = *(int32_t*)((a0) + 0x10);                              // 0x006b90b0: lw $t0, 0x10($a0)
    v0 = 0x801;                                                 // 0x006b90b4: addiu $v0, $zero, 0x801
    *(uint32_t*)(sp) = a3;                                      // 0x006b90b8: sw $a3, 0($sp)
    if (t0 == 0) goto label_0x6b9144;                           // 0x006b90bc: beqz $t0, 0x6b9144
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b90c0: sw $t0, 4($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x006b90c4: lbu $v0, 0($a3)
    v1 = 0xff;                                                  // 0x006b90c8: addiu $v1, $zero, 0xff
    t1 = 0;                                                     // 0x006b90cc: move $t1, $zero
    v0 = v0 & 0x80;                                             // 0x006b90d0: andi $v0, $v0, 0x80
    goto label_0x6b90e4;                                        // 0x006b90d4: b 0x6b90e4
    if (v0 != 0) t1 = v1;                                       // 0x006b90d8: movn $t1, $v1, $v0
    /* nop */                                                   // 0x006b90dc: nop 
label_0x6b90e0:
    *(uint32_t*)(sp) = a3;                                      // 0x006b90e0: sw $a3, 0($sp)
label_0x6b90e4:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b90e4: lw $v0, 4($sp)
    t0 = v0 + -1;                                               // 0x006b90e8: addiu $t0, $v0, -1
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006b90ec: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x6b9130;                           // 0x006b90f0: bnez $v0, 0x6b9130
    v1 = *(int32_t*)(sp);                                       // 0x006b90f4: lw $v1, 0($sp)
    v0 = *(uint8_t*)(v1);                                       // 0x006b90f8: lbu $v0, 0($v1)
    if (v0 != t1) goto label_0x6b9130;                          // 0x006b90fc: bne $v0, $t1, 0x6b9130
    a3 = v1 + 1;                                                // 0x006b9100: addiu $a3, $v1, 1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006b9104: lbu $v0, 1($v1)
    v1 = t1 ^ 0xff;                                             // 0x006b9108: xori $v1, $t1, 0xff
    v0 = v0 & 0x80;                                             // 0x006b910c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6b9128;                           // 0x006b9110: beqz $v0, 0x6b9128
    a2 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x006b9114: sltiu $a2, $v1, 1
    if (v1 != 0) goto label_0x6b9130;                           // 0x006b9118: bnez $v1, 0x6b9130
    /* nop */                                                   // 0x006b911c: nop 
    goto label_0x6b90e0;                                        // 0x006b9120: b 0x6b90e0
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b9124: sw $t0, 4($sp)
label_0x6b9128:
    if (a2 == 0) { *(uint32_t*)((sp) + 4) = t0; goto label_0x6b90e0; }  // 0x006b9128: beqzl $a2, 0x6b90e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b912c: sw $t0, 4($sp)
label_0x6b9130:
    /* ldl $v0, 0x13($a0) */                                    // 0x006b9130: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006b9134: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x006b9138: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x006b913c: sdr $v0, 0($a1)
    v0 = 0;                                                     // 0x006b9140: move $v0, $zero
label_0x6b9144:
    return;                                                     // 0x006b9144: jr $ra
    sp = sp + 0x10;                                             // 0x006b9148: addiu $sp, $sp, 0x10
}