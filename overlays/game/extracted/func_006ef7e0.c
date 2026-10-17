void func_006ef7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ef7e0: addiu $sp, $sp, -0x40
    a2 = 0;                                                     // 0x006ef7e4: move $a2, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef7e8: sd $ra, 0x20($sp)
    a3 = sp + 0x3f;                                             // 0x006ef7ec: addiu $a3, $sp, 0x3f
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef7f0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef7f4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ef7f8: move $s1, $a0
    s0 = a1;                                                    // 0x006ef7fc: move $s0, $a1
    a0 = sp + 0x30;                                             // 0x006ef800: addiu $a0, $sp, 0x30
    func_006f0260();  // 6f0260                                 // 0x006ef804: jal 0x6f0260
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x006ef808: sb $zero, 0x3f($sp)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006ef80c: lw $v0, 0x30($sp)
    v1 = 1;                                                     // 0x006ef810: addiu $v1, $zero, 1
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006ef814: sw $v0, 0x10($s1)
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006ef818: lw $v0, 0x34($sp)
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x006ef81c: sw $v0, 0x14($s1)
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006ef820: lw $v0, 0x38($sp)
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006ef824: sw $v0, 0x18($s1)
    v0 = *(int16_t*)((s0) + 8);                                 // 0x006ef828: lh $v0, 8($s0)
    *(uint16_t*)((s1) + 0x1c) = v0;                             // 0x006ef82c: sh $v0, 0x1c($s1)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006ef830: lbu $v0, 0xa($s0)
    *(uint8_t*)((s1) + 0x45) = v0;                              // 0x006ef834: sb $v0, 0x45($s1)
    v0 = *(uint8_t*)((s0) + 7);                                 // 0x006ef838: lbu $v0, 7($s0)
    *(uint8_t*)((s1) + 0x40) = v0;                              // 0x006ef83c: sb $v0, 0x40($s1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x006ef840: lbu $v0, 2($s1)
    if (v0 != v1) goto label_0x6ef85c;                          // 0x006ef844: bne $v0, $v1, 0x6ef85c
    /* nop */                                                   // 0x006ef848: nop 
    v0 = *(uint8_t*)((s1) + 0x46);                              // 0x006ef84c: lbu $v0, 0x46($s1)
    if (v0 != v1) goto label_0x6ef85c;                          // 0x006ef850: bne $v0, $v1, 0x6ef85c
    /* nop */                                                   // 0x006ef854: nop 
    *(uint8_t*)((s1) + 0x39) = 0;                               // 0x006ef858: sb $zero, 0x39($s1)
label_0x6ef85c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef85c: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x006ef860: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef864: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef868: lq $s0, 0($sp)
    return;                                                     // 0x006ef86c: jr $ra
    sp = sp + 0x40;                                             // 0x006ef870: addiu $sp, $sp, 0x40
}