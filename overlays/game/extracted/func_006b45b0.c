void func_006b45b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b45b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b45b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b45b8: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006b45bc: jal 0x600450
    s0 = a0;                                                    // 0x006b45c0: move $s0, $a0
    if (v0 != 0) goto label_0x6b45e8;                           // 0x006b45c4: bnez $v0, 0x6b45e8
    v1 = 1;                                                     // 0x006b45c8: addiu $v1, $zero, 1
    func_006b4630();  // 6b4630                                 // 0x006b45cc: jal 0x6b4630
    a0 = s0;                                                    // 0x006b45d0: move $a0, $s0
    a0 = s0;                                                    // 0x006b45d4: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006b45d8: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006b45dc: addiu $a1, $s0, 0x10c0
    goto label_0x6b4620;                                        // 0x006b45e0: b 0x6b4620
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b45e4: ld $ra, 0x10($sp)
label_0x6b45e8:
    if (v0 != v1) goto label_0x6b45fc;                          // 0x006b45e8: bne $v0, $v1, 0x6b45fc
    /* nop */                                                   // 0x006b45ec: nop 
    v0 = 3;                                                     // 0x006b45f0: addiu $v0, $zero, 3
    goto label_0x6b4610;                                        // 0x006b45f4: b 0x6b4610
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006b45f8: sb $v0, 0xfeb($s0)
label_0x6b45fc:
    v0 = 4;                                                     // 0x006b45fc: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006b4600: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006b4604: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006b4608: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006b460c: lbu $a0, 0xfd1($s0)
label_0x6b4610:
    a0 = s0;                                                    // 0x006b4610: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006b4614: jal 0x663d10
    a1 = 0;                                                     // 0x006b4618: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b461c: ld $ra, 0x10($sp)
label_0x6b4620:
    s0 = *(vec128_t*)(sp);                                      // 0x006b4620: lq $s0, 0($sp)
    return;                                                     // 0x006b4624: jr $ra
    sp = sp + 0x20;                                             // 0x006b4628: addiu $sp, $sp, 0x20
}