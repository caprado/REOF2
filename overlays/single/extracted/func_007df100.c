void func_007df100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007df100: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x007df104: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007df108: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007df10c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007df110: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7df270;                          // 0x007df114: beq $v1, $v0, 0x7df270
    s0 = a0;                                                    // 0x007df118: move $s0, $a0
    v0 = 3;                                                     // 0x007df11c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7df258;                          // 0x007df120: beq $v1, $v0, 0x7df258
    a1 = 0x14;                                                  // 0x007df124: addiu $a1, $zero, 0x14
    a1 = 2;                                                     // 0x007df128: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x7df240;                          // 0x007df12c: beq $v1, $a1, 0x7df240
    v0 = 1;                                                     // 0x007df130: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7df228;                          // 0x007df134: beq $v1, $v0, 0x7df228
    /* nop */                                                   // 0x007df138: nop 
    if (v1 == 0) goto label_0x7df14c;                           // 0x007df13c: beqz $v1, 0x7df14c
    /* nop */                                                   // 0x007df140: nop 
    goto label_0x7df288;                                        // 0x007df144: b 0x7df288
    /* nop */                                                   // 0x007df148: nop 
label_0x7df14c:
    v0 = v1 + 1;                                                // 0x007df14c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007df150: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df154: sb $v0, 0x101a($s0)
    a2 = 0x5a;                                                  // 0x007df158: addiu $a2, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007df15c: sb $zero, 0x101b($s0)
    a1 = 0xb4;                                                  // 0x007df160: addiu $a1, $zero, 0xb4
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007df164: lbu $a3, 0x37ac($at)
    v1 = 0x1c2;                                                 // 0x007df168: addiu $v1, $zero, 0x1c2
    v0 = 0x384;                                                 // 0x007df16c: addiu $v0, $zero, 0x384
    if (a3 == 0) a2 = a1;                                       // 0x007df170: movz $a2, $a1, $a3
    at = 0x31 << 16;                                            // 0x007df174: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a2;                           // 0x007df178: sh $a2, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007df17c: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x007df180: movz $v1, $v0, $a1
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007df184: sh $v1, 0x105c($s0)
    func_007e2800();  // 7e2800                                 // 0x007df188: jal 0x7e2800
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007df18c: sh $zero, 0x1060($s0)
    if (v0 == 0) goto label_0x7df1e0;                           // 0x007df190: beqz $v0, 0x7df1e0
    /* nop */                                                   // 0x007df194: nop 
    a0 = *(int32_t*)((s0) + 0x1084);                            // 0x007df198: lw $a0, 0x1084($s0)
    a1 = s0;                                                    // 0x007df19c: move $a1, $s0
    func_00632c30();  // 632c30                                 // 0x007df1a0: jal 0x632c30
    a2 = 1;                                                     // 0x007df1a4: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x7df1bc;                           // 0x007df1a8: bnez $v0, 0x7df1bc
    /* nop */                                                   // 0x007df1ac: nop 
    v0 = 1;                                                     // 0x007df1b0: addiu $v0, $zero, 1
    goto label_0x7df290;                                        // 0x007df1b4: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df1b8: sb $v0, 0x101a($s0)
label_0x7df1bc:
    v0 = *(uint8_t*)((s0) + 0x106c);                            // 0x007df1bc: lbu $v0, 0x106c($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x007df1c0: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x7df1d8;                           // 0x007df1c4: bnez $v0, 0x7df1d8
    v0 = 2;                                                     // 0x007df1c8: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x007df1cc: addiu $v0, $zero, 1
    goto label_0x7df290;                                        // 0x007df1d0: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df1d4: sb $v0, 0x101a($s0)
label_0x7df1d8:
    goto label_0x7df290;                                        // 0x007df1d8: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df1dc: sb $v0, 0x101a($s0)
label_0x7df1e0:
    a0 = *(int32_t*)((s0) + 0x1084);                            // 0x007df1e0: lw $a0, 0x1084($s0)
    a1 = s0;                                                    // 0x007df1e4: move $a1, $s0
    func_00632c30();  // 632c30                                 // 0x007df1e8: jal 0x632c30
    a2 = 1;                                                     // 0x007df1ec: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x7df204;                           // 0x007df1f0: bnez $v0, 0x7df204
    /* nop */                                                   // 0x007df1f4: nop 
    v0 = 3;                                                     // 0x007df1f8: addiu $v0, $zero, 3
    goto label_0x7df290;                                        // 0x007df1fc: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df200: sb $v0, 0x101a($s0)
