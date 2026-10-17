void func_006129c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006129c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006129c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006129c8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006129cc: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006129d0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006129d4: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x006129d8: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006129dc: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x006129e0: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006129e4: swc1 $f20, 0($sp)
    FPU_F21 = FPU_F12;                                          // 0x006129e8: mov.s $f21, $f12
    func_006965b0();  // 6965b0                                 // 0x006129ec: jal 0x6965b0
    FPU_F20 = FPU_F13;                                          // 0x006129f0: mov.s $f20, $f13
    if (v0 == 0) goto label_0x612aa0;                           // 0x006129f4: beqz $v0, 0x612aa0
    a0 = s2;                                                    // 0x006129f8: move $a0, $s2
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x006129fc: lbu $a0, 3($s2)
    v1 = 1;                                                     // 0x00612a00: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x612a14;                          // 0x00612a04: beq $a0, $v1, 0x612a14
    /* nop */                                                   // 0x00612a08: nop 
    goto label_0x612a84;                                        // 0x00612a0c: b 0x612a84
    a0 = s2;                                                    // 0x00612a10: move $a0, $s2
label_0x612a14:
    a0 = *(uint8_t*)((s2) + 0xc43);                             // 0x00612a14: lbu $a0, 0xc43($s2)
    v1 = 0x0024b1d8;  // gp-0x5f18                              // 0x00612a18: addiu $v1, $gp, -0x5f18
    v1 = v1 + a0;                                               // 0x00612a1c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00612a20: lb $v1, 0($v1)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x00612a24: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x612a40;                           // 0x00612a28: bnez $v1, 0x612a40
    FPU_F12 = FPU_F21;                                          // 0x00612a2c: mov.s $f12, $f21
    v1 = a0 << 1;                                               // 0x00612a30: sll $v1, $a0, 1
    v1 = v1 + s2;                                               // 0x00612a34: addu $v1, $v1, $s2
    goto label_0x612ab4;                                        // 0x00612a38: b 0x612ab4
    *(uint16_t*)((v1) + 0xc00) = 0;                             // 0x00612a3c: sh $zero, 0xc00($v1)
label_0x612a40:
    a1 = s1;                                                    // 0x00612a40: move $a1, $s1
    FPU_F13 = FPU_F20;                                          // 0x00612a44: mov.s $f13, $f20
    a2 = s0;                                                    // 0x00612a48: move $a2, $s0
    func_00612ae0();  // 612ae0                                 // 0x00612a4c: jal 0x612ae0
    a0 = s2;                                                    // 0x00612a50: move $a0, $s2
    a0 = *(uint8_t*)((s2) + 0xc43);                             // 0x00612a54: lbu $a0, 0xc43($s2)
    v1 = a0 << 1;                                               // 0x00612a58: sll $v1, $a0, 1
    v1 = v1 + s2;                                               // 0x00612a5c: addu $v1, $v1, $s2
    v1 = *(int16_t*)((v1) + 0xc00);                             // 0x00612a60: lh $v1, 0xc00($v1)
    v1 = (v1 < 0xfa0) ? 1 : 0;                                  // 0x00612a64: slti $v1, $v1, 0xfa0
    if (v1 != 0) goto label_0x612ab4;                           // 0x00612a68: bnez $v1, 0x612ab4
    v1 = 0x0024b1d8;  // gp-0x5f18                              // 0x00612a6c: addiu $v1, $gp, -0x5f18
    a0 = v1 + a0;                                               // 0x00612a70: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x00612a74: lb $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00612a78: addiu $v1, $v1, 1
    goto label_0x612ab4;                                        // 0x00612a7c: b 0x612ab4
    *(uint8_t*)(a0) = v1;                                       // 0x00612a80: sb $v1, 0($a0)
label_0x612a84:
    a1 = s1;                                                    // 0x00612a84: move $a1, $s1
    FPU_F12 = FPU_F21;                                          // 0x00612a88: mov.s $f12, $f21
    a2 = s0;                                                    // 0x00612a8c: move $a2, $s0
    func_00612ae0();  // 612ae0                                 // 0x00612a90: jal 0x612ae0
    FPU_F13 = FPU_F20;                                          // 0x00612a94: mov.s $f13, $f20
    goto label_0x612ab8;                                        // 0x00612a98: b 0x612ab8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00612a9c: ld $ra, 0x40($sp)
label_0x612aa0:
    a1 = s1;                                                    // 0x00612aa0: move $a1, $s1
    FPU_F12 = FPU_F21;                                          // 0x00612aa4: mov.s $f12, $f21
    a2 = s0;                                                    // 0x00612aa8: move $a2, $s0
    func_00612ae0();  // 612ae0                                 // 0x00612aac: jal 0x612ae0
    FPU_F13 = FPU_F20;                                          // 0x00612ab0: mov.s $f13, $f20
label_0x612ab4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00612ab4: ld $ra, 0x40($sp)
label_0x612ab8:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00612ab8: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00612abc: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00612ac0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00612ac4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00612ac8: lq $s0, 0x10($sp)
    return;                                                     // 0x00612acc: jr $ra
    sp = sp + 0x50;                                             // 0x00612ad0: addiu $sp, $sp, 0x50
}