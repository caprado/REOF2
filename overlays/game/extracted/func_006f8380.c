void func_006f8380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8380: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8384: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f8388: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006f838c: jal 0x600450
    s0 = a0;                                                    // 0x006f8390: move $s0, $a0
    if (v0 != 0) goto label_0x6f83b8;                           // 0x006f8394: bnez $v0, 0x6f83b8
    a1 = 1;                                                     // 0x006f8398: addiu $a1, $zero, 1
    func_006f8410();  // 6f8410                                 // 0x006f839c: jal 0x6f8410
    a0 = s0;                                                    // 0x006f83a0: move $a0, $s0
    a0 = s0;                                                    // 0x006f83a4: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006f83a8: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006f83ac: addiu $a1, $s0, 0x10c0
    goto label_0x6f83f8;                                        // 0x006f83b0: b 0x6f83f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f83b4: ld $ra, 0x10($sp)
label_0x6f83b8:
    if (v0 != a1) goto label_0x6f83cc;                          // 0x006f83b8: bne $v0, $a1, 0x6f83cc
    a0 = 0x50;                                                  // 0x006f83bc: addiu $a0, $zero, 0x50
    v0 = 3;                                                     // 0x006f83c0: addiu $v0, $zero, 3
    goto label_0x6f83e8;                                        // 0x006f83c4: b 0x6f83e8
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006f83c8: sb $v0, 0xfeb($s0)
label_0x6f83cc:
    func_005433f0();  // 5433f0                                 // 0x006f83cc: jal 0x5433f0
    /* nop */                                                   // 0x006f83d0: nop 
    v0 = 4;                                                     // 0x006f83d4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006f83d8: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006f83dc: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006f83e0: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006f83e4: lbu $a0, 0xfd1($s0)
label_0x6f83e8:
    a0 = s0;                                                    // 0x006f83e8: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006f83ec: jal 0x663d10
    a1 = 0;                                                     // 0x006f83f0: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f83f4: ld $ra, 0x10($sp)
label_0x6f83f8:
    s0 = *(vec128_t*)(sp);                                      // 0x006f83f8: lq $s0, 0($sp)
    return;                                                     // 0x006f83fc: jr $ra
    sp = sp + 0x20;                                             // 0x006f8400: addiu $sp, $sp, 0x20
}