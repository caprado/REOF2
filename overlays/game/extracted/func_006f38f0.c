void func_006f38f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f38f0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006f38f4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f38f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f38fc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3900: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f39ec;                          // 0x006f3904: beq $a1, $v1, 0x6f39ec
    s0 = a0;                                                    // 0x006f3908: move $s0, $a0
    v1 = 1;                                                     // 0x006f390c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f3958;                          // 0x006f3910: beq $a1, $v1, 0x6f3958
    /* nop */                                                   // 0x006f3914: nop 
    if (a1 == 0) goto label_0x6f3928;                           // 0x006f3918: beqz $a1, 0x6f3928
    /* nop */                                                   // 0x006f391c: nop 
    goto label_0x6f3a60;                                        // 0x006f3920: b 0x6f3a60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3924: ld $ra, 0x10($sp)
label_0x6f3928:
    v0 = a1 + 1;                                                // 0x006f3928: addiu $v0, $a1, 1
    func_00611550();  // 611550                                 // 0x006f392c: jal 0x611550
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3930: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f3934: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006f3938: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x006f393c: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f3940: jal 0x6f7500
    a1 = 6;                                                     // 0x006f3944: addiu $a1, $zero, 6
    func_0055efb0();  // 55efb0                                 // 0x006f3948: jal 0x55efb0
    a0 = s0;                                                    // 0x006f394c: move $a0, $s0
    goto label_0x6f3a5c;                                        // 0x006f3950: b 0x6f3a5c
    /* nop */                                                   // 0x006f3954: nop 
label_0x6f3958:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f3958: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3974;                           // 0x006f395c: beqz $v0, 0x6f3974
    v0 = 0x3f80 << 16;                                          // 0x006f3960: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f3964: jal 0x6f6e50
    /* nop */                                                   // 0x006f3968: nop 
    goto label_0x6f3a5c;                                        // 0x006f396c: b 0x6f3a5c
    /* nop */                                                   // 0x006f3970: nop 
label_0x6f3974:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3974: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3978: jal 0x55eb00
    /* nop */                                                   // 0x006f397c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006f3980: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x006f3984: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006f3988: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6f39c0;                          // 0x006f398c: bne $a0, $v1, 0x6f39c0
    a0 = s0;                                                    // 0x006f3990: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f3994: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f3998: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f399c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f39a0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f39a4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6f3a5c;                           // 0x006f39a8: bgez $v1, 0x6f3a5c
    a0 = s0;                                                    // 0x006f39ac: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f39b0: jal 0x6f6ce0
    /* nop */                                                   // 0x006f39b4: nop 
    goto label_0x6f3a5c;                                        // 0x006f39b8: b 0x6f3a5c
    /* nop */                                                   // 0x006f39bc: nop 
label_0x6f39c0:
    func_00612150();  // 612150                                 // 0x006f39c0: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f39c4: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f3a5c;                           // 0x006f39c8: beqz $v0, 0x6f3a5c
    /* nop */                                                   // 0x006f39cc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f39d0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f39d4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f39d8: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f39dc: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f39e0: lbu $a0, 0xca2($s0)
    goto label_0x6f3a5c;                                        // 0x006f39e4: b 0x6f3a5c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f39e8: sh $v0, 0xc($s0)
label_0x6f39ec:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f39ec: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f3a08;                           // 0x006f39f0: beqz $v0, 0x6f3a08
    /* nop */                                                   // 0x006f39f4: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f39f8: jal 0x6f6e50
    /* nop */                                                   // 0x006f39fc: nop 
    goto label_0x6f3a50;                                        // 0x006f3a00: b 0x6f3a50
    v0 = 0x3f80 << 16;                                          // 0x006f3a04: lui $v0, 0x3f80
label_0x6f3a08:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f3a08: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f3a0c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3a10: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f3a14: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f3a18: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f3a4c;                           // 0x006f3a1c: bgez $v0, 0x6f3a4c
    a1 = 0xfa;                                                  // 0x006f3a20: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f3a24: jal 0x612150
    /* nop */                                                   // 0x006f3a28: nop 
    if (v0 == 0) goto label_0x6f3a44;                           // 0x006f3a2c: beqz $v0, 0x6f3a44
    a0 = s0;                                                    // 0x006f3a30: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f3a34: jal 0x6f6e50
    /* nop */                                                   // 0x006f3a38: nop 
    goto label_0x6f3a4c;                                        // 0x006f3a3c: b 0x6f3a4c
    /* nop */                                                   // 0x006f3a40: nop 
label_0x6f3a44:
    v0 = 1;                                                     // 0x006f3a44: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3a48: sb $v0, 0xa($s0)
label_0x6f3a4c:
    v0 = 0x3f80 << 16;                                          // 0x006f3a4c: lui $v0, 0x3f80
label_0x6f3a50:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3a50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3a54: jal 0x55eb00
    a0 = s0;                                                    // 0x006f3a58: move $a0, $s0
label_0x6f3a5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3a5c: ld $ra, 0x10($sp)
label_0x6f3a60:
    s0 = *(vec128_t*)(sp);                                      // 0x006f3a60: lq $s0, 0($sp)
    return;                                                     // 0x006f3a64: jr $ra
    sp = sp + 0x20;                                             // 0x006f3a68: addiu $sp, $sp, 0x20
}