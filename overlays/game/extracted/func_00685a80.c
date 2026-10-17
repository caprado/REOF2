void func_00685a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00685a80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00685a84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685a88: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x00685a8c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x685ae0;                           // 0x00685a90: beqz $v1, 0x685ae0
    s0 = a0;                                                    // 0x00685a94: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00685a98: lbu $v1, 0xa($s0)
    if (v1 != 0) goto label_0x685ae0;                           // 0x00685a9c: bnez $v1, 0x685ae0
    /* nop */                                                   // 0x00685aa0: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00685aa4: lbu $v1, 8($s0)
    a0 = 1;                                                     // 0x00685aa8: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x685ae0;                          // 0x00685aac: bne $v1, $a0, 0x685ae0
    /* nop */                                                   // 0x00685ab0: nop 
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x00685ab4: lbu $a1, 9($s0)
    v1 = 0xd;                                                   // 0x00685ab8: addiu $v1, $zero, 0xd
    if (a1 == v1) goto label_0x685acc;                          // 0x00685abc: beq $a1, $v1, 0x685acc
    /* nop */                                                   // 0x00685ac0: nop 
    goto label_0x685ae4;                                        // 0x00685ac4: b 0x685ae4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685ac8: ld $ra, 0x10($sp)
label_0x685acc:
    func_001ae5c0();  // 1ae5c0                                 // 0x00685acc: jal 0x1ae5c0
    /* nop */                                                   // 0x00685ad0: nop 
    v1 = v0 & 0xffff;                                           // 0x00685ad4: andi $v1, $v0, 0xffff
    v1 = v1 & 7;                                                // 0x00685ad8: andi $v1, $v1, 7
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00685adc: sh $v1, 0xc($s0)
label_0x685ae0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00685ae0: ld $ra, 0x10($sp)
label_0x685ae4:
    s0 = *(vec128_t*)(sp);                                      // 0x00685ae4: lq $s0, 0($sp)
    return;                                                     // 0x00685ae8: jr $ra
    sp = sp + 0x20;                                             // 0x00685aec: addiu $sp, $sp, 0x20
}