label_0x7df204:
    v0 = *(uint8_t*)((s0) + 0x106c);                            // 0x007df204: lbu $v0, 0x106c($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x007df208: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x7df220;                           // 0x007df20c: bnez $v0, 0x7df220
    v0 = 4;                                                     // 0x007df210: addiu $v0, $zero, 4
    v0 = 3;                                                     // 0x007df214: addiu $v0, $zero, 3
    goto label_0x7df290;                                        // 0x007df218: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df21c: sb $v0, 0x101a($s0)
label_0x7df220:
    goto label_0x7df290;                                        // 0x007df220: b 0x7df290
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007df224: sb $v0, 0x101a($s0)
label_0x7df228:
    func_007e2120();  // 7e2120                                 // 0x007df228: jal 0x7e2120
    /* nop */                                                   // 0x007df22c: nop 
    if (v0 == 0) goto label_0x7df290;                           // 0x007df230: beqz $v0, 0x7df290
    /* nop */                                                   // 0x007df234: nop 
    goto label_0x7df2ec;                                        // 0x007df238: b 0x7df2ec
    v0 = 1;                                                     // 0x007df23c: addiu $v0, $zero, 1
label_0x7df240:
    func_007e2120();  // 7e2120                                 // 0x007df240: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007df244: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7df290;                           // 0x007df248: beqz $v0, 0x7df290
    /* nop */                                                   // 0x007df24c: nop 
    goto label_0x7df2ec;                                        // 0x007df250: b 0x7df2ec
    v0 = 1;                                                     // 0x007df254: addiu $v0, $zero, 1
label_0x7df258:
    func_007e2120();  // 7e2120                                 // 0x007df258: jal 0x7e2120
    /* nop */                                                   // 0x007df25c: nop 
    if (v0 == 0) goto label_0x7df290;                           // 0x007df260: beqz $v0, 0x7df290
    /* nop */                                                   // 0x007df264: nop 
    goto label_0x7df2ec;                                        // 0x007df268: b 0x7df2ec
    v0 = 1;                                                     // 0x007df26c: addiu $v0, $zero, 1
label_0x7df270:
    func_007e2120();  // 7e2120                                 // 0x007df270: jal 0x7e2120
    a1 = 0xb;                                                   // 0x007df274: addiu $a1, $zero, 0xb
    if (v0 == 0) goto label_0x7df290;                           // 0x007df278: beqz $v0, 0x7df290
    /* nop */                                                   // 0x007df27c: nop 
    goto label_0x7df2ec;                                        // 0x007df280: b 0x7df2ec
    v0 = 1;                                                     // 0x007df284: addiu $v0, $zero, 1
label_0x7df288:
    goto label_0x7df2f0;                                        // 0x007df288: b 0x7df2f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df28c: ld $ra, 0x10($sp)
label_0x7df290:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007df290: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7df2ec;                           // 0x007df294: blez $v0, 0x7df2ec
    v0 = 0;                                                     // 0x007df298: move $v0, $zero
    a0 = s0;                                                    // 0x007df29c: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007df2a0: jal 0x7e3080
    a1 = 0;                                                     // 0x007df2a4: move $a1, $zero
    if (v0 == 0) goto label_0x7df2e8;                           // 0x007df2a8: beqz $v0, 0x7df2e8
    a0 = s0;                                                    // 0x007df2ac: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007df2b0: jal 0x7e2110
    a1 = 2;                                                     // 0x007df2b4: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7df2c8;                           // 0x007df2b8: beqz $v0, 0x7df2c8
    /* nop */                                                   // 0x007df2bc: nop 
    goto label_0x7df2ec;                                        // 0x007df2c0: b 0x7df2ec
    v0 = 0;                                                     // 0x007df2c4: move $v0, $zero
label_0x7df2c8:
    v0 = 0xef3 << 16;                                           // 0x007df2c8: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007df2cc: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007df2d0: jal 0x7e1bf0
    a1 = 0x0ef3d06c;  // v0 | 0xd06c                            // 0x007df2d4: ori $a1, $v0, 0xd06c
    if (v0 == 0) goto label_0x7df2e8;                           // 0x007df2d8: beqz $v0, 0x7df2e8
    /* nop */                                                   // 0x007df2dc: nop 
    goto label_0x7df2ec;                                        // 0x007df2e0: b 0x7df2ec
    v0 = 1;                                                     // 0x007df2e4: addiu $v0, $zero, 1
label_0x7df2e8:
    v0 = 0;                                                     // 0x007df2e8: move $v0, $zero
label_0x7df2ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007df2ec: ld $ra, 0x10($sp)
label_0x7df2f0:
    s0 = *(vec128_t*)(sp);                                      // 0x007df2f0: lq $s0, 0($sp)
    return;                                                     // 0x007df2f4: jr $ra
    sp = sp + 0x20;                                             // 0x007df2f8: addiu $sp, $sp, 0x20
}