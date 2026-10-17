void func_00572920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00572920: addiu $sp, $sp, -0x40
    v1 = 0x63;                                                  // 0x00572924: addiu $v1, $zero, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00572928: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057292c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00572930: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00572934: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 6);                                  // 0x00572938: lb $a1, 6($a0)
    if (a1 == v1) goto label_0x572960;                          // 0x0057293c: beq $a1, $v1, 0x572960
    /* nop */                                                   // 0x00572940: nop 
    v1 = 1;                                                     // 0x00572944: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x57298c;                          // 0x00572948: beq $a1, $v1, 0x57298c
    /* nop */                                                   // 0x0057294c: nop 
    if (a1 == 0) goto label_0x572ad4;                           // 0x00572950: beqz $a1, 0x572ad4
    /* nop */                                                   // 0x00572954: nop 
    goto label_0x572990;                                        // 0x00572958: b 0x572990
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057295c: lw $v1, -0x5d94($gp)
label_0x572960:
    func_005774f0();  // 5774f0                                 // 0x00572960: jal 0x5774f0
    /* nop */                                                   // 0x00572964: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572968: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057296c: lui $at, 6
    at = a0 + at;                                               // 0x00572970: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x00572974: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x00572978: lui $at, 6
    v1 = v1 + 1;                                                // 0x0057297c: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x00572980: addu $at, $a0, $at
    goto label_0x572ad4;                                        // 0x00572984: b 0x572ad4
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x00572988: sb $v1, 0xdc4($at)
label_0x57298c:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057298c: lw $v1, -0x5d94($gp)
label_0x572990:
    v1 = *(uint8_t*)((v1) + 0x34);                              // 0x00572990: lbu $v1, 0x34($v1)
    if (v1 != 0) goto label_0x572ad4;                           // 0x00572994: bnez $v1, 0x572ad4
    /* nop */                                                   // 0x00572998: nop 
    s0 = 0x1f3;                                                 // 0x0057299c: daddiu $s0, $zero, 0x1f3
label_0x5729a0:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005729a0: lw $v0, -0x5d98($gp)
    v1 = s0 & 0xffff;                                           // 0x005729a4: andi $v1, $s0, 0xffff
    v1 = v1 << 2;                                               // 0x005729a8: sll $v1, $v1, 2
    at = 6 << 16;                                               // 0x005729ac: lui $at, 6
    v0 = v0 + v1;                                               // 0x005729b0: addu $v0, $v0, $v1
    at = v0 + at;                                               // 0x005729b4: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x005729b8: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x5729dc;                           // 0x005729bc: beqz $a0, 0x5729dc
    v0 = s0 + -1;                                               // 0x005729c0: addiu $v0, $s0, -1
    v0 = *(uint8_t*)(a0);                                       // 0x005729c4: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x5729d8;                           // 0x005729c8: beqz $v0, 0x5729d8
    /* nop */                                                   // 0x005729cc: nop 
    func_00579d10();  // 579d10                                 // 0x005729d0: jal 0x579d10
    /* nop */                                                   // 0x005729d4: nop 
label_0x5729d8:
    v0 = s0 + -1;                                               // 0x005729d8: addiu $v0, $s0, -1
label_0x5729dc:
    s0 = v0 & 0xffff;                                           // 0x005729dc: andi $s0, $v0, 0xffff
    if (s0 > 0) goto label_0x5729a0;                            // 0x005729e0: bgtz $s0, 0x5729a0
    /* nop */                                                   // 0x005729e4: nop 
    goto label_0x572ab0;                                        // 0x005729e8: b 0x572ab0
    s0 = 1;                                                     // 0x005729ec: daddiu $s0, $zero, 1
