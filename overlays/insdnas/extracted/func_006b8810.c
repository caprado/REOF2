void func_006b8810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8810: addiu $sp, $sp, -0x30
    v1 = a3;                                                    // 0x006b8814: move $v1, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b8818: sd $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006b881c: move $v0, $zero
    if (v1 == 0) goto label_0x6b885c;                           // 0x006b8820: beqz $v1, 0x6b885c
    a3 = sp;                                                    // 0x006b8824: move $a3, $sp
    v0 = *(int32_t*)(v1);                                       // 0x006b8828: lw $v0, 0($v1)
    v1 = sp + 0x10;                                             // 0x006b882c: addiu $v1, $sp, 0x10
    t0 = 4;                                                     // 0x006b8830: addiu $t0, $zero, 4
    *(uint32_t*)(sp) = v1;                                      // 0x006b8834: sw $v1, 0($sp)
    *(uint8_t*)((sp) + 0x13) = v0;                              // 0x006b8838: sb $v0, 0x13($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b883c: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x006b8840: sb $v0, 0x12($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b8844: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x006b8848: sb $v0, 0x11($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b884c: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x10) = v0;                              // 0x006b8850: sb $v0, 0x10($sp)
    func_006b8948();  // 6b8948                                 // 0x006b8854: jal 0x6b8948
    *(uint32_t*)((sp) + 4) = t0;                                // 0x006b8858: sw $t0, 4($sp)
label_0x6b885c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b885c: ld $ra, 0x20($sp)
    return;                                                     // 0x006b8860: jr $ra
    sp = sp + 0x30;                                             // 0x006b8864: addiu $sp, $sp, 0x30
}