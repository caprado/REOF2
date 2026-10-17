void func_00573950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00573950: addiu $sp, $sp, -0x40
    v0 = 0x63;                                                  // 0x00573954: addiu $v0, $zero, 0x63
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00573958: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057395c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00573960: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00573964: swc1 $f20, 0($sp)
    v1 = *(int8_t*)((a0) + 6);                                  // 0x00573968: lb $v1, 6($a0)
    if (v1 == v0) goto label_0x5739ac;                          // 0x0057396c: beq $v1, $v0, 0x5739ac
    s1 = a0;                                                    // 0x00573970: move $s1, $a0
    v0 = 1;                                                     // 0x00573974: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x573990;                          // 0x00573978: beq $v1, $v0, 0x573990
    /* nop */                                                   // 0x0057397c: nop 
    if (v1 == 0) goto label_0x573990;                           // 0x00573980: beqz $v1, 0x573990
    /* nop */                                                   // 0x00573984: nop 
    goto label_0x5739dc;                                        // 0x00573988: b 0x5739dc
    v0 = 0x4348 << 16;                                          // 0x0057398c: lui $v0, 0x4348
label_0x573990:
    func_00579690();  // 579690                                 // 0x00573990: jal 0x579690
    /* nop */                                                   // 0x00573994: nop 
    v1 = *(int8_t*)((s1) + 6);                                  // 0x00573998: lb $v1, 6($s1)
    if (v1 != 0) goto label_0x5739d8;                           // 0x0057399c: bnez $v1, 0x5739d8
    /* nop */                                                   // 0x005739a0: nop 
    goto label_0x573b0c;                                        // 0x005739a4: b 0x573b0c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005739a8: ld $ra, 0x30($sp)
label_0x5739ac:
    func_005774f0();  // 5774f0                                 // 0x005739ac: jal 0x5774f0
    /* nop */                                                   // 0x005739b0: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005739b4: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005739b8: lui $at, 6
    at = a0 + at;                                               // 0x005739bc: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + 0xdc4);                             // 0x005739c0: lbu $v1, 0xdc4($at)
    at = 6 << 16;                                               // 0x005739c4: lui $at, 6
    v1 = v1 + 1;                                                // 0x005739c8: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x005739cc: addu $at, $a0, $at
    goto label_0x573b08;                                        // 0x005739d0: b 0x573b08
    *(uint8_t*)((at) + 0xdc4) = v1;                             // 0x005739d4: sb $v1, 0xdc4($at)
label_0x5739d8:
    v0 = 0x4348 << 16;                                          // 0x005739d8: lui $v0, 0x4348
label_0x5739dc:
    v1 = 0x42dc << 16;                                          // 0x005739dc: lui $v1, 0x42dc
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x005739e0: sw $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x44) = v1;                             // 0x005739e4: sw $v1, 0x44($s1)
    v0 = 0x41a0 << 16;                                          // 0x005739e8: lui $v0, 0x41a0
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005739ec: lwc1 $f3, 0x38($s1)
    FPU_F0 = *(float*)((s1) + 0x44);  // Load float             // 0x005739f0: lwc1 $f0, 0x44($s1)
    FPU_F12 = *(float*)((s1) + 0x34);  // Load float            // 0x005739f4: lwc1 $f12, 0x34($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005739f8: lwc1 $f1, 0x40($s1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005739fc: mtc1 $v0, $f2
    /* nop */                                                   // 0x00573a00: nop 
    FPU_F13 = FPU_F3 - FPU_F2;                                  // 0x00573a04: sub.s $f13, $f3, $f2
    FPU_F15 = FPU_F3 + FPU_F0;                                  // 0x00573a08: add.s $f15, $f3, $f0
    func_00578cb0();  // 578cb0                                 // 0x00573a0c: jal 0x578cb0
    FPU_F14 = FPU_F12 + FPU_F1;                                 // 0x00573a10: add.s $f14, $f12, $f1
    s0 = 0;                                                     // 0x00573a14: move $s0, $zero
    a1 = s0 & 0xff;                                             // 0x00573a18: andi $a1, $s0, 0xff