label_0x5729f0:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005729f0: lw $v0, -0x5d98($gp)
    v1 = s0 & 0xffff;                                           // 0x005729f4: andi $v1, $s0, 0xffff
    s1 = v1 << 2;                                               // 0x005729f8: sll $s1, $v1, 2
    at = 6 << 16;                                               // 0x005729fc: lui $at, 6
    v0 = v0 + s1;                                               // 0x00572a00: addu $v0, $v0, $s1
    at = v0 + at;                                               // 0x00572a04: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x00572a08: lw $a0, -0x40($at)
    if (a0 == 0) goto label_0x572ac0;                           // 0x00572a0c: beqz $a0, 0x572ac0
    /* nop */                                                   // 0x00572a10: nop 
    v0 = *(uint8_t*)(a0);                                       // 0x00572a14: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x572ac0;                           // 0x00572a18: beqz $v0, 0x572ac0
    /* nop */                                                   // 0x00572a1c: nop 
    func_0057a550();  // 57a550                                 // 0x00572a20: jal 0x57a550
    /* nop */                                                   // 0x00572a24: nop 
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00572a28: lw $v0, -0x5d90($gp)
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x00572a2c: lw $v0, 0x20($v0)
    if (v0 != s2) goto label_0x572aac;                          // 0x00572a30: bne $v0, $s2, 0x572aac
    v0 = s0 + 1;                                                // 0x00572a34: addiu $v0, $s0, 1
    v0 = 0x3f80 << 16;                                          // 0x00572a38: lui $v0, 0x3f80
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572a3c: lw $v1, -0x5d98($gp)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00572a40: mtc1 $v0, $f3
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00572a44: lw $a1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x00572a48: lui $at, 6
    v0 = 0x4000 << 16;                                          // 0x00572a4c: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00572a50: mtc1 $v0, $f0
    a0 = 0x400000ff;  // v0 | 0xff                              // 0x00572a54: ori $a0, $v0, 0xff
    v0 = v1 + s1;                                               // 0x00572a58: addu $v0, $v1, $s1
    at = v0 + at;                                               // 0x00572a5c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x00572a60: lw $v0, -0x40($at)
    FPU_F4 = *(float*)((a1) + 4);  // Load float                // 0x00572a64: lwc1 $f4, 4($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00572a68: lwc1 $f1, 8($a1)
    FPU_F5 = *(float*)((v0) + 0x34);  // Load float             // 0x00572a6c: lwc1 $f5, 0x34($v0)
    FPU_F4 = (float)(int32_t)FPU_F4;  // int -> float           // 0x00572a70: cvt.s.w $f4, $f4
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x00572a74: sub.s $f4, $f5, $f4
    FPU_F6 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00572a78: cvt.s.w $f6, $f1
    FPU_F7 = *(float*)((v0) + 0x38);  // Load float             // 0x00572a7c: lwc1 $f7, 0x38($v0)
    FPU_F2 = *(float*)((v0) + 0x40);  // Load float             // 0x00572a80: lwc1 $f2, 0x40($v0)
    FPU_F0 = FPU_F4 - FPU_F0;                                   // 0x00572a84: sub.s $f0, $f4, $f0
    FPU_F6 = FPU_F7 - FPU_F6;                                   // 0x00572a88: sub.s $f6, $f7, $f6
    FPU_F14 = FPU_F2 + FPU_F0;                                  // 0x00572a8c: add.s $f14, $f2, $f0
    FPU_F1 = *(float*)((v0) + 0x44);  // Load float             // 0x00572a90: lwc1 $f1, 0x44($v0)
    FPU_F0 = FPU_F6 - FPU_F3;                                   // 0x00572a94: sub.s $f0, $f6, $f3
    FPU_F12 = FPU_F3 + FPU_F4;                                  // 0x00572a98: add.s $f12, $f3, $f4
    FPU_F13 = FPU_F3 + FPU_F6;                                  // 0x00572a9c: add.s $f13, $f3, $f6
    func_00577a80();  // 577a80                                 // 0x00572aa0: jal 0x577a80
    FPU_F15 = FPU_F1 + FPU_F0;                                  // 0x00572aa4: add.s $f15, $f1, $f0
    v0 = s0 + 1;                                                // 0x00572aa8: addiu $v0, $s0, 1
label_0x572aac:
    s0 = v0 & 0xffff;                                           // 0x00572aac: andi $s0, $v0, 0xffff
label_0x572ab0:
    s2 = s0 & 0xffff;                                           // 0x00572ab0: andi $s2, $s0, 0xffff
    v0 = (s2 < 0x1f4) ? 1 : 0;                                  // 0x00572ab4: slti $v0, $s2, 0x1f4
    if (v0 != 0) goto label_0x5729f0;                           // 0x00572ab8: bnez $v0, 0x5729f0
    /* nop */                                                   // 0x00572abc: nop 
label_0x572ac0:
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00572ac0: lw $v0, -0x5d90($gp)
    func_0057b020();  // 57b020                                 // 0x00572ac4: jal 0x57b020
    a0 = *(int32_t*)((v0) + 0x20);                              // 0x00572ac8: lw $a0, 0x20($v0)
    func_001b7090();  // 1b7090                                 // 0x00572acc: jal 0x1b7090
    /* nop */                                                   // 0x00572ad0: nop 
label_0x572ad4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00572ad4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00572ad8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00572adc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00572ae0: lq $s0, 0($sp)
    return;                                                     // 0x00572ae4: jr $ra
    sp = sp + 0x40;                                             // 0x00572ae8: addiu $sp, $sp, 0x40
}