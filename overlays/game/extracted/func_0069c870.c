void func_0069c870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069c870: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x0069c874: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069c878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069c87c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xd89) = a2;                             // 0x0069c880: sb $a2, 0xd89($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069c884: lbu $a1, 0xa($a0)
    if (a1 == a2) goto label_0x69c9b0;                          // 0x0069c888: beq $a1, $a2, 0x69c9b0
    s0 = a0;                                                    // 0x0069c88c: move $s0, $a0
    if (a1 == 0) goto label_0x69c950;                           // 0x0069c890: beqz $a1, 0x69c950
    v1 = 0xff;                                                  // 0x0069c894: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69c8a8;                          // 0x0069c898: beq $a1, $v1, 0x69c8a8
    /* nop */                                                   // 0x0069c89c: nop 
    goto label_0x69c9ec;                                        // 0x0069c8a0: b 0x69c9ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069c8a4: ld $ra, 0x10($sp)
label_0x69c8a8:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0069c8a8: sb $a2, 0xa($s0)
    v1 = 0x3c;                                                  // 0x0069c8ac: addiu $v1, $zero, 0x3c
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069c8b0: lbu $a0, 0x115($s0)
    v0 = 0x64;                                                  // 0x0069c8b4: addiu $v0, $zero, 0x64
    a0 = a0 | 1;                                                // 0x0069c8b8: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0069c8bc: sb $a0, 0x115($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069c8c0: lbu $a0, -0x5f20($gp)
    lo = v1 / a0; hi = v1 % a0;                                 // 0x0069c8c4: div $zero, $v1, $a0
    /* nop */                                                   // 0x0069c8c8: nop 
    /* nop */                                                   // 0x0069c8cc: nop 
    v1 = lo;                                                    // 0x0069c8d0: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069c8d4: sh $v1, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069c8d8: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x69c8ec;                          // 0x0069c8dc: beq $v1, $v0, 0x69c8ec
    v0 = 0x65;                                                  // 0x0069c8e0: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x69c904;                          // 0x0069c8e4: bne $v1, $v0, 0x69c904
    /* nop */                                                   // 0x0069c8e8: nop 
label_0x69c8ec:
    v1 = 0x4268 << 16;                                          // 0x0069c8ec: lui $v1, 0x4268
    v0 = 0x4120 << 16;                                          // 0x0069c8f0: lui $v0, 0x4120
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0069c8f4: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c8f8: mtc1 $v0, $f13
    goto label_0x69c938;                                        // 0x0069c8fc: b 0x69c938
    a0 = s0;                                                    // 0x0069c900: move $a0, $s0
label_0x69c904:
    v0 = 0x41a0 << 16;                                          // 0x0069c904: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c908: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069c90c: mtc1 $zero, $f12
    v0 = 0x3a;                                                  // 0x0069c910: addiu $v0, $zero, 0x3a
    lo = v0 / a0; hi = v0 % a0;                                 // 0x0069c914: div $zero, $v0, $a0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0069c918: lh $v0, 0xe($s0)
    /* nop */                                                   // 0x0069c91c: nop 
    v1 = lo;                                                    // 0x0069c920: mflo $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069c924: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069c928: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x0069c92c: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069c930: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x0069c934: move $a0, $s0
label_0x69c938:
    a1 = 0;                                                     // 0x0069c938: move $a1, $zero
    func_0069f480();  // 69f480                                 // 0x0069c93c: jal 0x69f480
    a2 = 0;                                                     // 0x0069c940: move $a2, $zero
    v1 = 0x3d;                                                  // 0x0069c944: addiu $v1, $zero, 0x3d
    goto label_0x69c9e8;                                        // 0x0069c948: b 0x69c9e8
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069c94c: sb $v1, 0xc54($s0)
label_0x69c950:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x0069c950: sb $a2, 0xa($s0)
    v0 = 0x64;                                                  // 0x0069c954: addiu $v0, $zero, 0x64
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069c958: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0069c95c: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069c960: sb $v1, 0x115($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0069c964: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x69c980;                          // 0x0069c968: beq $v1, $v0, 0x69c980
    v0 = 0x4268 << 16;                                          // 0x0069c96c: lui $v0, 0x4268
    v0 = 0x65;                                                  // 0x0069c970: addiu $v0, $zero, 0x65
    if (v1 != v0) goto label_0x69c98c;                          // 0x0069c974: bne $v1, $v0, 0x69c98c
    /* nop */                                                   // 0x0069c978: nop 
    v0 = 0x4268 << 16;                                          // 0x0069c97c: lui $v0, 0x4268
label_0x69c980:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c980: mtc1 $v0, $f12
    goto label_0x69c994;                                        // 0x0069c984: b 0x69c994
    v0 = 0x4120 << 16;                                          // 0x0069c988: lui $v0, 0x4120
label_0x69c98c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069c98c: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x0069c990: lui $v0, 0x4120
label_0x69c994:
    a0 = s0;                                                    // 0x0069c994: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069c998: mtc1 $v0, $f13
    a1 = 0;                                                     // 0x0069c99c: move $a1, $zero
    func_0069f480();  // 69f480                                 // 0x0069c9a0: jal 0x69f480
    a2 = 0;                                                     // 0x0069c9a4: move $a2, $zero
    goto label_0x69c9e8;                                        // 0x0069c9a8: b 0x69c9e8
    /* nop */                                                   // 0x0069c9ac: nop 
label_0x69c9b0:
    v0 = 0x3f80 << 16;                                          // 0x0069c9b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069c9b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069c9b8: jal 0x55eb00
    /* nop */                                                   // 0x0069c9bc: nop 
    g_0024b1fc = v0;  // Global at 0x0024b1fc (gp-0x5ef4)       // 0x0069c9c0: sb $v0, -0x5ef4($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069c9c4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0069c9c8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069c9cc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069c9d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069c9d4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69c9e8;                            // 0x0069c9d8: bgtz $v1, 0x69c9e8
    a0 = s0;                                                    // 0x0069c9dc: move $a0, $s0
    func_0069e9e0();  // 69e9e0                                 // 0x0069c9e0: jal 0x69e9e0
    a1 = 3;                                                     // 0x0069c9e4: addiu $a1, $zero, 3
label_0x69c9e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069c9e8: ld $ra, 0x10($sp)
label_0x69c9ec:
    s0 = *(vec128_t*)(sp);                                      // 0x0069c9ec: lq $s0, 0($sp)
    return;                                                     // 0x0069c9f0: jr $ra
    sp = sp + 0x20;                                             // 0x0069c9f4: addiu $sp, $sp, 0x20
}