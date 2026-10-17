void func_0011b140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0011b140: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0011b144: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0011b148: sd $s1, 0x50($sp)
    s0 = a0;                                                    // 0x0011b14c: move $s0, $a0
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x0011b150: sd $s6, 0xa0($sp)
    s1 = a1;                                                    // 0x0011b154: move $s1, $a1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x0011b158: sd $s2, 0x60($sp)
    a0 = 0x11;                                                  // 0x0011b15c: addiu $a0, $zero, 0x11
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x0011b160: sd $ra, 0xb0($sp)
    s6 = 0x25 << 16;                                            // 0x0011b164: lui $s6, 0x25
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x0011b168: sd $s5, 0x90($sp)
    s2 = 0x0024e1c0;  // s6 + -0x1e40                           // 0x0011b16c: addiu $s2, $s6, -0x1e40
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0011b170: sd $s4, 0x80($sp)
    func_00118330();  // 118330                                 // 0x0011b174: jal 0x118330
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x0011b178: sd $s3, 0x70($sp)
    v0 = 0x1f << 16;                                            // 0x0011b17c: lui $v0, 0x1f
    v1 = g_001f03dc;  // Global at 0x001f03dc                   // 0x0011b180: lw $v1, 0x3dc($v0)
    if (v1 != 0) { v0 = *(uint8_t*)(s0); goto label_0x11b198; } // 0x0011b184: bnezl $v1, 0x11b198
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b188: lbu $v0, 0($s0)
    func_00118460();  // 118460                                 // 0x0011b18c: jal 0x118460
    /* nop */                                                   // 0x0011b190: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x0011b194: lbu $v0, 0($s0)
label_0x11b198:
    a1 = 0;                                                     // 0x0011b198: move $a1, $zero
    v1 = v0 << 0x18;                                            // 0x0011b19c: sll $v1, $v0, 0x18
    if (v1 == 0) goto label_0x11b1e4;                           // 0x0011b1a0: beqz $v1, 0x11b1e4
    g_0024e1cc = v0;  // Global at 0x0024e1cc                   // 0x0011b1a4: sb $v0, 0xc($s2)
    s3 = sp + 0x30;                                             // 0x0011b1a8: addiu $s3, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x0011b1ac: lui $s5, 0x25
    s4 = 0x25 << 16;                                            // 0x0011b1b0: lui $s4, 0x25
    a1 = a1 + 1;                                                // 0x0011b1b4: addiu $a1, $a1, 1
label_0x11b1b8:
    v0 = (a1 < 0x400) ? 1 : 0;                                  // 0x0011b1b8: slti $v0, $a1, 0x400
    if (v0 == 0) goto label_0x11b1f0;                           // 0x0011b1bc: beqz $v0, 0x11b1f0
    v0 = s0 + a1;                                               // 0x0011b1c0: addu $v0, $s0, $a1
    a0 = s2 + a1;                                               // 0x0011b1c4: addu $a0, $s2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0011b1c8: lbu $v1, 0($v0)
    *(uint8_t*)((a0) + 0xc) = v1;                               // 0x0011b1cc: sb $v1, 0xc($a0)
    v1 = v1 << 0x18;                                            // 0x0011b1d0: sll $v1, $v1, 0x18
    if (v1 != 0) { a1 = a1 + 1; goto label_0x11b1b8; }          // 0x0011b1d4: bnezl $v1, 0x11b1b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b1d8: addiu $a1, $a1, 1
    goto label_0x11b1f4;                                        // 0x0011b1dc: b 0x11b1f4
    v0 = 0x400;                                                 // 0x0011b1e0: addiu $v0, $zero, 0x400
label_0x11b1e4:
    s3 = sp + 0x30;                                             // 0x0011b1e4: addiu $s3, $sp, 0x30
    s5 = 0x25 << 16;                                            // 0x0011b1e8: lui $s5, 0x25
    s4 = 0x25 << 16;                                            // 0x0011b1ec: lui $s4, 0x25
label_0x11b1f0:
    v0 = 0x400;                                                 // 0x0011b1f0: addiu $v0, $zero, 0x400
label_0x11b1f4:
    if (a1 == v0) { *(uint8_t*)((s2) + 0x40b) = 0; goto label_0x11b1fc; }  // 0x0011b1f4: beql $a1, $v0, 0x11b1fc
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b1f8: sb $zero, 0x40b($s2)
label_0x11b1fc:
    v0 = *(uint8_t*)(s1);                                       // 0x0011b1fc: lbu $v0, 0($s1)
    a1 = 0;                                                     // 0x0011b200: move $a1, $zero
    v1 = v0 << 0x18;                                            // 0x0011b204: sll $v1, $v0, 0x18
    if (v1 == 0) goto label_0x11b23c;                           // 0x0011b208: beqz $v1, 0x11b23c
    *(uint8_t*)((s2) + 0x40c) = v0;                             // 0x0011b20c: sb $v0, 0x40c($s2)
    a2 = s2 + 0x40c;                                            // 0x0011b210: addiu $a2, $s2, 0x40c
    a1 = a1 + 1;                                                // 0x0011b214: addiu $a1, $a1, 1
