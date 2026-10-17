void func_0069dfc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069dfc0: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x0069dfc4: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069dfc8: sd $ra, 0x10($sp)
    v0 = 2;                                                     // 0x0069dfcc: addiu $v0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x0069dfd0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069dfd4: lhu $v1, 0x546($a0)
    v1 = v1 | 4;                                                // 0x0069dfd8: ori $v1, $v1, 4
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0069dfdc: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0069dfe0: sb $a1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0x115);                             // 0x0069dfe4: lbu $v1, 0x115($a0)
    v1 = v1 | 1;                                                // 0x0069dfe8: ori $v1, $v1, 1
    *(uint8_t*)((a0) + 0x115) = v1;                             // 0x0069dfec: sb $v1, 0x115($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0069dff0: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0069dff4: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0069dff8: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0x11c);                             // 0x0069dffc: lw $v1, 0x11c($a0)
    g_0024b1f0 = v1;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e000: sw $v1, -0x5f00($gp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069e004: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x69e148;                          // 0x0069e008: beq $v1, $v0, 0x69e148
    s0 = a0;                                                    // 0x0069e00c: move $s0, $a0
    v0 = 1;                                                     // 0x0069e010: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x69e0f0;                          // 0x0069e014: beq $v1, $v0, 0x69e0f0
    v0 = 0x3f80 << 16;                                          // 0x0069e018: lui $v0, 0x3f80
    if (v1 == a1) goto label_0x69e044;                          // 0x0069e01c: beq $v1, $a1, 0x69e044
    /* nop */                                                   // 0x0069e020: nop 
    if (v1 == 0) goto label_0x69e034;                           // 0x0069e024: beqz $v1, 0x69e034
    /* nop */                                                   // 0x0069e028: nop 
    goto label_0x69e198;                                        // 0x0069e02c: b 0x69e198
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0069e030: lhu $v1, 0x546($s0)
label_0x69e034:
    func_00615060();  // 615060                                 // 0x0069e034: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0069e038: lbu $a1, 3($s0)
    func_0063aa50();  // 63aa50                                 // 0x0069e03c: jal 0x63aa50
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069e040: lw $a0, -0x5f00($gp)
label_0x69e044:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069e044: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0069e048: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x69e060;                          // 0x0069e04c: bne $v1, $v0, 0x69e060
    v0 = 1;                                                     // 0x0069e050: addiu $v0, $zero, 1
    v0 = 0x46;                                                  // 0x0069e054: addiu $v0, $zero, 0x46
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x0069e058: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x0069e05c: addiu $v0, $zero, 1
label_0x69e060:
    a3 = 0x76 << 16;                                            // 0x0069e060: lui $a3, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069e064: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0069e068: lui $v1, 0x76
    t0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069e06c: lbu $t0, -0x5f20($gp)
    t2 = 0x3c;                                                  // 0x0069e070: addiu $t2, $zero, 0x3c
    v0 = 0x4120 << 16;                                          // 0x0069e074: lui $v0, 0x4120
    a3 = 0x0076064c;  // a3 + 0x64c                             // 0x0069e078: addiu $a3, $a3, 0x64c
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e07c: mtc1 $v0, $f13
    t1 = -1;                                                    // 0x0069e080: addiu $t1, $zero, -1
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0069e084: addiu $v1, $v1, 0x675
    a0 = s0;                                                    // 0x0069e088: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e08c: mtc1 $zero, $f12
    a1 = 0x16;                                                  // 0x0069e090: addiu $a1, $zero, 0x16
    a2 = 0;                                                     // 0x0069e094: move $a2, $zero
    lo = t2 / t0; hi = t2 % t0;                                 // 0x0069e098: div $zero, $t2, $t0
    /* nop */                                                   // 0x0069e09c: nop 
    /* nop */                                                   // 0x0069e0a0: nop 
    v0 = lo;                                                    // 0x0069e0a4: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069e0a8: sh $v0, 0xe($s0)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0069e0ac: lbu $t0, 0xbb0($s0)
    v0 = t0 << 1;                                               // 0x0069e0b0: sll $v0, $t0, 1
    v0 = v0 + t0;                                               // 0x0069e0b4: addu $v0, $v0, $t0
    v0 = v0 << 5;                                               // 0x0069e0b8: sll $v0, $v0, 5
    v0 = a3 + v0;                                               // 0x0069e0bc: addu $v0, $a3, $v0
    *(uint16_t*)(v0) = t1;                                      // 0x0069e0c0: sh $t1, 0($v0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0069e0c4: lbu $a3, 0xbb0($s0)
    v0 = a3 << 1;                                               // 0x0069e0c8: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x0069e0cc: addu $v0, $v0, $a3
    v0 = v0 << 5;                                               // 0x0069e0d0: sll $v0, $v0, 5
    v1 = v1 + v0;                                               // 0x0069e0d4: addu $v1, $v1, $v0
    v0 = *(uint8_t*)(v1);                                       // 0x0069e0d8: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x0069e0dc: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069e0e0: jal 0x69f480
    *(uint8_t*)(v1) = v0;                                       // 0x0069e0e4: sb $v0, 0($v1)
    goto label_0x69e1b0;                                        // 0x0069e0e8: b 0x69e1b0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069e0ec: lh $v1, 0xe($s0)
label_0x69e0f0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e0f0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069e0f4: jal 0x55eb00
    /* nop */                                                   // 0x0069e0f8: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069e0fc: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4230 << 16;                                          // 0x0069e100: lui $v1, 0x4230
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069e104: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069e108: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069e10c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69e1ac;                          // 0x0069e110: bc1t 0x69e1ac
    /* nop */                                                   // 0x0069e114: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069e118: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069e11c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e120: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069e124: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e128: mtc1 $zero, $f12
    a1 = 0x1b;                                                  // 0x0069e12c: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x0069e130: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069e134: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069e138: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069e13c: sb $v0, 0xa($s0)
    goto label_0x69e1ac;                                        // 0x0069e140: b 0x69e1ac
    /* nop */                                                   // 0x0069e144: nop 
label_0x69e148:
    v0 = 0x3f80 << 16;                                          // 0x0069e148: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e14c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069e150: jal 0x55eb00
    /* nop */                                                   // 0x0069e154: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069e158: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069e15c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69e1ac;                           // 0x0069e160: beqz $v1, 0x69e1ac
    /* nop */                                                   // 0x0069e164: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069e168: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069e16c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069e170: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069e174: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069e178: mtc1 $zero, $f12
    a1 = 0x17;                                                  // 0x0069e17c: addiu $a1, $zero, 0x17
    a2 = 0;                                                     // 0x0069e180: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069e184: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069e188: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069e18c: sb $v0, 0xa($s0)
    goto label_0x69e1ac;                                        // 0x0069e190: b 0x69e1ac
    /* nop */                                                   // 0x0069e194: nop 
label_0x69e198:
    v0 = 0x3f80 << 16;                                          // 0x0069e198: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069e19c: mtc1 $v0, $f12
    v0 = v1 | 1;                                                // 0x0069e1a0: ori $v0, $v1, 1
    func_0055eb00();  // 55eb00                                 // 0x0069e1a4: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0069e1a8: sh $v0, 0x546($s0)
label_0x69e1ac:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069e1ac: lh $v1, 0xe($s0)
label_0x69e1b0:
    v1 = v1 + -1;                                               // 0x0069e1b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069e1b4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069e1b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069e1bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69e1e0;                            // 0x0069e1c0: bgtz $v1, 0x69e1e0
    v1 = 0x7530;                                                // 0x0069e1c4: addiu $v1, $zero, 0x7530
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069e1c8: sh $v1, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069e1cc: lhu $v1, 0xbd2($s0)
    if (v1 != 0) goto label_0x69e1e0;                           // 0x0069e1d0: bnez $v1, 0x69e1e0
    a0 = 0x3d;                                                  // 0x0069e1d4: addiu $a0, $zero, 0x3d
    func_005433f0();  // 5433f0                                 // 0x0069e1d8: jal 0x5433f0
    a1 = 1;                                                     // 0x0069e1dc: addiu $a1, $zero, 1
label_0x69e1e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069e1e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069e1e4: lq $s0, 0($sp)
    return;                                                     // 0x0069e1e8: jr $ra
    sp = sp + 0x20;                                             // 0x0069e1ec: addiu $sp, $sp, 0x20
}