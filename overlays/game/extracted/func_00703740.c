void func_00703740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703740: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703744: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703748: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x0070374c: jal 0x600450
    s0 = a0;                                                    // 0x00703750: move $s0, $a0
    if (v0 != 0) goto label_0x703778;                           // 0x00703754: bnez $v0, 0x703778
    v1 = 1;                                                     // 0x00703758: addiu $v1, $zero, 1
    func_007037c0();  // 7037c0                                 // 0x0070375c: jal 0x7037c0
    a0 = s0;                                                    // 0x00703760: move $a0, $s0
    a0 = s0;                                                    // 0x00703764: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x00703768: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x0070376c: addiu $a1, $s0, 0x10c0
    goto label_0x7037b0;                                        // 0x00703770: b 0x7037b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703774: ld $ra, 0x10($sp)
label_0x703778:
    if (v0 != v1) goto label_0x70378c;                          // 0x00703778: bne $v0, $v1, 0x70378c
    /* nop */                                                   // 0x0070377c: nop 
    v0 = 3;                                                     // 0x00703780: addiu $v0, $zero, 3
    goto label_0x7037a0;                                        // 0x00703784: b 0x7037a0
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00703788: sb $v0, 0xfeb($s0)
label_0x70378c:
    v0 = 4;                                                     // 0x0070378c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00703790: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00703794: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x00703798: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x0070379c: lbu $a0, 0xfd1($s0)
label_0x7037a0:
    a0 = s0;                                                    // 0x007037a0: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x007037a4: jal 0x663d10
    a1 = 0;                                                     // 0x007037a8: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007037ac: ld $ra, 0x10($sp)
label_0x7037b0:
    s0 = *(vec128_t*)(sp);                                      // 0x007037b0: lq $s0, 0($sp)
    return;                                                     // 0x007037b4: jr $ra
    sp = sp + 0x20;                                             // 0x007037b8: addiu $sp, $sp, 0x20
}