void func_00640100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00640100: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00640104: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00640108: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064010c: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x00640110: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x640290;                           // 0x00640114: beqz $v1, 0x640290
    s0 = a0;                                                    // 0x00640118: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064011c: lw $v1, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x00640120: lui $v0, 0xfdff
    v0 = 0xfdffffff;  // v0 | 0xffff                            // 0x00640124: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00640128: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0064012c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd36) = 0;                              // 0x00640130: sb $zero, 0xd36($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00640134: lw $v0, 0x34($s0)
    func_00192880();  // 192880                                 // 0x00640138: jal 0x192880
    a0 = *(int32_t*)((v0) + 0x820);                             // 0x0064013c: lw $a0, 0x820($v0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00640140: sw $zero, 0x4e4($s0)
    s1 = 0;                                                     // 0x00640144: move $s1, $zero
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00640148: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064014c: sw $zero, 0x4ec($s0)
    v0 = s1 << 5;                                               // 0x00640150: sll $v0, $s1, 5
label_0x640154:
    a1 = 0;                                                     // 0x00640154: move $a1, $zero
    v0 = s0 + v0;                                               // 0x00640158: addu $v0, $s0, $v0
    a2 = 0x20;                                                  // 0x0064015c: addiu $a2, $zero, 0x20
    func_00107c70();  // 107c70                                 // 0x00640160: jal 0x107c70
    a0 = v0 + 0x1e4;                                            // 0x00640164: addiu $a0, $v0, 0x1e4
    s1 = s1 + 1;                                                // 0x00640168: addiu $s1, $s1, 1
    v0 = ((unsigned)s1 < (unsigned)0xc) ? 1 : 0;                // 0x0064016c: sltiu $v0, $s1, 0xc
    if (v0 != 0) goto label_0x640154;                           // 0x00640170: bnez $v0, 0x640154
    v0 = s1 << 5;                                               // 0x00640174: sll $v0, $s1, 5
    t1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640178: lw $t1, 0xbbc($s0)
    t0 = 0x800 << 16;                                           // 0x0064017c: lui $t0, 0x800
    v0 = 0xffff << 16;                                          // 0x00640180: lui $v0, 0xffff
    a3 = -1;                                                    // 0x00640184: addiu $a3, $zero, -1
    a2 = 0xffff3fff;  // v0 | 0x3fff                            // 0x00640188: ori $a2, $v0, 0x3fff
    a0 = -0x401;                                                // 0x0064018c: addiu $a0, $zero, -0x401
    v0 = 0xf7ff << 16;                                          // 0x00640190: lui $v0, 0xf7ff
    v1 = -2;                                                    // 0x00640194: addiu $v1, $zero, -2
    a1 = 0xf7ffe7ff;  // v0 | 0xe7ff                            // 0x00640198: ori $a1, $v0, 0xe7ff
    v0 = 2;                                                     // 0x0064019c: addiu $v0, $zero, 2
    t0 = t1 | t0;                                               // 0x006401a0: or $t0, $t1, $t0
    *(uint32_t*)((s0) + 0xbbc) = t0;                            // 0x006401a4: sw $t0, 0xbbc($s0)
    *(uint8_t*)((s0) + 0xbe8) = 0;                              // 0x006401a8: sb $zero, 0xbe8($s0)
    *(uint32_t*)((s0) + 0xcf0) = a3;                            // 0x006401ac: sw $a3, 0xcf0($s0)
    *(uint32_t*)((s0) + 0xcf4) = 0;                             // 0x006401b0: sw $zero, 0xcf4($s0)
    *(uint32_t*)((s0) + 0xcf8) = 0;                             // 0x006401b4: sw $zero, 0xcf8($s0)
    a3 = *(int32_t*)((s0) + 0xbbc);                             // 0x006401b8: lw $a3, 0xbbc($s0)
    a2 = a3 & a2;                                               // 0x006401bc: and $a2, $a3, $a2
    *(uint32_t*)((s0) + 0xbbc) = a2;                            // 0x006401c0: sw $a2, 0xbbc($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x006401c4: lw $a2, 0xbb8($s0)
    a1 = a2 & a1;                                               // 0x006401c8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x006401cc: sw $a1, 0xbb8($s0)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006401d0: lw $a1, 0xbb8($s0)
    a0 = a1 & a0;                                               // 0x006401d4: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x006401d8: sw $a0, 0xbb8($s0)
    a0 = *(int16_t*)((s0) + 0x544);                             // 0x006401dc: lh $a0, 0x544($s0)
    v1 = a0 & v1;                                               // 0x006401e0: and $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006401e4: sh $v1, 0x544($s0)
    *(uint32_t*)((s0) + 0xba8) = 0;                             // 0x006401e8: sw $zero, 0xba8($s0)
    *(uint16_t*)((s0) + 0x520) = 0;                             // 0x006401ec: sh $zero, 0x520($s0)
    *(uint8_t*)((s0) + 0x13f) = 0;                              // 0x006401f0: sb $zero, 0x13f($s0)
    *(uint8_t*)((s0) + 0xc74) = 0;                              // 0x006401f4: sb $zero, 0xc74($s0)
    v1 = *(uint8_t*)((s0) + 0xad4);                             // 0x006401f8: lbu $v1, 0xad4($s0)
    if (v1 != v0) goto label_0x640208;                          // 0x006401fc: bne $v1, $v0, 0x640208
    /* nop */                                                   // 0x00640200: nop 
    *(uint8_t*)((s0) + 0xad4) = 0;                              // 0x00640204: sb $zero, 0xad4($s0)
