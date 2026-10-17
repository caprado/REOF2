void func_005bc770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)(a0);                                       // 0x005bc770: lw $a3, 0($a0)
    if (a3 != 0) goto label_0x5bc78c;                           // 0x005bc774: bnez $a3, 0x5bc78c
    at = (a3 < a1) ? 1 : 0;                                     // 0x005bc778: slt $at, $a3, $a1
    v1 = -3;                                                    // 0x005bc77c: addiu $v1, $zero, -3
    v0 = 0;                                                     // 0x005bc780: move $v0, $zero
    goto label_0x5bc7bc;                                        // 0x005bc784: b 0x5bc7bc
    *(uint8_t*)((a0) + 0xc) = v1;                               // 0x005bc788: sb $v1, 0xc($a0)
label_0x5bc78c:
    if (at == 0) goto label_0x5bc798;                           // 0x005bc78c: beqz $at, 0x5bc798
    /* nop */                                                   // 0x005bc790: nop 
    a1 = a3;                                                    // 0x005bc794: move $a1, $a3
label_0x5bc798:
    a2 = *(int32_t*)((a0) + 4);                                 // 0x005bc798: lw $a2, 4($a0)
    v0 = a1;                                                    // 0x005bc79c: move $v0, $a1
    v1 = *(int32_t*)((a0) + 0xa8);                              // 0x005bc7a0: lw $v1, 0xa8($a0)
    a2 = a2 - a3;                                               // 0x005bc7a4: subu $a2, $a2, $a3
    v1 = v1 + a2;                                               // 0x005bc7a8: addu $v1, $v1, $a2
    *(uint32_t*)((a0) + 8) = v1;                                // 0x005bc7ac: sw $v1, 8($a0)
    v1 = *(int32_t*)(a0);                                       // 0x005bc7b0: lw $v1, 0($a0)
    v1 = v1 - a1;                                               // 0x005bc7b4: subu $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x005bc7b8: sw $v1, 0($a0)
label_0x5bc7bc:
    return;                                                     // 0x005bc7bc: jr $ra
}