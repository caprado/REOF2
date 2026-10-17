void func_006b5150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b5150: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006b5154: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b5158: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b515c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b5160: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006b5164: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x006b5168: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x6b52e4;                          // 0x006b516c: beq $a0, $v1, 0x6b52e4
    /* nop */                                                   // 0x006b5170: nop 
    if (a0 == 0) goto label_0x6b5184;                           // 0x006b5174: beqz $a0, 0x6b5184
    /* nop */                                                   // 0x006b5178: nop 
    goto label_0x6b5320;                                        // 0x006b517c: b 0x6b5320
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b5180: ld $ra, 0x20($sp)
label_0x6b5184:
    v0 = a0 + 1;                                                // 0x006b5184: addiu $v0, $a0, 1
    v1 = 0x74 << 16;                                            // 0x006b5188: lui $v1, 0x74
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006b518c: sb $v0, 0xa($s0)
    a0 = sp + 0x30;                                             // 0x006b5190: addiu $a0, $sp, 0x30
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006b5194: sh $zero, 0x540($s0)
    v1 = 0x0073f2e0;  // v1 + -0xd20                            // 0x006b5198: addiu $v1, $v1, -0xd20
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006b519c: sb $zero, 1($s0)
    a1 = a0;                                                    // 0x006b51a0: move $a1, $a0
    v0 = g_0073f2e0;  // Global at 0x0073f2e0                   // 0x006b51a4: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006b51a8: lwc1 $f0, 8($v1)
    a2 = s0 + 0x38;                                             // 0x006b51ac: addiu $a2, $s0, 0x38
    *(uint64_t*)(a0) = v0;                                      // 0x006b51b0: sd $v0, 0($a0)
    func_003434f0();  // 3434f0                                 // 0x006b51b4: jal 0x3434f0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006b51b8: swc1 $f0, 8($a0)
    v0 = 0x4000 << 16;                                          // 0x006b51bc: lui $v0, 0x4000
    a0 = sp + 0x30;                                             // 0x006b51c0: addiu $a0, $sp, 0x30
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006b51c4: mtc1 $v0, $f12
    func_005b0540();  // 5b0540                                 // 0x006b51c8: jal 0x5b0540
    a1 = 1;                                                     // 0x006b51cc: addiu $a1, $zero, 1
    func_0068dd90();  // 68dd90                                 // 0x006b51d0: jal 0x68dd90
    a0 = sp + 0x30;                                             // 0x006b51d4: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x006b51d8: lbu $v1, 0xbc5($s0)
    if (v1 <= 0) goto label_0x6b5298;                           // 0x006b51dc: blez $v1, 0x6b5298
    a0 = s0;                                                    // 0x006b51e0: move $a0, $s0
    func_00614680();  // 614680                                 // 0x006b51e4: jal 0x614680
    /* nop */                                                   // 0x006b51e8: nop 
    s1 = v0;                                                    // 0x006b51ec: move $s1, $v0
    a1 = s0 + 0x50;                                             // 0x006b51f0: addiu $a1, $s0, 0x50
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006b51f4: lbu $v0, 0x115($s0)
    a0 = s1;                                                    // 0x006b51f8: move $a0, $s1
    a2 = s0 + 0x38;                                             // 0x006b51fc: addiu $a2, $s0, 0x38
    a3 = 0xa;                                                   // 0x006b5200: addiu $a3, $zero, 0xa
    v0 = v0 & 0xfe;                                             // 0x006b5204: andi $v0, $v0, 0xfe
    func_005521c0();  // 5521c0                                 // 0x006b5208: jal 0x5521c0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006b520c: sb $v0, 0x115($s0)
    if (v0 == 0) goto label_0x6b5220;                           // 0x006b5210: beqz $v0, 0x6b5220
    v1 = 5;                                                     // 0x006b5214: addiu $v1, $zero, 5
    goto label_0x6b5230;                                        // 0x006b5218: b 0x6b5230
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006b521c: sh $v1, 0xc($v0)
label_0x6b5220:
    a1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x006b5220: lbu $a1, 0xbc5($s0)
    a0 = s0;                                                    // 0x006b5224: move $a0, $s0
    func_005abda0();  // 5abda0                                 // 0x006b5228: jal 0x5abda0
    a2 = 1;                                                     // 0x006b522c: addiu $a2, $zero, 1
