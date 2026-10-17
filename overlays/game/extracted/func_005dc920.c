void func_005dc920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dc920: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005dc924: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dc928: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dc92c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dc930: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dca8c;                          // 0x005dc934: beq $a1, $v1, 0x5dca8c
    s0 = a0;                                                    // 0x005dc938: move $s0, $a0
    v1 = 2;                                                     // 0x005dc93c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5dca6c;                          // 0x005dc940: beq $a1, $v1, 0x5dca6c
    v1 = 1;                                                     // 0x005dc944: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5dc9bc;                          // 0x005dc948: beq $a1, $v1, 0x5dc9bc
    /* nop */                                                   // 0x005dc94c: nop 
    if (a1 == 0) goto label_0x5dc960;                           // 0x005dc950: beqz $a1, 0x5dc960
    /* nop */                                                   // 0x005dc954: nop 
    goto label_0x5dcac0;                                        // 0x005dc958: b 0x5dcac0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dc95c: ld $ra, 0x10($sp)
label_0x5dc960:
    v0 = a1 + 1;                                                // 0x005dc960: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dc964: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dc968: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc96c: lbu $v0, 0x115($s0)
    a1 = 0x25;                                                  // 0x005dc970: addiu $a1, $zero, 0x25
    v0 = v0 & 0xfe;                                             // 0x005dc974: andi $v0, $v0, 0xfe
    func_005decc0();  // 5decc0                                 // 0x005dc978: jal 0x5decc0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc97c: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005dc980: move $a0, $s0
    a1 = 0xd1;                                                  // 0x005dc984: addiu $a1, $zero, 0xd1
    func_005abda0();  // 5abda0                                 // 0x005dc988: jal 0x5abda0
    a2 = 1;                                                     // 0x005dc98c: addiu $a2, $zero, 1
    at = 0x25 << 16;                                            // 0x005dc990: lui $at, 0x25
    a0 = 0x12;                                                  // 0x005dc994: addiu $a0, $zero, 0x12
    v1 = g_00249cb4;  // Global at 0x00249cb4                   // 0x005dc998: lw $v1, -0x634c($at)
    *(uint32_t*)((s0) + 0x1a8) = v1;                            // 0x005dc99c: sw $v1, 0x1a8($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005dc9a0: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005dc9a4: div $zero, $a0, $v1
    /* nop */                                                   // 0x005dc9a8: nop 
    /* nop */                                                   // 0x005dc9ac: nop 
    v1 = lo;                                                    // 0x005dc9b0: mflo $v1
    goto label_0x5dcabc;                                        // 0x005dc9b4: b 0x5dcabc
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005dc9b8: sh $v1, 0xc($s0)
label_0x5dc9bc:
    v0 = 0x3f80 << 16;                                          // 0x005dc9bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dc9c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dc9c4: jal 0x55eb00
    /* nop */                                                   // 0x005dc9c8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005dc9cc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005dc9d0: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5dc9f8;                           // 0x005dc9d4: blez $v0, 0x5dc9f8
    a0 = s0;                                                    // 0x005dc9d8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005dc9dc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005dc9e0: move $a0, $s0
    v0 = v0 | 1;                                                // 0x005dc9e4: ori $v0, $v0, 1
    func_005de340();  // 5de340                                 // 0x005dc9e8: jal 0x5de340
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005dc9ec: sb $v0, 0x115($s0)
    goto label_0x5dcabc;                                        // 0x005dc9f0: b 0x5dcabc
    /* nop */                                                   // 0x005dc9f4: nop 
label_0x5dc9f8:
    func_0057caf0();  // 57caf0                                 // 0x005dc9f8: jal 0x57caf0
    /* nop */                                                   // 0x005dc9fc: nop 
    if (v0 == 0) goto label_0x5dca18;                           // 0x005dca00: beqz $v0, 0x5dca18
    /* nop */                                                   // 0x005dca04: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005dca08: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005dca0c: addiu $v1, $v1, 1
    goto label_0x5dcabc;                                        // 0x005dca10: b 0x5dcabc
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005dca14: sb $v1, 0xa($s0)
label_0x5dca18:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005dca18: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4190 << 16;                                          // 0x005dca1c: lui $v1, 0x4190
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005dca20: mtc1 $v1, $f0
    /* nop */                                                   // 0x005dca24: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005dca28: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5dcabc;                          // 0x005dca2c: bc1t 0x5dcabc
    /* nop */                                                   // 0x005dca30: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005dca34: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x005dca38: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005dca3c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005dca40: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005dca44: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x5dcabc;                           // 0x005dca48: blez $v1, 0x5dcabc
    /* nop */                                                   // 0x005dca4c: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005dca50: lh $a0, 0xbf4($s0)
    func_006115b0();  // 6115b0                                 // 0x005dca54: jal 0x6115b0
    a1 = 0x5b0;                                                 // 0x005dca58: addiu $a1, $zero, 0x5b0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005dca5c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005dca60: addu $v1, $v1, $v0
    goto label_0x5dcabc;                                        // 0x005dca64: b 0x5dcabc
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005dca68: sh $v1, 0x92($s0)
label_0x5dca6c:
    v0 = a1 + 1;                                                // 0x005dca6c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dca70: mtc1 $zero, $f12
    a1 = 0x26;                                                  // 0x005dca74: addiu $a1, $zero, 0x26
    func_005decc0();  // 5decc0                                 // 0x005dca78: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dca7c: sb $v0, 0xa($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x005dca80: lwc1 $f0, 0x170($s0)
    goto label_0x5dcabc;                                        // 0x005dca84: b 0x5dcabc
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005dca88: swc1 $f0, 0xc5c($s0)
label_0x5dca8c:
    v0 = 0x3f80 << 16;                                          // 0x005dca8c: lui $v0, 0x3f80
    v1 = 1;                                                     // 0x005dca90: addiu $v1, $zero, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dca94: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dca98: jal 0x55eb00
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005dca9c: sb $v1, 0xbbd($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcaa0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcaa4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcabc;                           // 0x005dcaa8: blez $v1, 0x5dcabc
    a0 = s0;                                                    // 0x005dcaac: move $a0, $s0
    func_005de340();  // 5de340                                 // 0x005dcab0: jal 0x5de340
    /* nop */                                                   // 0x005dcab4: nop 
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005dcab8: sb $zero, 0xbbd($s0)
label_0x5dcabc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcabc: ld $ra, 0x10($sp)
label_0x5dcac0:
    s0 = *(vec128_t*)(sp);                                      // 0x005dcac0: lq $s0, 0($sp)
    return;                                                     // 0x005dcac4: jr $ra
    sp = sp + 0x20;                                             // 0x005dcac8: addiu $sp, $sp, 0x20
}