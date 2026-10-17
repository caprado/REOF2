void func_006a1f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006a1f60: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x006a1f64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006a1f68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006a1f6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a1f70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a1f74: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a1f78: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a20c0;                          // 0x006a1f7c: beq $a1, $v1, 0x6a20c0
    s1 = a0;                                                    // 0x006a1f80: move $s1, $a0
    v1 = 1;                                                     // 0x006a1f84: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a1ff8;                          // 0x006a1f88: beq $a1, $v1, 0x6a1ff8
    /* nop */                                                   // 0x006a1f8c: nop 
    if (a1 == 0) goto label_0x6a1fb8;                           // 0x006a1f90: beqz $a1, 0x6a1fb8
    /* nop */                                                   // 0x006a1f94: nop 
    v1 = 0xff;                                                  // 0x006a1f98: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a1fac;                          // 0x006a1f9c: beq $a1, $v1, 0x6a1fac
    /* nop */                                                   // 0x006a1fa0: nop 
    goto label_0x6a2144;                                        // 0x006a1fa4: b 0x6a2144
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006a1fa8: ld $ra, 0x30($sp)
label_0x6a1fac:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006a1fac: sb $zero, 0xa($s1)
    v0 = 0x4a;                                                  // 0x006a1fb0: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s1) + 0xc54) = v0;                             // 0x006a1fb4: sb $v0, 0xc54($s1)
label_0x6a1fb8:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006a1fb8: lbu $v1, 0xa($s1)
    v0 = 0x00249fe8;  // gp-0x7108                              // 0x006a1fbc: addiu $v0, $gp, -0x7108
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1fc0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x006a1fc4: move $a0, $s1
    a2 = 0xa;                                                   // 0x006a1fc8: addiu $a2, $zero, 0xa
    v1 = v1 + 1;                                                // 0x006a1fcc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a1fd0: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006a1fd4: lbu $v1, 9($s1)
    v0 = v0 + v1;                                               // 0x006a1fd8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006a1fdc: lbu $a1, 0($v0)
    func_006a2850();  // 6a2850                                 // 0x006a1fe0: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1fe4: move $a3, $zero
    func_0055ef80();  // 55ef80                                 // 0x006a1fe8: jal 0x55ef80
    a0 = s1;                                                    // 0x006a1fec: move $a0, $s1
    goto label_0x6a2140;                                        // 0x006a1ff0: b 0x6a2140
    /* nop */                                                   // 0x006a1ff4: nop 
label_0x6a1ff8:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x006a1ff8: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x006a1ffc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a2000: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a2004: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a2008: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a200c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a2010: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a2014: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a2018: lwc1 $f12, 0($v0)
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x006a201c: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4248 << 16;                                          // 0x006a2020: lui $v1, 0x4248
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006a2024: mtc1 $v1, $f0
    /* nop */                                                   // 0x006a2028: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a202c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a2140;                          // 0x006a2030: bc1t 0x6a2140
    /* nop */                                                   // 0x006a2034: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x006a2038: lbu $v1, 0xa($s1)
    v0 = 0x42b4 << 16;                                          // 0x006a203c: lui $v0, 0x42b4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a2040: mtc1 $v0, $f1
    s0 = 0;                                                     // 0x006a2044: move $s0, $zero
    v0 = v1 + 1;                                                // 0x006a2048: addiu $v0, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006a204c: sb $v0, 0xa($s1)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006a2050: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x864);                             // 0x006a2054: lw $v0, 0x864($v0)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x006a2058: lwc1 $f0, 0x34($v0)
    s2 = v0 + 0x30;                                             // 0x006a205c: addiu $s2, $v0, 0x30
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a2060: add.s $f0, $f0, $f1
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x006a2064: swc1 $f0, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x006a2068: lwc1 $f0, 0x38($v0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006a206c: sub.s $f0, $f0, $f1
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006a2070: swc1 $f0, 0x38($v0)
    a0 = s1;                                                    // 0x006a2074: move $a0, $s1
label_0x6a2078:
    a1 = s1 + 0x50;                                             // 0x006a2078: addiu $a1, $s1, 0x50
    a2 = s2;                                                    // 0x006a207c: move $a2, $s2
    a3 = s1 + 0x90;                                             // 0x006a2080: addiu $a3, $s1, 0x90
    t0 = 6;                                                     // 0x006a2084: addiu $t0, $zero, 6
    func_00551ea0();  // 551ea0                                 // 0x006a2088: jal 0x551ea0
    t1 = s0;                                                    // 0x006a208c: move $t1, $s0
    v1 = s0 + 1;                                                // 0x006a2090: addiu $v1, $s0, 1
    s0 = v1 & 0xff;                                             // 0x006a2094: andi $s0, $v1, 0xff
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x006a2098: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x6a2078;                           // 0x006a209c: bnez $v1, 0x6a2078
    a0 = s1;                                                    // 0x006a20a0: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xd0a);                             // 0x006a20a4: lbu $v1, 0xd0a($s1)
    v1 = v1 + 1;                                                // 0x006a20a8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xd0a) = v1;                             // 0x006a20ac: sb $v1, 0xd0a($s1)
    v1 = *(uint8_t*)((s1) + 0xd0a);                             // 0x006a20b0: lbu $v1, 0xd0a($s1)
    v1 = v1 & 0x7f;                                             // 0x006a20b4: andi $v1, $v1, 0x7f
    goto label_0x6a2140;                                        // 0x006a20b8: b 0x6a2140
    *(uint8_t*)((s1) + 0xd0a) = v1;                             // 0x006a20bc: sb $v1, 0xd0a($s1)
label_0x6a20c0:
    a1 = *(uint8_t*)((s1) + 0xbb9);                             // 0x006a20c0: lbu $a1, 0xbb9($s1)
    v0 = 0x73 << 16;                                            // 0x006a20c4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a20c8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a20cc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a20d0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a20d4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a20d8: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a20dc: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a20e0: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a20e4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a20e8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a2140;                           // 0x006a20ec: blez $v1, 0x6a2140
    /* nop */                                                   // 0x006a20f0: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a20f4: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x006a20f8: addiu $v1, $zero, 0xb4
    a0 = 1;                                                     // 0x006a20fc: addiu $a0, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006a2100: div $zero, $v1, $v0
    /* nop */                                                   // 0x006a2104: nop 
    /* nop */                                                   // 0x006a2108: nop 
    v0 = lo;                                                    // 0x006a210c: mflo $v0
    *(uint16_t*)((s1) + 0xd08) = v0;                            // 0x006a2110: sh $v0, 0xd08($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x006a2114: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006a2118: sb $a0, 8($s1)
    v1 = v0 & 0xffff;                                           // 0x006a211c: andi $v1, $v0, 0xffff
    a0 = 0x00249fe0;  // gp-0x7110                              // 0x006a2120: addiu $a0, $gp, -0x7110
    a1 = v1 & 7;                                                // 0x006a2124: andi $a1, $v1, 7
    a0 = a0 + a1;                                               // 0x006a2128: addu $a0, $a0, $a1
    v1 = 0xff;                                                  // 0x006a212c: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)(a0);                                       // 0x006a2130: lbu $a0, 0($a0)
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x006a2134: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006a2138: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006a213c: sb $zero, 0xb($s1)
label_0x6a2140:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006a2140: ld $ra, 0x30($sp)
label_0x6a2144:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006a2144: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a2148: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a214c: lq $s0, 0($sp)
    return;                                                     // 0x006a2150: jr $ra
    sp = sp + 0x40;                                             // 0x006a2154: addiu $sp, $sp, 0x40
}