void func_006a46a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a46a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a46a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a46a8: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006a46ac: jal 0x600450
    s0 = a0;                                                    // 0x006a46b0: move $s0, $a0
    if (v0 != 0) goto label_0x6a46d8;                           // 0x006a46b4: bnez $v0, 0x6a46d8
    v1 = 1;                                                     // 0x006a46b8: addiu $v1, $zero, 1
    func_006a4720();  // 6a4720                                 // 0x006a46bc: jal 0x6a4720
    a0 = s0;                                                    // 0x006a46c0: move $a0, $s0
    a0 = s0;                                                    // 0x006a46c4: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006a46c8: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006a46cc: addiu $a1, $s0, 0x10c0
    goto label_0x6a4710;                                        // 0x006a46d0: b 0x6a4710
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a46d4: ld $ra, 0x10($sp)
label_0x6a46d8:
    if (v0 != v1) goto label_0x6a46ec;                          // 0x006a46d8: bne $v0, $v1, 0x6a46ec
    /* nop */                                                   // 0x006a46dc: nop 
    v0 = 3;                                                     // 0x006a46e0: addiu $v0, $zero, 3
    goto label_0x6a4700;                                        // 0x006a46e4: b 0x6a4700
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a46e8: sb $v0, 0xfeb($s0)
label_0x6a46ec:
    v0 = 4;                                                     // 0x006a46ec: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a46f0: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006a46f4: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006a46f8: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006a46fc: lbu $a0, 0xfd1($s0)
label_0x6a4700:
    a0 = s0;                                                    // 0x006a4700: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006a4704: jal 0x663d10
    a1 = 0;                                                     // 0x006a4708: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a470c: ld $ra, 0x10($sp)
label_0x6a4710:
    s0 = *(vec128_t*)(sp);                                      // 0x006a4710: lq $s0, 0($sp)
    return;                                                     // 0x006a4714: jr $ra
    sp = sp + 0x20;                                             // 0x006a4718: addiu $sp, $sp, 0x20
}