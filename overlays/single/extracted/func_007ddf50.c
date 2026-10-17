void func_007ddf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ddf50: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007ddf54: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ddf58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ddf5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007ddf60: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7de1b0;                          // 0x007ddf64: beq $a1, $v1, 0x7de1b0
    s0 = a0;                                                    // 0x007ddf68: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007ddf6c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7de1b0;                          // 0x007ddf70: beq $a1, $v1, 0x7de1b0
    v1 = 0x64;                                                  // 0x007ddf74: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7de198;                          // 0x007ddf78: beq $a1, $v1, 0x7de198
    /* nop */                                                   // 0x007ddf7c: nop 
    v1 = 0x3c;                                                  // 0x007ddf80: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7de180;                          // 0x007ddf84: beq $a1, $v1, 0x7de180
    v1 = 0x35;                                                  // 0x007ddf88: addiu $v1, $zero, 0x35
    if (a1 == v1) goto label_0x7de168;                          // 0x007ddf8c: beq $a1, $v1, 0x7de168
    /* nop */                                                   // 0x007ddf90: nop 
    v1 = 0x34;                                                  // 0x007ddf94: addiu $v1, $zero, 0x34
    if (a1 == v1) goto label_0x7de150;                          // 0x007ddf98: beq $a1, $v1, 0x7de150
    v1 = 0x33;                                                  // 0x007ddf9c: addiu $v1, $zero, 0x33
    if (a1 == v1) goto label_0x7de138;                          // 0x007ddfa0: beq $a1, $v1, 0x7de138
    /* nop */                                                   // 0x007ddfa4: nop 
    v1 = 0xa0;                                                  // 0x007ddfa8: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7de120;                          // 0x007ddfac: beq $a1, $v1, 0x7de120
    a0 = s0;                                                    // 0x007ddfb0: move $a0, $s0
    v1 = 0x96;                                                  // 0x007ddfb4: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7de11c;                          // 0x007ddfb8: beq $a1, $v1, 0x7de11c
    v1 = 0x32;                                                  // 0x007ddfbc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7de11c;                          // 0x007ddfc0: beq $a1, $v1, 0x7de11c
    /* nop */                                                   // 0x007ddfc4: nop 
    v1 = 1;                                                     // 0x007ddfc8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7de028;                          // 0x007ddfcc: beq $a1, $v1, 0x7de028
    a0 = s0;                                                    // 0x007ddfd0: move $a0, $s0
    if (a1 == 0) goto label_0x7ddfe4;                           // 0x007ddfd4: beqz $a1, 0x7ddfe4
    /* nop */                                                   // 0x007ddfd8: nop 
    goto label_0x7de1c8;                                        // 0x007ddfdc: b 0x7de1c8
    v1 = 0xff;                                                  // 0x007ddfe0: addiu $v1, $zero, 0xff
label_0x7ddfe4:
    v0 = a1 + 1;                                                // 0x007ddfe4: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007ddfe8: lui $at, 0x31
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007ddfec: sb $v0, 0x1019($s0)
    a1 = 0x5a;                                                  // 0x007ddff0: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007ddff4: sb $zero, 0x101a($s0)
    a0 = 0xb4;                                                  // 0x007ddff8: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007ddffc: sb $zero, 0x101b($s0)
    v1 = 0x7fff;                                                // 0x007de000: addiu $v1, $zero, 0x7fff
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007de004: lbu $a2, 0x37ac($at)
    v0 = 0 | 0xffff;                                            // 0x007de008: ori $v0, $zero, 0xffff
    if (a2 == 0) a1 = a0;                                       // 0x007de00c: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007de010: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007de014: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de018: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007de01c: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007de020: sh $v1, 0x105c($s0)
    a0 = s0;                                                    // 0x007de024: move $a0, $s0
label_0x7de028:
    func_007e2f50();  // 7e2f50                                 // 0x007de028: jal 0x7e2f50
    /* nop */                                                   // 0x007de02c: nop 
    if (v0 != 0) goto label_0x7de1cc;                           // 0x007de030: bnez $v0, 0x7de1cc
    a0 = s0;                                                    // 0x007de034: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007de038: jal 0x7e2f90
    /* nop */                                                   // 0x007de03c: nop 
    if (v0 != 0) goto label_0x7de1cc;                           // 0x007de040: bnez $v0, 0x7de1cc
    a0 = s0;                                                    // 0x007de044: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007de048: jal 0x7e2400
    a1 = 0;                                                     // 0x007de04c: move $a1, $zero
    if (v0 != 0) goto label_0x7de1cc;                           // 0x007de050: bnez $v0, 0x7de1cc
    /* nop */                                                   // 0x007de054: nop 
    v0 = *(uint8_t*)((s0) + 0x106c);                            // 0x007de058: lbu $v0, 0x106c($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007de05c: slti $at, $v0, 2
    if (at == 0) goto label_0x7de0f8;                           // 0x007de060: beqz $at, 0x7de0f8
    a0 = s0;                                                    // 0x007de064: move $a0, $s0
    func_007e2800();  // 7e2800                                 // 0x007de068: jal 0x7e2800
    a0 = s0;                                                    // 0x007de06c: move $a0, $s0
    if (v0 == 0) goto label_0x7de0b8;                           // 0x007de070: beqz $v0, 0x7de0b8
    a0 = 1;                                                     // 0x007de074: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x007de078: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007de07c: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x007de080: andi $a0, $v0, 0xffff
    if (a0 >= 0) goto label_0x7de098;                           // 0x007de084: bgez $a0, 0x7de098
    v1 = a0 & 1;                                                // 0x007de088: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x7de098;                           // 0x007de08c: beqz $v1, 0x7de098
    /* nop */                                                   // 0x007de090: nop 
    v1 = v1 + -2;                                               // 0x007de094: addiu $v1, $v1, -2
