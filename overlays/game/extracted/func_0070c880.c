void func_0070c880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070c880: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x0070c884: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070c888: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070c88c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070c890: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c894: lbu $a1, 0xa($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0070c898: lw $s0, 0x24($a0)
    if (a1 == v1) goto label_0x70c914;                          // 0x0070c89c: beq $a1, $v1, 0x70c914
    s1 = a0;                                                    // 0x0070c8a0: move $s1, $a0
    if (a1 == 0) goto label_0x70c8b4;                           // 0x0070c8a4: beqz $a1, 0x70c8b4
    /* nop */                                                   // 0x0070c8a8: nop 
    goto label_0x70c9f4;                                        // 0x0070c8ac: b 0x70c9f4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070c8b0: ld $ra, 0x20($sp)
label_0x70c8b4:
    v0 = a1 + 1;                                                // 0x0070c8b4: addiu $v0, $a1, 1
    a2 = 0xc;                                                   // 0x0070c8b8: addiu $a2, $zero, 0xc
    a1 = 2;                                                     // 0x0070c8bc: addiu $a1, $zero, 2
    func_0070e6d0();  // 70e6d0                                 // 0x0070c8c0: jal 0x70e6d0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0070c8c4: sb $v0, 0xa($s1)
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0070c8c8: sb $zero, 0xb36($s1)
    a0 = s1;                                                    // 0x0070c8cc: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0070c8d0: lbu $v0, 0x115($s1)
    v0 = v0 & 0xfe;                                             // 0x0070c8d4: andi $v0, $v0, 0xfe
    func_0070fa20();  // 70fa20                                 // 0x0070c8d8: jal 0x70fa20
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0070c8dc: sb $v0, 0x115($s1)
    if (v0 == 0) goto label_0x70c900;                           // 0x0070c8e0: beqz $v0, 0x70c900
    a0 = s1;                                                    // 0x0070c8e4: move $a0, $s1
    a0 = s1;                                                    // 0x0070c8e8: move $a0, $s1
    a1 = 0x4c;                                                  // 0x0070c8ec: addiu $a1, $zero, 0x4c
    func_005abda0();  // 5abda0                                 // 0x0070c8f0: jal 0x5abda0
    a2 = 1;                                                     // 0x0070c8f4: addiu $a2, $zero, 1
    goto label_0x70c9f0;                                        // 0x0070c8f8: b 0x70c9f0
    /* nop */                                                   // 0x0070c8fc: nop 
label_0x70c900:
    a1 = 0x4d;                                                  // 0x0070c900: addiu $a1, $zero, 0x4d
    func_005abda0();  // 5abda0                                 // 0x0070c904: jal 0x5abda0
    a2 = 1;                                                     // 0x0070c908: addiu $a2, $zero, 1
    goto label_0x70c9f0;                                        // 0x0070c90c: b 0x70c9f0
    /* nop */                                                   // 0x0070c910: nop 
label_0x70c914:
    v0 = 0x3f80 << 16;                                          // 0x0070c914: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c918: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c91c: jal 0x70e890
    /* nop */                                                   // 0x0070c920: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c924: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c928: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70c950;                           // 0x0070c92c: blez $v1, 0x70c950
    /* nop */                                                   // 0x0070c930: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x0070c934: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x0070c938: move $a0, $s1
    v0 = v0 | 1;                                                // 0x0070c93c: ori $v0, $v0, 1
    func_0070da60();  // 70da60                                 // 0x0070c940: jal 0x70da60
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x0070c944: sb $v0, 0x115($s1)
    goto label_0x70c9f0;                                        // 0x0070c948: b 0x70c9f0
    /* nop */                                                   // 0x0070c94c: nop 
label_0x70c950:
    a0 = *(uint8_t*)((s1) + 0xb36);                             // 0x0070c950: lbu $a0, 0xb36($s1)
    v1 = 1;                                                     // 0x0070c954: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x70c994;                          // 0x0070c958: bne $a0, $v1, 0x70c994
    a0 = s1;                                                    // 0x0070c95c: move $a0, $s1
    func_0057e600();  // 57e600                                 // 0x0070c960: jal 0x57e600
    /* nop */                                                   // 0x0070c964: nop 
    if (v0 == 0) goto label_0x70c994;                           // 0x0070c968: beqz $v0, 0x70c994
    /* nop */                                                   // 0x0070c96c: nop 
    v0 = *(int32_t*)((s1) + 0xcb0);                             // 0x0070c970: lw $v0, 0xcb0($s1)
    a1 = 2;                                                     // 0x0070c974: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x0070c978: move $a0, $s1
    a2 = a1;                                                    // 0x0070c97c: move $a2, $a1
    v0 = v0 | 0x2000;                                           // 0x0070c980: ori $v0, $v0, 0x2000
    func_0070de40();  // 70de40                                 // 0x0070c984: jal 0x70de40
    *(uint32_t*)((s1) + 0xcb0) = v0;                            // 0x0070c988: sw $v0, 0xcb0($s1)
    goto label_0x70c9f0;                                        // 0x0070c98c: b 0x70c9f0
    /* nop */                                                   // 0x0070c990: nop 
label_0x70c994:
    if (s0 == 0) goto label_0x70c9f0;                           // 0x0070c994: beqz $s0, 0x70c9f0
    /* nop */                                                   // 0x0070c998: nop 
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0070c99c: lwc1 $f1, 0x1e4($s1)
    v1 = 0x430c << 16;                                          // 0x0070c9a0: lui $v1, 0x430c
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070c9a4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070c9a8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070c9ac: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x70c9f0;                          // 0x0070c9b0: bc1t 0x70c9f0
    v1 = 0x432a << 16;                                          // 0x0070c9b4: lui $v1, 0x432a
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070c9b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0070c9bc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0070c9c0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x70c9f0;                         // 0x0070c9c4: bc1f 0x70c9f0
    a1 = s0;                                                    // 0x0070c9c8: move $a1, $s0
    func_00710070();  // 710070                                 // 0x0070c9cc: jal 0x710070
    a0 = s1;                                                    // 0x0070c9d0: move $a0, $s1
    a1 = *(int16_t*)((s1) + 0xbf8);                             // 0x0070c9d4: lh $a1, 0xbf8($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070c9d8: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070c9dc: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070c9e0: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0070c9e4: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x0070c9e8: addu $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0070c9ec: sh $v1, 0x92($s1)
label_0x70c9f0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070c9f0: ld $ra, 0x20($sp)
label_0x70c9f4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070c9f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070c9f8: lq $s0, 0($sp)
    return;                                                     // 0x0070c9fc: jr $ra
    sp = sp + 0x30;                                             // 0x0070ca00: addiu $sp, $sp, 0x30
}