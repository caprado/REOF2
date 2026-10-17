void func_005b3980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b3980: addiu $sp, $sp, -0x30
    v0 = 1 << 16;                                               // 0x005b3984: lui $v0, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b3988: sd $ra, 0x20($sp)
    t2 = 0x62 << 16;                                            // 0x005b398c: lui $t2, 0x62
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b3990: sq $s1, 0x10($sp)
    at = 0x72 << 16;                                            // 0x005b3994: lui $at, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x005b3998: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b399c: move $s1, $a0
    a2 = g_0071f5ad;  // Global at 0x0071f5ad                   // 0x005b39a0: lbu $a2, -0xa53($at)
    a0 = 0;                                                     // 0x005b39a4: move $a0, $zero
    a1 = s1;                                                    // 0x005b39a8: move $a1, $s1
    a3 = 0x6d;                                                  // 0x005b39ac: addiu $a3, $zero, 0x6d
    t0 = 0;                                                     // 0x005b39b0: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b39b4: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b39b8: jal 0x627180
    t2 = 0x00627be0;  // t2 + 0x7be0                            // 0x005b39bc: addiu $t2, $t2, 0x7be0
    func_00626f40();  // 626f40                                 // 0x005b39c0: jal 0x626f40
    a0 = 0x75;                                                  // 0x005b39c4: addiu $a0, $zero, 0x75
    if (v0 == 0) goto label_0x5b3a38;                           // 0x005b39c8: beqz $v0, 0x5b3a38
    s0 = v0;                                                    // 0x005b39cc: move $s0, $v0
    a0 = 1;                                                     // 0x005b39d0: addiu $a0, $zero, 1
    a1 = 0x56 << 16;                                            // 0x005b39d4: lui $a1, 0x56
    *(uint8_t*)(s0) = a0;                                       // 0x005b39d8: sb $a0, 0($s0)
    v1 = 0x34 << 16;                                            // 0x005b39dc: lui $v1, 0x34
    a1 = 0x00563a60;  // a1 + 0x3a60                            // 0x005b39e0: addiu $a1, $a1, 0x3a60
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b39e4: sb $zero, 1($s0)
    v1 = 0x00345030;  // v1 + 0x5030                            // 0x005b39e8: addiu $v1, $v1, 0x5030
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x005b39ec: sw $a1, 0x14($s0)
    v0 = 0x35;                                                  // 0x005b39f0: addiu $v0, $zero, 0x35
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x005b39f4: sw $v1, 0x18($s0)
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005b39f8: sb $v0, 3($s0)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005b39fc: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005b3a00: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005b3a04: lwc1 $f0, 8($s1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005b3a08: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b3a0c: swc1 $f1, 0x3c($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005b3a10: jal 0x1ae5c0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005b3a14: swc1 $f0, 0x40($s0)
    a0 = v0 & 0xffff;                                           // 0x005b3a18: andi $a0, $v0, 0xffff
    v1 = 0xa;                                                   // 0x005b3a1c: addiu $v1, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b3a20: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b3a24: nop 
    /* nop */                                                   // 0x005b3a28: nop 
    v1 = hi;                                                    // 0x005b3a2c: mfhi $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b3a30: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005b3a34: sh $v1, 0xc($s0)
label_0x5b3a38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b3a38: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b3a3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b3a40: lq $s0, 0($sp)
    return;                                                     // 0x005b3a44: jr $ra
    sp = sp + 0x30;                                             // 0x005b3a48: addiu $sp, $sp, 0x30
}