label_0x573a1c:
    v1 = 0x41a0 << 16;                                          // 0x00573a1c: lui $v1, 0x41a0
    v0 = a1 << 2;                                               // 0x00573a20: sll $v0, $a1, 2
    a0 = 3;                                                     // 0x00573a24: addiu $a0, $zero, 3
    v0 = v0 + a1;                                               // 0x00573a28: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x00573a2c: sll $v0, $v0, 2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573a30: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00573a34: lwc1 $f2, 0x38($s1)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00573a38: mtc1 $v1, $f1
    /* nop */                                                   // 0x00573a3c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00573a40: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00573a44: add.s $f1, $f1, $f2
    func_00575cb0();  // 575cb0                                 // 0x00573a48: jal 0x575cb0
    FPU_F20 = FPU_F1 + FPU_F0;                                  // 0x00573a4c: add.s $f20, $f1, $f0
    FPU_F1 = *(float*)((s1) + 0x34);  // Load float             // 0x00573a50: lwc1 $f1, 0x34($s1)
    t0 = v0;                                                    // 0x00573a54: move $t0, $v0
    v0 = 0x4220 << 16;                                          // 0x00573a58: lui $v0, 0x4220
    a0 = 0;                                                     // 0x00573a5c: move $a0, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573a60: mtc1 $v0, $f0
    a1 = -1;                                                    // 0x00573a64: addiu $a1, $zero, -1
    FPU_F13 = FPU_F20;                                          // 0x00573a68: mov.s $f13, $f20
    a2 = 0;                                                     // 0x00573a6c: move $a2, $zero
    a3 = 0x14;                                                  // 0x00573a70: addiu $a3, $zero, 0x14
    func_00575450();  // 575450                                 // 0x00573a74: jal 0x575450
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00573a78: add.s $f12, $f0, $f1
    v0 = s0 + 1;                                                // 0x00573a7c: addiu $v0, $s0, 1
    s0 = v0 & 0xff;                                             // 0x00573a80: andi $s0, $v0, 0xff
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x00573a84: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x573a1c;                           // 0x00573a88: bnez $v0, 0x573a1c
    a1 = s0 & 0xff;                                             // 0x00573a8c: andi $a1, $s0, 0xff
    func_001b7090();  // 1b7090                                 // 0x00573a90: jal 0x1b7090
    /* nop */                                                   // 0x00573a94: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00573a98: lw $v1, -0x5d90($gp)
    v0 = 0x4220 << 16;                                          // 0x00573a9c: lui $v0, 0x4220
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00573aa0: mtc1 $v0, $f3
    a0 = -1;                                                    // 0x00573aa4: addiu $a0, $zero, -1
    FPU_F5 = *(float*)((s1) + 0x34);  // Load float             // 0x00573aa8: lwc1 $f5, 0x34($s1)
    v0 = 0x4000 << 16;                                          // 0x00573aac: lui $v0, 0x4000
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00573ab0: mtc1 $v0, $f2
    FPU_F4 = *(float*)((s1) + 0x38);  // Load float             // 0x00573ab4: lwc1 $f4, 0x38($s1)
    v0 = 0x4320 << 16;                                          // 0x00573ab8: lui $v0, 0x4320
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x00573abc: lbu $v1, 2($v1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00573ac0: mtc1 $v0, $f1
    FPU_F3 = FPU_F3 + FPU_F5;                                   // 0x00573ac4: add.s $f3, $f3, $f5
    v0 = 0x41a0 << 16;                                          // 0x00573ac8: lui $v0, 0x41a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573acc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00573ad0: nop 
    FPU_F1 = FPU_F1 + FPU_F5;                                   // 0x00573ad4: add.s $f1, $f1, $f5
    v0 = v1 << 2;                                               // 0x00573ad8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00573adc: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00573ae0: sll $v0, $v0, 2
    FPU_F12 = FPU_F3 - FPU_F2;                                  // 0x00573ae4: sub.s $f12, $f3, $f2
    FPU_F5 = v0;  // move to FPU (bit copy)                     // 0x00573ae8: mtc1 $v0, $f5
    FPU_F14 = FPU_F2 + FPU_F1;                                  // 0x00573aec: add.s $f14, $f2, $f1
    FPU_F3 = (float)(int32_t)FPU_F5;  // int -> float           // 0x00573af0: cvt.s.w $f3, $f5
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x00573af4: add.s $f3, $f4, $f3
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x00573af8: add.s $f0, $f0, $f3
    FPU_F13 = FPU_F3 - FPU_F2;                                  // 0x00573afc: sub.s $f13, $f3, $f2
    func_005793e0();  // 5793e0                                 // 0x00573b00: jal 0x5793e0
    FPU_F15 = FPU_F2 + FPU_F0;                                  // 0x00573b04: add.s $f15, $f2, $f0
label_0x573b08:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00573b08: ld $ra, 0x30($sp)
label_0x573b0c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00573b0c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00573b10: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00573b14: lq $s0, 0x10($sp)
    return;                                                     // 0x00573b18: jr $ra
    sp = sp + 0x40;                                             // 0x00573b1c: addiu $sp, $sp, 0x40
}