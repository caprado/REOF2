void func_005e96c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e96c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e96c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e96c8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xd18);                             // 0x005e96cc: lh $v1, 0xd18($a0)
    if (v1 == 0) goto label_0x5e96e4;                           // 0x005e96d0: beqz $v1, 0x5e96e4
    s0 = a0;                                                    // 0x005e96d4: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xd29);                             // 0x005e96d8: lbu $a1, 0xd29($s0)
    func_0055ef20();  // 55ef20                                 // 0x005e96dc: jal 0x55ef20
    a2 = s0 + 0xd18;                                            // 0x005e96e0: addiu $a2, $s0, 0xd18
label_0x5e96e4:
    v1 = *(int16_t*)((s0) + 0xd2a);                             // 0x005e96e4: lh $v1, 0xd2a($s0)
    if (v1 == 0) goto label_0x5e9700;                           // 0x005e96e8: beqz $v1, 0x5e9700
    /* nop */                                                   // 0x005e96ec: nop 
    a1 = *(uint8_t*)((s0) + 0xd3b);                             // 0x005e96f0: lbu $a1, 0xd3b($s0)
    a0 = s0;                                                    // 0x005e96f4: move $a0, $s0
    func_0055ef20();  // 55ef20                                 // 0x005e96f8: jal 0x55ef20
    a2 = s0 + 0xd2a;                                            // 0x005e96fc: addiu $a2, $s0, 0xd2a
label_0x5e9700:
    v1 = *(int8_t*)((s0) + 0xd3d);                              // 0x005e9700: lb $v1, 0xd3d($s0)
    if (v1 != 0) goto label_0x5e9714;                           // 0x005e9704: bnez $v1, 0x5e9714
    /* nop */                                                   // 0x005e9708: nop 
    *(uint16_t*)((s0) + 0xd18) = 0;                             // 0x005e970c: sh $zero, 0xd18($s0)
    *(uint16_t*)((s0) + 0xd2a) = 0;                             // 0x005e9710: sh $zero, 0xd2a($s0)
label_0x5e9714:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e9714: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e9718: lq $s0, 0($sp)
    return;                                                     // 0x005e971c: jr $ra
    sp = sp + 0x20;                                             // 0x005e9720: addiu $sp, $sp, 0x20
}