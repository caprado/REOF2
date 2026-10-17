void func_005e3870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e3870: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e3874: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e3878: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e387c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005e3880: move $s1, $a0
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x005e3884: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x5e39e8;                           // 0x005e3888: beqz $a1, 0x5e39e8
    s0 = 0;                                                     // 0x005e388c: move $s0, $zero
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005e3890: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x005e3894: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005e3898: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x005e389c: sb $v0, 0xbfd($s1)
    a2 = *(uint8_t*)((s1) + 0xc42);                             // 0x005e38a0: lbu $a2, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x005e38a4: lbu $v0, 0xc43($s1)
    v1 = a2 << 2;                                               // 0x005e38a8: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x005e38ac: addu $v1, $v1, $a2
    v0 = v0 << 1;                                               // 0x005e38b0: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x005e38b4: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x005e38b8: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x005e38bc: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x005e38c0: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa) ? 1 : 0;                                   // 0x005e38c4: slti $at, $v0, 0xfa
    if (at == 0) goto label_0x5e38e0;                           // 0x005e38c8: beqz $at, 0x5e38e0
    v0 = 0x4396 << 16;                                          // 0x005e38cc: lui $v0, 0x4396
    func_005e37b0();  // 5e37b0                                 // 0x005e38d0: jal 0x5e37b0
    /* nop */                                                   // 0x005e38d4: nop 
    goto label_0x5e39ec;                                        // 0x005e38d8: b 0x5e39ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e38dc: ld $ra, 0x20($sp)
label_0x5e38e0:
    a2 = 0x3ffc;                                                // 0x005e38e0: addiu $a2, $zero, 0x3ffc
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e38e4: mtc1 $v0, $f12
    func_0057b050();  // 57b050                                 // 0x005e38e8: jal 0x57b050
    a3 = 0xb;                                                   // 0x005e38ec: addiu $a3, $zero, 0xb
    if (v0 == 0) goto label_0x5e3900;                           // 0x005e38f0: beqz $v0, 0x5e3900
    /* nop */                                                   // 0x005e38f4: nop 
    goto label_0x5e3920;                                        // 0x005e38f8: b 0x5e3920
    s0 = 4;                                                     // 0x005e38fc: addiu $s0, $zero, 4
label_0x5e3900:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x005e3900: lwc1 $f1, 0xbec($s1)
    v0 = 0x4396 << 16;                                          // 0x005e3904: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e3908: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e390c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e3910: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5e3924;                          // 0x005e3914: bc1t 0x5e3924
    v0 = (int64_t)s0 << 0x38;                                   // 0x005e3918: dsll32 $v0, $s0, 0x18
    s0 = 1;                                                     // 0x005e391c: addiu $s0, $zero, 1
label_0x5e3920:
    v0 = (int64_t)s0 << 0x38;                                   // 0x005e3920: dsll32 $v0, $s0, 0x18
label_0x5e3924:
    a1 = 4;                                                     // 0x005e3924: addiu $a1, $zero, 4
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e3928: dsra32 $v0, $v0, 0x18
    if (v0 == a1) goto label_0x5e3990;                          // 0x005e392c: beq $v0, $a1, 0x5e3990
    a0 = 1;                                                     // 0x005e3930: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5e3944;                          // 0x005e3934: beq $v0, $a0, 0x5e3944
    /* nop */                                                   // 0x005e3938: nop 
    goto label_0x5e39a8;                                        // 0x005e393c: b 0x5e39a8
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005e3940: sb $a0, 8($s1)
label_0x5e3944:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3944: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3948: nop 
    v1 = v0 & 0xffff;                                           // 0x005e394c: andi $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x005e3950: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005e3954: sb $v0, 8($s1)
    v0 = v1 & 0xf;                                              // 0x005e3958: andi $v0, $v1, 0xf
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e395c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e3960: dsra32 $v0, $v0, 0x10
    at = (v0 < 2) ? 1 : 0;                                      // 0x005e3964: slti $at, $v0, 2
    if (at == 0) goto label_0x5e397c;                           // 0x005e3968: beqz $at, 0x5e397c
    /* nop */                                                   // 0x005e396c: nop 
    v0 = 5;                                                     // 0x005e3970: addiu $v0, $zero, 5
    goto label_0x5e3984;                                        // 0x005e3974: b 0x5e3984
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3978: sb $v0, 9($s1)
label_0x5e397c:
    v0 = 6;                                                     // 0x005e397c: addiu $v0, $zero, 6
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e3980: sb $v0, 9($s1)
label_0x5e3984:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e3984: sb $zero, 0xa($s1)
    goto label_0x5e39d8;                                        // 0x005e3988: b 0x5e39d8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e398c: sb $zero, 0xb($s1)
label_0x5e3990:
    v0 = 2;                                                     // 0x005e3990: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005e3994: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005e3998: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e399c: sb $zero, 0xa($s1)
    goto label_0x5e39d8;                                        // 0x005e39a0: b 0x5e39d8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e39a4: sb $zero, 0xb($s1)
label_0x5e39a8:
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x005e39a8: lh $v1, 0xbf4($s1)
    v0 = (v1 < -0x800) ? 1 : 0;                                 // 0x005e39ac: slti $v0, $v1, -0x800
    if (v0 != 0) goto label_0x5e39c4;                           // 0x005e39b0: bnez $v0, 0x5e39c4
    v0 = 7;                                                     // 0x005e39b4: addiu $v0, $zero, 7
    at = (v1 < 0x801) ? 1 : 0;                                  // 0x005e39b8: slti $at, $v1, 0x801
    if (at != 0) goto label_0x5e39cc;                           // 0x005e39bc: bnez $at, 0x5e39cc
    /* nop */                                                   // 0x005e39c0: nop 
label_0x5e39c4:
    goto label_0x5e39d0;                                        // 0x005e39c4: b 0x5e39d0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005e39c8: sb $v0, 9($s1)
label_0x5e39cc:
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x005e39cc: sb $a1, 9($s1)
label_0x5e39d0:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005e39d0: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005e39d4: sb $zero, 0xb($s1)
label_0x5e39d8:
    func_005e3c80();  // 5e3c80                                 // 0x005e39d8: jal 0x5e3c80
    a0 = s1;                                                    // 0x005e39dc: move $a0, $s1
    v1 = 1;                                                     // 0x005e39e0: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xc54) = v1;                             // 0x005e39e4: sb $v1, 0xc54($s1)
label_0x5e39e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e39e8: ld $ra, 0x20($sp)
label_0x5e39ec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e39ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e39f0: lq $s0, 0($sp)
    return;                                                     // 0x005e39f4: jr $ra
    sp = sp + 0x30;                                             // 0x005e39f8: addiu $sp, $sp, 0x30
}