void func_005b88a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b88a0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x005b88a4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b88a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b88ac: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b88b0: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b88b4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b8ac0;                          // 0x005b88b8: beq $a1, $v1, 0x5b8ac0
    s0 = a0;                                                    // 0x005b88bc: move $s0, $a0
    v1 = 3;                                                     // 0x005b88c0: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5b8a40;                          // 0x005b88c4: beq $a1, $v1, 0x5b8a40
    v1 = 2;                                                     // 0x005b88c8: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b899c;                          // 0x005b88cc: beq $a1, $v1, 0x5b899c
    /* nop */                                                   // 0x005b88d0: nop 
    v1 = 1;                                                     // 0x005b88d4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b8914;                          // 0x005b88d8: beq $a1, $v1, 0x5b8914
    /* nop */                                                   // 0x005b88dc: nop 
    if (a1 == 0) goto label_0x5b88f0;                           // 0x005b88e0: beqz $a1, 0x5b88f0
    /* nop */                                                   // 0x005b88e4: nop 
    goto label_0x5b8b10;                                        // 0x005b88e8: b 0x5b8b10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b88ec: ld $ra, 0x20($sp)
label_0x5b88f0:
    v0 = a1 + 1;                                                // 0x005b88f0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b88f4: mtc1 $zero, $f12
    a1 = 0x19;                                                  // 0x005b88f8: addiu $a1, $zero, 0x19
    func_005b9fc0();  // 5b9fc0                                 // 0x005b88fc: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8900: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b8904: jal 0x55efb0
    a0 = s0;                                                    // 0x005b8908: move $a0, $s0
    goto label_0x5b8b0c;                                        // 0x005b890c: b 0x5b8b0c
    /* nop */                                                   // 0x005b8910: nop 
label_0x5b8914:
    v0 = 0x3f80 << 16;                                          // 0x005b8914: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8918: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b891c: jal 0x55eb00
    /* nop */                                                   // 0x005b8920: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005b8924: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x005b8928: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b892c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8930: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b8934: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b8b0c;                          // 0x005b8938: bc1t 0x5b8b0c
    /* nop */                                                   // 0x005b893c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8940: lbu $v1, 0xa($s0)
    v0 = 0xc100 << 16;                                          // 0x005b8944: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005b8948: mtc1 $v0, $f13
    a0 = s0 + 0xd18;                                            // 0x005b894c: addiu $a0, $s0, 0xd18
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8950: mtc1 $zero, $f12
    /* nop */                                                   // 0x005b8954: nop 
    FPU_F14 = FPU_F12;                                          // 0x005b8958: mov.s $f14, $f12
    v0 = v1 + 1;                                                // 0x005b895c: addiu $v0, $v1, 1
    func_005ba1a0();  // 5ba1a0                                 // 0x005b8960: jal 0x5ba1a0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8964: sb $v0, 0xa($s0)
    FPU_F13 = *(float*)((gp) + -0x7e3c);  // Load float         // 0x005b8968: lwc1 $f13, -0x7e3c($gp)
    a0 = s0 + 0xcc;                                             // 0x005b896c: addiu $a0, $s0, 0xcc
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8970: mtc1 $zero, $f12
    func_005ba1a0();  // 5ba1a0                                 // 0x005b8974: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b8978: mov.s $f14, $f12
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b897c: lbu $v1, -0x5f20($gp)
    a0 = 0x1e;                                                  // 0x005b8980: addiu $a0, $zero, 0x1e
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b8984: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b8988: nop 
    /* nop */                                                   // 0x005b898c: nop 
    v1 = lo;                                                    // 0x005b8990: mflo $v1
    goto label_0x5b8b0c;                                        // 0x005b8994: b 0x5b8b0c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b8998: sh $v1, 0xe($s0)
