void func_006d5740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d5740: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d5744: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d5748: sq $s0, 0($sp)
    func_006d57e0();  // 6d57e0                                 // 0x006d574c: jal 0x6d57e0
    s0 = a0;                                                    // 0x006d5750: move $s0, $a0
    if (v0 == 0) goto label_0x6d57c4;                           // 0x006d5754: beqz $v0, 0x6d57c4
    a0 = s0 + 0xcc8;                                            // 0x006d5758: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x006d575c: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x006d5760: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x006d5764: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x006d5768: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x006d576c: addiu $a0, $s0, 0xcc8
    v0 = 0x43fa << 16;                                          // 0x006d5770: lui $v0, 0x43fa
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006d5774: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d5778: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006d577c: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006d5780: c.lt.s $f0, $f1
    v0 = v1 - v0;                                               // 0x006d5784: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x6d5798;                          // 0x006d5788: bc1t 0x6d5798
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006d578c: sh $v0, 0xcd8($s0)
    goto label_0x6d57c8;                                        // 0x006d5790: b 0x6d57c8
    v0 = 0;                                                     // 0x006d5794: move $v0, $zero
label_0x6d5798:
    v0 = 0x4348 << 16;                                          // 0x006d5798: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d579c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d57a0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006d57a4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6d57b8;                         // 0x006d57a8: bc1f 0x6d57b8
    v0 = 1;                                                     // 0x006d57ac: addiu $v0, $zero, 1
    goto label_0x6d57bc;                                        // 0x006d57b0: b 0x6d57bc
    *(uint8_t*)((s0) + 0xce2) = 0;                              // 0x006d57b4: sb $zero, 0xce2($s0)
label_0x6d57b8:
    *(uint8_t*)((s0) + 0xce2) = v0;                             // 0x006d57b8: sb $v0, 0xce2($s0)
label_0x6d57bc:
    goto label_0x6d57c8;                                        // 0x006d57bc: b 0x6d57c8
    v0 = 1;                                                     // 0x006d57c0: addiu $v0, $zero, 1
label_0x6d57c4:
    v0 = 0;                                                     // 0x006d57c4: move $v0, $zero
label_0x6d57c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d57c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d57cc: lq $s0, 0($sp)
    return;                                                     // 0x006d57d0: jr $ra
    sp = sp + 0x20;                                             // 0x006d57d4: addiu $sp, $sp, 0x20
}