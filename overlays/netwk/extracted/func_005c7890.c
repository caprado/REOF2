void func_005c7890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c7890: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c7894: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7898: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xe);                                // 0x005c789c: lb $v0, 0xe($a0)
    s0 = a0;                                                    // 0x005c78a0: move $s0, $a0
    v0 = v0 + 1;                                                // 0x005c78a4: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x005c78a8: sb $v0, 0xe($a0)
    func_00549240();  // 549240                                 // 0x005c78ac: jal 0x549240
    *(uint16_t*)((a0) + 0x16) = 0;                              // 0x005c78b0: sh $zero, 0x16($a0)
    func_00551b40();  // 551b40                                 // 0x005c78b4: jal 0x551b40
    /* nop */                                                   // 0x005c78b8: nop 
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005c78bc: lb $v0, 0x11($s0)
    if (v0 != 0) goto label_0x5c78d8;                           // 0x005c78c0: bnez $v0, 0x5c78d8
    a0 = 0x14;                                                  // 0x005c78c4: addiu $a0, $zero, 0x14
    func_00550180();  // 550180                                 // 0x005c78c8: jal 0x550180
    a0 = 0x4a;                                                  // 0x005c78cc: addiu $a0, $zero, 0x4a
    goto label_0x5c78e4;                                        // 0x005c78d0: b 0x5c78e4
    a1 = 0xa;                                                   // 0x005c78d4: addiu $a1, $zero, 0xa
label_0x5c78d8:
    func_005504f0();  // 5504f0                                 // 0x005c78d8: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005c78dc: addiu $a1, $s0, 0x5e4
    a1 = 0xa;                                                   // 0x005c78e0: addiu $a1, $zero, 0xa
label_0x5c78e4:
    a0 = 0;                                                     // 0x005c78e4: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005c78e8: jal 0x5460b0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c78ec: sh $a1, 0x16($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c78f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c78f4: lq $s0, 0($sp)
    return;                                                     // 0x005c78f8: jr $ra
    sp = sp + 0x20;                                             // 0x005c78fc: addiu $sp, $sp, 0x20
}