label_0x5b899c:
    a0 = s0 + 0x38;                                             // 0x005b899c: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x005b89a0: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b89a4: jal 0x3434f0
    a1 = a0;                                                    // 0x005b89a8: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x005b89ac: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x005b89b0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b89b4: jal 0x3434f0
    a1 = a0;                                                    // 0x005b89b8: move $a1, $a0
    v0 = 0x3f80 << 16;                                          // 0x005b89bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b89c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b89c4: jal 0x55eb00
    a0 = s0;                                                    // 0x005b89c8: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b89cc: lwc1 $f2, 0xd28($s0)
    v1 = 0x4188 << 16;                                          // 0x005b89d0: lui $v1, 0x4188
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b89d4: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b89d8: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005b89dc: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b89e0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b8a10;                          // 0x005b89e4: bc1t 0x5b8a10
    /* nop */                                                   // 0x005b89e8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b89ec: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b89f0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b89f4: move $a0, $s0
    a1 = 0x14;                                                  // 0x005b89f8: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x005b89fc: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8a00: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8a04: sb $v0, 0xa($s0)
    goto label_0x5b8b0c;                                        // 0x005b8a08: b 0x5b8b0c
    /* nop */                                                   // 0x005b8a0c: nop 
label_0x5b8a10:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b8a10: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b8a14: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b8a18: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b8a1c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b8a20: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b8b0c;                            // 0x005b8a24: bgtz $v1, 0x5b8b0c
    a0 = s0;                                                    // 0x005b8a28: move $a0, $s0
    a1 = 1;                                                     // 0x005b8a2c: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b8a30: jal 0x5b9af0
    a2 = 0xb;                                                   // 0x005b8a34: addiu $a2, $zero, 0xb
    goto label_0x5b8b0c;                                        // 0x005b8a38: b 0x5b8b0c
    /* nop */                                                   // 0x005b8a3c: nop 
label_0x5b8a40:
    a0 = s0 + 0x38;                                             // 0x005b8a40: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x005b8a44: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b8a48: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8a4c: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x005b8a50: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x005b8a54: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b8a58: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8a5c: move $a1, $a0
    FPU_F20 = *(float*)((s0) + 0xd28);  // Load float           // 0x005b8a60: lwc1 $f20, 0xd28($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8a64: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005b8a68: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5b8a78;                          // 0x005b8a6c: bc1t 0x5b8a78
    v0 = 0x3f80 << 16;                                          // 0x005b8a70: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005b8a74: swc1 $f20, 0x3c($s0)
label_0x5b8a78:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8a78: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8a7c: jal 0x55eb00
    a0 = s0;                                                    // 0x005b8a80: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8a84: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8a88: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8b0c;                           // 0x005b8a8c: blez $v1, 0x5b8b0c
    /* nop */                                                   // 0x005b8a90: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8a94: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8a98: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8a9c: move $a0, $s0
    a1 = 0x16;                                                  // 0x005b8aa0: addiu $a1, $zero, 0x16
    v0 = v0 + 1;                                                // 0x005b8aa4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8aa8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005b8aac: sb $zero, 0xbbd($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8ab0: jal 0x5b9fc0
    *(float*)((s0) + 0x3c) = FPU_F20;  // Store float           // 0x005b8ab4: swc1 $f20, 0x3c($s0)
    goto label_0x5b8b0c;                                        // 0x005b8ab8: b 0x5b8b0c
    /* nop */                                                   // 0x005b8abc: nop 
label_0x5b8ac0:
    v0 = 0x3f80 << 16;                                          // 0x005b8ac0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8ac4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8ac8: jal 0x55eb00
    /* nop */                                                   // 0x005b8acc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8ad0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8ad4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8b0c;                           // 0x005b8ad8: blez $v1, 0x5b8b0c
    /* nop */                                                   // 0x005b8adc: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b8ae0: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005b8ae4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8ae8: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8aec: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b8af0: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b8af4: jal 0x55efb0
    a0 = s0;                                                    // 0x005b8af8: move $a0, $s0
    a0 = s0;                                                    // 0x005b8afc: move $a0, $s0
    a1 = 1;                                                     // 0x005b8b00: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b8b04: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b8b08: addiu $a2, $zero, 8
label_0x5b8b0c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b8b0c: ld $ra, 0x20($sp)
label_0x5b8b10:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b8b10: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b8b14: lq $s0, 0x10($sp)
    return;                                                     // 0x005b8b18: jr $ra
    sp = sp + 0x30;                                             // 0x005b8b1c: addiu $sp, $sp, 0x30
}