label_0x11b218:
    v0 = (a1 < 0x400) ? 1 : 0;                                  // 0x0011b218: slti $v0, $a1, 0x400
    if (v0 == 0) goto label_0x11b23c;                           // 0x0011b21c: beqz $v0, 0x11b23c
    v0 = s1 + a1;                                               // 0x0011b220: addu $v0, $s1, $a1
    a0 = a2 + a1;                                               // 0x0011b224: addu $a0, $a2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0011b228: lbu $v1, 0($v0)
    *(uint8_t*)(a0) = v1;                                       // 0x0011b22c: sb $v1, 0($a0)
    v1 = v1 << 0x18;                                            // 0x0011b230: sll $v1, $v1, 0x18
    if (v1 != 0) { a1 = a1 + 1; goto label_0x11b218; }          // 0x0011b234: bnezl $v1, 0x11b218
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b238: addiu $a1, $a1, 1
label_0x11b23c:
    v0 = 0x400;                                                 // 0x0011b23c: addiu $v0, $zero, 0x400
    if (a1 == v0) { *(uint8_t*)((s2) + 0x80b) = 0; goto label_0x11b248; }  // 0x0011b240: beql $a1, $v0, 0x11b248
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b244: sb $zero, 0x80b($s2)
label_0x11b248:
    v0 = 1;                                                     // 0x0011b248: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0011b24c: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0011b250: sw $v0, 0x14($sp)
    a0 = sp + 0x10;                                             // 0x0011b254: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0011b258: sw $zero, 0x24($sp)
    func_001142e0();  // 1142e0                                 // 0x0011b25c: jal 0x1142e0
    s0 = s4 + -0x1200;                                          // 0x0011b260: addiu $s0, $s4, -0x1200
    s1 = v0;                                                    // 0x0011b264: move $s1, $v0
    *(uint32_t*)((s2) + 4) = s3;                                // 0x0011b268: sw $s3, 4($s2)
    v0 = 4;                                                     // 0x0011b26c: addiu $v0, $zero, 4
    *(uint32_t*)(s2) = s1;                                      // 0x0011b270: sw $s1, 0($s2)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x0011b274: sw $v0, 8($s2)
    a0 = s5 + -0x740;                                           // 0x0011b278: addiu $a0, $s5, -0x740
    a3 = s6 + -0x1e40;                                          // 0x0011b27c: addiu $a3, $s6, -0x1e40
    a1 = 0x18;                                                  // 0x0011b280: addiu $a1, $zero, 0x18
    *(uint32_t*)(sp) = 0;                                       // 0x0011b284: sw $zero, 0($sp)
    a2 = 0;                                                     // 0x0011b288: move $a2, $zero
    t0 = 0x80c;                                                 // 0x0011b28c: addiu $t0, $zero, 0x80c
    t1 = s0;                                                    // 0x0011b290: move $t1, $s0
    t2 = 4;                                                     // 0x0011b294: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011b298: jal 0x1176a8
    t3 = 0;                                                     // 0x0011b29c: move $t3, $zero
    if (v0 >= 0) goto label_0x11b2c0;                           // 0x0011b2a0: bgez $v0, 0x11b2c0
    v0 = 0x2000 << 16;                                          // 0x0011b2a4: lui $v0, 0x2000
    func_001142f0();  // 1142f0                                 // 0x0011b2a8: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b2ac: move $a0, $s1
    func_00118360();  // 118360                                 // 0x0011b2b0: jal 0x118360
    /* nop */                                                   // 0x0011b2b4: nop 
    goto label_0x11b2f8;                                        // 0x0011b2b8: b 0x11b2f8
    v0 = -0xb;                                                  // 0x0011b2bc: addiu $v0, $zero, -0xb
label_0x11b2c0:
    v0 = s0 | v0;                                               // 0x0011b2c0: or $v0, $s0, $v0
    func_00118360();  // 118360                                 // 0x0011b2c4: jal 0x118360
    s0 = *(int32_t*)(v0);                                       // 0x0011b2c8: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x11b2e4;                           // 0x0011b2cc: bnez $s0, 0x11b2e4
    /* nop */                                                   // 0x0011b2d0: nop 
    func_001142f0();  // 1142f0                                 // 0x0011b2d4: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b2d8: move $a0, $s1
    goto label_0x11b2f8;                                        // 0x0011b2dc: b 0x11b2f8
    v0 = -0xb;                                                  // 0x0011b2e0: addiu $v0, $zero, -0xb
label_0x11b2e4:
    func_00114320();  // 114320                                 // 0x0011b2e4: jal 0x114320
    a0 = s1;                                                    // 0x0011b2e8: move $a0, $s1
    func_001142f0();  // 1142f0                                 // 0x0011b2ec: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b2f0: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x0011b2f4: lw $v0, 0x30($sp)
label_0x11b2f8:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x0011b2f8: ld $ra, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x0011b2fc: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x0011b300: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0011b304: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x0011b308: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x0011b30c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0011b310: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0011b314: ld $s0, 0x40($sp)
    return;                                                     // 0x0011b318: jr $ra
    sp = sp + 0xc0;                                             // 0x0011b31c: addiu $sp, $sp, 0xc0
}