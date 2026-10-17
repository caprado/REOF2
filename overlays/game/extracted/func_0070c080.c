void func_0070c080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c080: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0070c084: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070c088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070c08c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070c090: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70c270;                          // 0x0070c094: beq $a1, $v1, 0x70c270
    s0 = a0;                                                    // 0x0070c098: move $s0, $a0
    v1 = 2;                                                     // 0x0070c09c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x70c254;                          // 0x0070c0a0: beq $a1, $v1, 0x70c254
    v1 = 1;                                                     // 0x0070c0a4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70c168;                          // 0x0070c0a8: beq $a1, $v1, 0x70c168
    at = 0x75 << 16;                                            // 0x0070c0ac: lui $at, 0x75
    if (a1 == 0) goto label_0x70c0c0;                           // 0x0070c0b0: beqz $a1, 0x70c0c0
    /* nop */                                                   // 0x0070c0b4: nop 
    goto label_0x70c29c;                                        // 0x0070c0b8: b 0x70c29c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c0bc: ld $ra, 0x10($sp)
label_0x70c0c0:
    v0 = a1 + 1;                                                // 0x0070c0c0: addiu $v0, $a1, 1
    a2 = 4;                                                     // 0x0070c0c4: addiu $a2, $zero, 4
    a1 = 0;                                                     // 0x0070c0c8: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070c0cc: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c0d0: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0070c0d4: lbu $v0, -0x5f20($gp)
    v1 = 0x384;                                                 // 0x0070c0d8: addiu $v1, $zero, 0x384
    at = 0x25 << 16;                                            // 0x0070c0dc: lui $at, 0x25
    a0 = s0;                                                    // 0x0070c0e0: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070c0e4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070c0e8: nop 
    /* nop */                                                   // 0x0070c0ec: nop 
    v0 = lo;                                                    // 0x0070c0f0: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070c0f4: sh $v0, 0xe($s0)
    v0 = g_0024a60c;  // Global at 0x0024a60c                   // 0x0070c0f8: lw $v0, -0x59f4($at)
    FPU_F3 = *(float*)(v0);  // Load float                      // 0x0070c0fc: lwc1 $f3, 0($v0)
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x0070c100: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0070c104: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0070c108: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x0070c10c: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x0070c110: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x0070c114: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x0070c118: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x0070c11c: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x0070c120: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x0070c124: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x0070c128: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x0070c12c: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x0070c130: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x0070c134: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x0070c138: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x0070c13c: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x0070c140: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x0070c144: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x0070c148: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x0070c14c: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x0070c150: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x0070c154: swc1 $f1, 0x1c4($s0)
    func_00613780();  // 613780                                 // 0x0070c158: jal 0x613780
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x0070c15c: swc1 $f0, 0x1c8($s0)
    goto label_0x70c298;                                        // 0x0070c160: b 0x70c298
    /* nop */                                                   // 0x0070c164: nop 
label_0x70c168:
    FPU_F2 = *(float*)((at) + 0x850);  // Load float            // 0x0070c168: lwc1 $f2, 0x850($at)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0070c16c: lwc1 $f3, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0070c170: lwc1 $f1, 0x40($s0)
    at = 0x75 << 16;                                            // 0x0070c174: lui $at, 0x75
    FPU_F0 = *(float*)((at) + 0x858);  // Load float            // 0x0070c178: lwc1 $f0, 0x858($at)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x0070c17c: sub.s $f2, $f2, $f3
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0070c180: mula.s $f2, $f2
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0070c184: sub.s $f0, $f0, $f1
    func_003449c0();  // 3449c0                                 // 0x0070c188: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x0070c18c: madd.s $f12, $f0, $f0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070c190: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0070c194: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070c198: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070c19c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070c1a0: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x70c1cc;                            // 0x0070c1a4: bltz $v0, 0x70c1cc
    v0 = 0x4348 << 16;                                          // 0x0070c1a8: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070c1ac: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070c1b0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0070c1b4: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x70c1cc;                          // 0x0070c1b8: bc1t 0x70c1cc
    /* nop */                                                   // 0x0070c1bc: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0070c1c0: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x70c1f0;                            // 0x0070c1c4: bgtz $v0, 0x70c1f0
    /* nop */                                                   // 0x0070c1c8: nop 
label_0x70c1cc:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0070c1cc: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0070c1d0: lwc1 $f0, 0x1ec($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0070c1d4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x70c1f0;                          // 0x0070c1d8: bc1t 0x70c1f0
    /* nop */                                                   // 0x0070c1dc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0070c1e0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0070c1e4: addiu $v0, $v0, 1
    goto label_0x70c23c;                                        // 0x0070c1e8: b 0x70c23c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c1ec: sb $v0, 0xa($s0)
label_0x70c1f0:
    a1 = 0x75 << 16;                                            // 0x0070c1f0: lui $a1, 0x75
    a0 = s0 + 0x38;                                             // 0x0070c1f4: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0070c1f8: jal 0x349ed0
    a1 = 0x00750850;  // a1 + 0x850                             // 0x0070c1fc: addiu $a1, $a1, 0x850
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070c200: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x0070c204: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0070c208: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070c20c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0070c210: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0070c214: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070c218: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x7fff;                                           // 0x0070c21c: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0070c220: addiu $v0, $v0, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x0070c224: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0070c228: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070c22c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0070c230: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0070c234: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070c238: sh $v0, 0x92($s0)
label_0x70c23c:
    v0 = 0x3f80 << 16;                                          // 0x0070c23c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c240: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c244: jal 0x70e890
    a0 = s0;                                                    // 0x0070c248: move $a0, $s0
    goto label_0x70c298;                                        // 0x0070c24c: b 0x70c298
    /* nop */                                                   // 0x0070c250: nop 
label_0x70c254:
    v0 = a1 + 1;                                                // 0x0070c254: addiu $v0, $a1, 1
    a2 = 6;                                                     // 0x0070c258: addiu $a2, $zero, 6
    a1 = 0;                                                     // 0x0070c25c: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070c260: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070c264: sb $v0, 0xa($s0)
    goto label_0x70c298;                                        // 0x0070c268: b 0x70c298
    /* nop */                                                   // 0x0070c26c: nop 
label_0x70c270:
    v0 = 0x3f80 << 16;                                          // 0x0070c270: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070c274: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070c278: jal 0x70e890
    /* nop */                                                   // 0x0070c27c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0070c280: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0070c284: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x70c298;                           // 0x0070c288: blez $v1, 0x70c298
    a0 = s0;                                                    // 0x0070c28c: move $a0, $s0
    func_0070d990();  // 70d990                                 // 0x0070c290: jal 0x70d990
    /* nop */                                                   // 0x0070c294: nop 
label_0x70c298:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070c298: ld $ra, 0x10($sp)
label_0x70c29c:
    s0 = *(vec128_t*)(sp);                                      // 0x0070c29c: lq $s0, 0($sp)
    return;                                                     // 0x0070c2a0: jr $ra
    sp = sp + 0x20;                                             // 0x0070c2a4: addiu $sp, $sp, 0x20
}