void func_005d80e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005d80e0: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x005d80e4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d80e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d80ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d80f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d80f4: move $s1, $a0
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d80f8: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005d80fc: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005d8100: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d8104: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x005d8108: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005d810c: sw $a1, 0xcb0($a0)
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x005d8110: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x5d8154;                          // 0x005d8114: beq $a0, $v1, 0x5d8154
    at = 0x49 << 16;                                            // 0x005d8118: lui $at, 0x49
    if (a0 == 0) goto label_0x5d812c;                           // 0x005d811c: beqz $a0, 0x5d812c
    v1 = a0 + 1;                                                // 0x005d8120: addiu $v1, $a0, 1
    goto label_0x5d8354;                                        // 0x005d8124: b 0x5d8354
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8128: ld $ra, 0x20($sp)
label_0x5d812c:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005d812c: sb $v1, 0xa($s1)
    a0 = 0xf0;                                                  // 0x005d8130: addiu $a0, $zero, 0xf0
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x005d8134: sb $zero, 1($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d8138: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d813c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d8140: nop 
    /* nop */                                                   // 0x005d8144: nop 
    v1 = lo;                                                    // 0x005d8148: mflo $v1
    goto label_0x5d8350;                                        // 0x005d814c: b 0x5d8350
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005d8150: sh $v1, 0xe($s1)
label_0x5d8154:
    v1 = 0x10 << 16;                                            // 0x005d8154: lui $v1, 0x10
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x005d8158: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x005d815c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x5d817c;                           // 0x005d8160: bnez $v1, 0x5d817c
    v1 = 0xff;                                                  // 0x005d8164: addiu $v1, $zero, 0xff
    v1 = 0x1000 << 16;                                          // 0x005d8168: lui $v1, 0x1000
    v1 = a0 & v1;                                               // 0x005d816c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d8184;                           // 0x005d8170: beqz $v1, 0x5d8184
    v1 = 0x40 << 16;                                            // 0x005d8174: lui $v1, 0x40
    v1 = 0xff;                                                  // 0x005d8178: addiu $v1, $zero, 0xff
label_0x5d817c:
    goto label_0x5d8350;                                        // 0x005d817c: b 0x5d8350
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005d8180: sb $v1, 0xa($s1)
label_0x5d8184:
    v1 = a0 & v1;                                               // 0x005d8184: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d81a0;                           // 0x005d8188: beqz $v1, 0x5d81a0
    at = 0x49 << 16;                                            // 0x005d818c: lui $at, 0x49
    v1 = 0x80 << 16;                                            // 0x005d8190: lui $v1, 0x80
    v1 = a0 & v1;                                               // 0x005d8194: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d8350;                           // 0x005d8198: beqz $v1, 0x5d8350
    /* nop */                                                   // 0x005d819c: nop 
label_0x5d81a0:
    s0 = g_004912bd;  // Global at 0x004912bd                   // 0x005d81a0: lbu $s0, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x005d81a4: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x005d81a8: lhu $a0, 0x1e2($s1)
    if (s0 != v0) goto label_0x5d8350;                          // 0x005d81ac: bne $s0, $v0, 0x5d8350
    /* nop */                                                   // 0x005d81b0: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005d81b4: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x005d81b8: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x005d81bc: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x005d81c0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d81c4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d81c8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d81cc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d81d0: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x5d8350;                           // 0x005d81d4: beqz $v1, 0x5d8350
    /* nop */                                                   // 0x005d81d8: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005d81dc: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005d81e0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005d81e4: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d81e8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d81ec: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d8350;                           // 0x005d81f0: bgez $v1, 0x5d8350
    a0 = 1;                                                     // 0x005d81f4: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005d81f8: jal 0x1ae5c0
    /* nop */                                                   // 0x005d81fc: nop 
    v1 = v0 & 0xffff;                                           // 0x005d8200: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x005d8204: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d8208: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d820c: nop 
    /* nop */                                                   // 0x005d8210: nop 
    v0 = hi;                                                    // 0x005d8214: mfhi $v0
    if (v0 != 0) goto label_0x5d827c;                           // 0x005d8218: bnez $v0, 0x5d827c
    a0 = s1;                                                    // 0x005d821c: move $a0, $s1
    a3 = 4;                                                     // 0x005d8220: addiu $a3, $zero, 4
    v0 = 0x76 << 16;                                            // 0x005d8224: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xc48) = a3;                             // 0x005d8228: sb $a3, 0xc48($s1)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d822c: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005d8230: lbu $a2, 0xbb0($s1)
    a0 = s1;                                                    // 0x005d8234: move $a0, $s1
    a1 = 0x32;                                                  // 0x005d8238: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d823c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d8240: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d8244: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8248: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d824c: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d8250: sb $a3, 0($v0)
    a0 = s1;                                                    // 0x005d8254: move $a0, $s1
    a1 = 5;                                                     // 0x005d8258: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d825c: jal 0x5d9860
    a2 = 3;                                                     // 0x005d8260: addiu $a2, $zero, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x005d8264: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d8268: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005d826c: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x005d8270: andi $v1, $v1, 3
    goto label_0x5d8350;                                        // 0x005d8274: b 0x5d8350
    *(uint8_t*)((s1) + 0xb) = v1;                               // 0x005d8278: sb $v1, 0xb($s1)
label_0x5d827c:
    func_005da060();  // 5da060                                 // 0x005d827c: jal 0x5da060
    a1 = sp + 0x3c;                                             // 0x005d8280: addiu $a1, $sp, 0x3c
    if (v0 < 0) goto label_0x5d8350;                            // 0x005d8284: bltz $v0, 0x5d8350
    s0 = v0;                                                    // 0x005d8288: move $s0, $v0
    FPU_F1 = *(float*)((sp) + 0x3c);  // Load float             // 0x005d828c: lwc1 $f1, 0x3c($sp)
    v0 = 0x43fa << 16;                                          // 0x005d8290: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d8294: mtc1 $v0, $f0
    /* nop */                                                   // 0x005d8298: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d829c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d830c;                         // 0x005d82a0: bc1f 0x5d830c
    a3 = 4;                                                     // 0x005d82a4: addiu $a3, $zero, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x005d82a8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d82ac: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005d82b0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005d82b4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5d8308;                           // 0x005d82b8: beqz $v0, 0x5d8308
    a3 = 5;                                                     // 0x005d82bc: addiu $a3, $zero, 5
    v0 = 0x76 << 16;                                            // 0x005d82c0: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xc48) = a3;                             // 0x005d82c4: sb $a3, 0xc48($s1)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d82c8: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005d82cc: lbu $a2, 0xbb0($s1)
    a0 = s1;                                                    // 0x005d82d0: move $a0, $s1
    a1 = 0x32;                                                  // 0x005d82d4: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d82d8: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d82dc: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d82e0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d82e4: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d82e8: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d82ec: sb $a3, 0($v0)
    a0 = s1;                                                    // 0x005d82f0: move $a0, $s1
    a1 = 5;                                                     // 0x005d82f4: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d82f8: jal 0x5d9860
    a2 = 4;                                                     // 0x005d82fc: addiu $a2, $zero, 4
    goto label_0x5d8350;                                        // 0x005d8300: b 0x5d8350
    *(uint8_t*)((s1) + 0xb) = s0;                               // 0x005d8304: sb $s0, 0xb($s1)
label_0x5d8308:
    a3 = 4;                                                     // 0x005d8308: addiu $a3, $zero, 4
label_0x5d830c:
    v0 = 0x76 << 16;                                            // 0x005d830c: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xc48) = a3;                             // 0x005d8310: sb $a3, 0xc48($s1)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005d8314: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005d8318: lbu $a2, 0xbb0($s1)
    a0 = s1;                                                    // 0x005d831c: move $a0, $s1
    a1 = 0x32;                                                  // 0x005d8320: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005d8324: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d8328: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d832c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d8330: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d8334: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d8338: sb $a3, 0($v0)
    a0 = s1;                                                    // 0x005d833c: move $a0, $s1
    a1 = 5;                                                     // 0x005d8340: addiu $a1, $zero, 5
    func_005d9860();  // 5d9860                                 // 0x005d8344: jal 0x5d9860
    a2 = 3;                                                     // 0x005d8348: addiu $a2, $zero, 3
    *(uint8_t*)((s1) + 0xb) = s0;                               // 0x005d834c: sb $s0, 0xb($s1)
label_0x5d8350:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d8350: ld $ra, 0x20($sp)
label_0x5d8354:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d8354: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d8358: lq $s0, 0($sp)
    return;                                                     // 0x005d835c: jr $ra
    sp = sp + 0x40;                                             // 0x005d8360: addiu $sp, $sp, 0x40
}