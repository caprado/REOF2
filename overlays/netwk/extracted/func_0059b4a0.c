void func_0059b4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x59b4b8;                           // 0x0059b4a0: beqz $a0, 0x59b4b8
    v1 = *(int16_t*)(a1);                                       // 0x0059b4a4: lh $v1, 0($a1)
    v0 = *(int16_t*)(a0);                                       // 0x0059b4a8: lh $v0, 0($a0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059b4ac: slt $at, $v0, $v1
    if (at == 0) goto label_0x59b4c4;                           // 0x0059b4b0: beqz $at, 0x59b4c4
    /* nop */                                                   // 0x0059b4b4: nop 
label_0x59b4b8:
    *(uint32_t*)((a1) + 0xc) = a0;                              // 0x0059b4b8: sw $a0, 0xc($a1)
    goto label_0x59b4fc;                                        // 0x0059b4bc: b 0x59b4fc
    v0 = a1;                                                    // 0x0059b4c0: move $v0, $a1
label_0x59b4c4:
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x0059b4c4: lw $a3, 0xc($a0)
    goto label_0x59b4e8;                                        // 0x0059b4c8: b 0x59b4e8
    a2 = a0;                                                    // 0x0059b4cc: move $a2, $a0
label_0x59b4d0:
    v0 = *(int16_t*)(a3);                                       // 0x0059b4d0: lh $v0, 0($a3)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0059b4d4: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x59b4f0;                           // 0x0059b4d8: bnez $v0, 0x59b4f0
    /* nop */                                                   // 0x0059b4dc: nop 
    a2 = a3;                                                    // 0x0059b4e0: move $a2, $a3
    a3 = *(int32_t*)((a3) + 0xc);                               // 0x0059b4e4: lw $a3, 0xc($a3)
label_0x59b4e8:
    if (a3 != 0) goto label_0x59b4d0;                           // 0x0059b4e8: bnez $a3, 0x59b4d0
    /* nop */                                                   // 0x0059b4ec: nop 
label_0x59b4f0:
    *(uint32_t*)((a2) + 0xc) = a1;                              // 0x0059b4f0: sw $a1, 0xc($a2)
    v0 = a0;                                                    // 0x0059b4f4: move $v0, $a0
    *(uint32_t*)((a1) + 0xc) = a3;                              // 0x0059b4f8: sw $a3, 0xc($a1)
label_0x59b4fc:
    return;                                                     // 0x0059b4fc: jr $ra
}