label_0x6b5230:
    a0 = s1;                                                    // 0x006b5230: move $a0, $s1
    a1 = s0 + 0x50;                                             // 0x006b5234: addiu $a1, $s0, 0x50
    a2 = s0 + 0x38;                                             // 0x006b5238: addiu $a2, $s0, 0x38
    func_005521c0();  // 5521c0                                 // 0x006b523c: jal 0x5521c0
    a3 = 0xb;                                                   // 0x006b5240: addiu $a3, $zero, 0xb
    if (v0 == 0) goto label_0x6b5250;                           // 0x006b5244: beqz $v0, 0x6b5250
    v1 = 5;                                                     // 0x006b5248: addiu $v1, $zero, 5
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006b524c: sh $v1, 0xc($v0)
label_0x6b5250:
    a0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x006b5250: lbu $a0, 0xbc5($s0)
    v1 = 0x72 << 16;                                            // 0x006b5254: lui $v1, 0x72
    v1 = 0x007214a1;  // v1 + 0x14a1                            // 0x006b5258: addiu $v1, $v1, 0x14a1
    at = 0x31 << 16;                                            // 0x006b525c: lui $at, 0x31
    a0 = a0 << 5;                                               // 0x006b5260: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006b5264: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006b5268: lbu $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006b526c: sh $v1, 0xe($s0)
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006b5270: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x6b529c;                           // 0x006b5274: beqz $v1, 0x6b529c
    /* nop */                                                   // 0x006b5278: nop 
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006b527c: lh $a0, 0xe($s0)
    if (a0 >= 0) goto label_0x6b5290;                           // 0x006b5280: bgez $a0, 0x6b5290
    v1 = a0 >> 1;                                               // 0x006b5284: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006b5288: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006b528c: sra $v1, $v1, 1
label_0x6b5290:
    goto label_0x6b529c;                                        // 0x006b5290: b 0x6b529c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006b5294: sh $v1, 0xe($s0)
label_0x6b5298:
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006b5298: sh $zero, 0xe($s0)
label_0x6b529c:
    a0 = *(uint8_t*)((s0) + 0xbcd);                             // 0x006b529c: lbu $a0, 0xbcd($s0)
    if (a0 == 0) goto label_0x6b531c;                           // 0x006b52a0: beqz $a0, 0x6b531c
    v1 = a0 >> 5;                                               // 0x006b52a4: sra $v1, $a0, 5
    a1 = 0x49 << 16;                                            // 0x006b52a8: lui $a1, 0x49
    a2 = v1 << 2;                                               // 0x006b52ac: sll $a2, $v1, 2
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006b52b0: addiu $a1, $a1, -0x10
    a3 = a1 + a2;                                               // 0x006b52b4: addu $a3, $a1, $a2
    v1 = a0 & 0x1f;                                             // 0x006b52b8: andi $v1, $a0, 0x1f
    a1 = 1;                                                     // 0x006b52bc: addiu $a1, $zero, 1
    a2 = a1 << v1;                                              // 0x006b52c0: sllv $a2, $a1, $v1
    v1 = *(int32_t*)(a3);                                       // 0x006b52c4: lw $v1, 0($a3)
    v1 = v1 & a2;                                               // 0x006b52c8: and $v1, $v1, $a2
    if (v1 != 0) goto label_0x6b531c;                           // 0x006b52cc: bnez $v1, 0x6b531c
    /* nop */                                                   // 0x006b52d0: nop 
    func_005433f0();  // 5433f0                                 // 0x006b52d4: jal 0x5433f0
    /* nop */                                                   // 0x006b52d8: nop 
    goto label_0x6b531c;                                        // 0x006b52dc: b 0x6b531c
    /* nop */                                                   // 0x006b52e0: nop 
label_0x6b52e4:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006b52e4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006b52e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006b52ec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b52f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b52f4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6b531c;                           // 0x006b52f8: bgez $v1, 0x6b531c
    v1 = 3;                                                     // 0x006b52fc: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006b5300: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b5304: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b5308: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b530c: sb $zero, 9($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006b5310: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x006b5314: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x006b5318: sb $v1, 0x115($s0)
label_0x6b531c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b531c: ld $ra, 0x20($sp)
label_0x6b5320:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b5320: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b5324: lq $s0, 0($sp)
    return;                                                     // 0x006b5328: jr $ra
    sp = sp + 0x40;                                             // 0x006b532c: addiu $sp, $sp, 0x40
}