label_0x640208:
    func_001afb10();  // 1afb10                                 // 0x00640208: jal 0x1afb10
    /* nop */                                                   // 0x0064020c: nop 
    v1 = 1;                                                     // 0x00640210: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x64025c;                          // 0x00640214: bne $v0, $v1, 0x64025c
    at = 0x49 << 16;                                            // 0x00640218: lui $at, 0x49
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x0064021c: lbu $v0, 3($s0)
    if (v0 != 0) goto label_0x640238;                           // 0x00640220: bnez $v0, 0x640238
    a0 = s0;                                                    // 0x00640224: move $a0, $s0
    func_0063fbf0();  // 63fbf0                                 // 0x00640228: jal 0x63fbf0
    a0 = s0;                                                    // 0x0064022c: move $a0, $s0
    goto label_0x640244;                                        // 0x00640230: b 0x640244
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00640234: lbu $v0, 0xbb4($s0)
label_0x640238:
    func_0063fe30();  // 63fe30                                 // 0x00640238: jal 0x63fe30
    /* nop */                                                   // 0x0064023c: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00640240: lbu $v0, 0xbb4($s0)
label_0x640244:
    if (v0 == 0) goto label_0x640284;                           // 0x00640244: beqz $v0, 0x640284
    a0 = s0;                                                    // 0x00640248: move $a0, $s0
    func_007e94e0();  // 7e94e0                                 // 0x0064024c: jal 0x7e94e0
    a1 = 0;                                                     // 0x00640250: move $a1, $zero
    goto label_0x640288;                                        // 0x00640254: b 0x640288
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00640258: lbu $a0, 3($s0)
label_0x64025c:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0064025c: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00640260: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64027c;                          // 0x00640264: bne $v1, $v0, 0x64027c
    a0 = s0;                                                    // 0x00640268: move $a0, $s0
    func_0063fbf0();  // 63fbf0                                 // 0x0064026c: jal 0x63fbf0
    a0 = s0;                                                    // 0x00640270: move $a0, $s0
    goto label_0x640284;                                        // 0x00640274: b 0x640284
    /* nop */                                                   // 0x00640278: nop 
label_0x64027c:
    func_0063fe30();  // 63fe30                                 // 0x0064027c: jal 0x63fe30
    /* nop */                                                   // 0x00640280: nop 
label_0x640284:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00640284: lbu $a0, 3($s0)
label_0x640288:
    func_001af800();  // 1af800                                 // 0x00640288: jal 0x1af800
    /* nop */                                                   // 0x0064028c: nop 
label_0x640290:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00640290: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00640294: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00640298: lq $s0, 0($sp)
    return;                                                     // 0x0064029c: jr $ra
    sp = sp + 0x30;                                             // 0x006402a0: addiu $sp, $sp, 0x30
}