void func_006871a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006871a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006871a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006871a8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xd10);                             // 0x006871ac: lh $v1, 0xd10($a0)
    if (v1 == 0) goto label_0x6871c4;                           // 0x006871b0: beqz $v1, 0x6871c4
    s0 = a0;                                                    // 0x006871b4: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0xd21);                             // 0x006871b8: lbu $a1, 0xd21($s0)
    func_0055ef20();  // 55ef20                                 // 0x006871bc: jal 0x55ef20
    a2 = s0 + 0xd10;                                            // 0x006871c0: addiu $a2, $s0, 0xd10
label_0x6871c4:
    v1 = *(int16_t*)((s0) + 0xd22);                             // 0x006871c4: lh $v1, 0xd22($s0)
    if (v1 == 0) goto label_0x6871e0;                           // 0x006871c8: beqz $v1, 0x6871e0
    /* nop */                                                   // 0x006871cc: nop 
    a1 = *(uint8_t*)((s0) + 0xd33);                             // 0x006871d0: lbu $a1, 0xd33($s0)
    a0 = s0;                                                    // 0x006871d4: move $a0, $s0
    func_0055ef20();  // 55ef20                                 // 0x006871d8: jal 0x55ef20
    a2 = s0 + 0xd22;                                            // 0x006871dc: addiu $a2, $s0, 0xd22
label_0x6871e0:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x006871e0: lb $v1, 0xd5d($s0)
    if (v1 != 0) goto label_0x6871f4;                           // 0x006871e4: bnez $v1, 0x6871f4
    /* nop */                                                   // 0x006871e8: nop 
    *(uint16_t*)((s0) + 0xd10) = 0;                             // 0x006871ec: sh $zero, 0xd10($s0)
    *(uint16_t*)((s0) + 0xd22) = 0;                             // 0x006871f0: sh $zero, 0xd22($s0)
label_0x6871f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006871f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006871f8: lq $s0, 0($sp)
    return;                                                     // 0x006871fc: jr $ra
    sp = sp + 0x20;                                             // 0x00687200: addiu $sp, $sp, 0x20
}