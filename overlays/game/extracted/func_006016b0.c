void func_006016b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006016b0: addiu $sp, $sp, -0x20
    v0 = 0xe;                                                   // 0x006016b4: addiu $v0, $zero, 0xe
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006016b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006016bc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xad5);                             // 0x006016c0: lbu $v1, 0xad5($a0)
    if (v1 == v0) goto label_0x6016e8;                          // 0x006016c4: beq $v1, $v0, 0x6016e8
    s0 = a0;                                                    // 0x006016c8: move $s0, $a0
    v0 = 0xd;                                                   // 0x006016cc: addiu $v0, $zero, 0xd
    if (v1 == v0) goto label_0x6016e0;                          // 0x006016d0: beq $v1, $v0, 0x6016e0
    /* nop */                                                   // 0x006016d4: nop 
    goto label_0x6016f0;                                        // 0x006016d8: b 0x6016f0
    v0 = 1;                                                     // 0x006016dc: addiu $v0, $zero, 1
label_0x6016e0:
    goto label_0x6016ec;                                        // 0x006016e0: b 0x6016ec
    a1 = 0x71;                                                  // 0x006016e4: daddiu $a1, $zero, 0x71
label_0x6016e8:
    a1 = 0x72;                                                  // 0x006016e8: daddiu $a1, $zero, 0x72
label_0x6016ec:
    v0 = 1;                                                     // 0x006016ec: addiu $v0, $zero, 1
label_0x6016f0:
    a0 = s0;                                                    // 0x006016f0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006016f4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x006016f8: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006016fc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00601700: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00601704: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x00601708: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0060170c: jal 0x65d140
    a1 = 3;                                                     // 0x00601710: addiu $a1, $zero, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601714: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00601718: lq $s0, 0($sp)
    return;                                                     // 0x0060171c: jr $ra
    sp = sp + 0x20;                                             // 0x00601720: addiu $sp, $sp, 0x20
}