label_0x7de098:
    if (v1 != 0) goto label_0x7de0ac;                           // 0x007de098: bnez $v1, 0x7de0ac
    /* nop */                                                   // 0x007de09c: nop 
    v1 = 0x32;                                                  // 0x007de0a0: addiu $v1, $zero, 0x32
    goto label_0x7de1cc;                                        // 0x007de0a4: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de0a8: sb $v1, 0x1019($s0)
label_0x7de0ac:
    v1 = 0x33;                                                  // 0x007de0ac: addiu $v1, $zero, 0x33
    goto label_0x7de1cc;                                        // 0x007de0b0: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de0b4: sb $v1, 0x1019($s0)
label_0x7de0b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x007de0b8: jal 0x1ae5c0
    /* nop */                                                   // 0x007de0bc: nop 
    a0 = v0 & 0xffff;                                           // 0x007de0c0: andi $a0, $v0, 0xffff
    if (a0 >= 0) goto label_0x7de0d8;                           // 0x007de0c4: bgez $a0, 0x7de0d8
    v1 = a0 & 3;                                                // 0x007de0c8: andi $v1, $a0, 3
    if (v1 == 0) goto label_0x7de0d8;                           // 0x007de0cc: beqz $v1, 0x7de0d8
    /* nop */                                                   // 0x007de0d0: nop 
    v1 = v1 + -4;                                               // 0x007de0d4: addiu $v1, $v1, -4
label_0x7de0d8:
    if (v1 != 0) goto label_0x7de0ec;                           // 0x007de0d8: bnez $v1, 0x7de0ec
    /* nop */                                                   // 0x007de0dc: nop 
    v1 = 0x34;                                                  // 0x007de0e0: addiu $v1, $zero, 0x34
    goto label_0x7de1cc;                                        // 0x007de0e4: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de0e8: sb $v1, 0x1019($s0)
label_0x7de0ec:
    v1 = 0x33;                                                  // 0x007de0ec: addiu $v1, $zero, 0x33
    goto label_0x7de1cc;                                        // 0x007de0f0: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de0f4: sb $v1, 0x1019($s0)
label_0x7de0f8:
    func_007e2800();  // 7e2800                                 // 0x007de0f8: jal 0x7e2800
    /* nop */                                                   // 0x007de0fc: nop 
    if (v0 == 0) goto label_0x7de114;                           // 0x007de100: beqz $v0, 0x7de114
    v1 = 0x35;                                                  // 0x007de104: addiu $v1, $zero, 0x35
    v1 = 0x34;                                                  // 0x007de108: addiu $v1, $zero, 0x34
    goto label_0x7de1cc;                                        // 0x007de10c: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de110: sb $v1, 0x1019($s0)
label_0x7de114:
    goto label_0x7de1cc;                                        // 0x007de114: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de118: sb $v1, 0x1019($s0)
label_0x7de11c:
    a0 = s0;                                                    // 0x007de11c: move $a0, $s0
label_0x7de120:
    func_007df300();  // 7df300                                 // 0x007de120: jal 0x7df300
    /* nop */                                                   // 0x007de124: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de128: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de12c: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de130: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de134: sb $v1, 0x1019($s0)
label_0x7de138:
    func_007df460();  // 7df460                                 // 0x007de138: jal 0x7df460
    /* nop */                                                   // 0x007de13c: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de140: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de144: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de148: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de14c: sb $v1, 0x1019($s0)
label_0x7de150:
    func_007df560();  // 7df560                                 // 0x007de150: jal 0x7df560
    /* nop */                                                   // 0x007de154: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de158: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de15c: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de160: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de164: sb $v1, 0x1019($s0)
label_0x7de168:
    func_007df660();  // 7df660                                 // 0x007de168: jal 0x7df660
    /* nop */                                                   // 0x007de16c: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de170: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de174: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de178: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de17c: sb $v1, 0x1019($s0)
label_0x7de180:
    func_007de880();  // 7de880                                 // 0x007de180: jal 0x7de880
    /* nop */                                                   // 0x007de184: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de188: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de18c: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de190: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de194: sb $v1, 0x1019($s0)
label_0x7de198:
    func_007de780();  // 7de780                                 // 0x007de198: jal 0x7de780
    /* nop */                                                   // 0x007de19c: nop 
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de1a0: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de1a4: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de1a8: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de1ac: sb $v1, 0x1019($s0)
label_0x7de1b0:
    func_007dfe10();  // 7dfe10                                 // 0x007de1b0: jal 0x7dfe10
    a0 = s0;                                                    // 0x007de1b4: move $a0, $s0
    if (v0 == 0) goto label_0x7de1cc;                           // 0x007de1b8: beqz $v0, 0x7de1cc
    v1 = 0xff;                                                  // 0x007de1bc: addiu $v1, $zero, 0xff
    goto label_0x7de1cc;                                        // 0x007de1c0: b 0x7de1cc
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de1c4: sb $v1, 0x1019($s0)
label_0x7de1c8:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de1c8: sb $v1, 0x1019($s0)
label_0x7de1cc:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de1cc: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007de1d0: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7de1e4;                          // 0x007de1d4: bne $a0, $v1, 0x7de1e4
    /* nop */                                                   // 0x007de1d8: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007de1dc: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007de1e0: sb $zero, 0x1019($s0)
label_0x7de1e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de1e4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007de1e8: lq $s0, 0($sp)
    return;                                                     // 0x007de1ec: jr $ra
    sp = sp + 0x20;                                             // 0x007de1f0: addiu $sp, $sp, 0x20
}