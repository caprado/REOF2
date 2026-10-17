void func_005be110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005be110: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005be114: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005be118: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005be11c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005be120: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005be124: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005be128: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005be12c: sq $s1, 0x10($sp)
    func_0019d130();  // 19d130                                 // 0x005be130: jal 0x19d130
    *(vec128_t*)(sp) = s0;                                      // 0x005be134: sq $s0, 0($sp)
    s2 = v0;                                                    // 0x005be138: move $s2, $v0
    if (s2 != 0) goto label_0x5be14c;                           // 0x005be13c: bnez $s2, 0x5be14c
    /* nop */                                                   // 0x005be140: nop 
    goto label_0x5be2b4;                                        // 0x005be144: b 0x5be2b4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005be148: ld $ra, 0x50($sp)
label_0x5be14c:
    v0 = 0xffff << 16;                                          // 0x005be14c: lui $v0, 0xffff
    v1 = 0x28 << 16;                                            // 0x005be150: lui $v1, 0x28
    v0 = s2 & v0;                                               // 0x005be154: and $v0, $s2, $v0
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x005be158: sw $zero, 0x60($sp)
    s0 = (unsigned)v0 >> 0x10;                                  // 0x005be15c: srl $s0, $v0, 0x10
    t2 = sp + 0x74;                                             // 0x005be160: addiu $t2, $sp, 0x74
    v0 = 4;                                                     // 0x005be164: addiu $v0, $zero, 4
    a2 = 8;                                                     // 0x005be168: addiu $a2, $zero, 8
    *(uint32_t*)(t2) = v0;                                      // 0x005be16c: sw $v0, 0($t2)
    a0 = s0 + -1;                                               // 0x005be170: addiu $a0, $s0, -1
    *(uint32_t*)((sp) + 0x78) = a2;                             // 0x005be174: sw $a2, 0x78($sp)
    t5 = sp + 0x7c;                                             // 0x005be178: addiu $t5, $sp, 0x7c
    t1 = 0x10;                                                  // 0x005be17c: addiu $t1, $zero, 0x10
    t0 = 0xff;                                                  // 0x005be180: addiu $t0, $zero, 0xff
    *(uint32_t*)(t5) = t1;                                      // 0x005be184: sw $t1, 0($t5)
    v0 = a0 << 3;                                               // 0x005be188: sll $v0, $a0, 3
    v0 = v0 - a0;                                               // 0x005be18c: subu $v0, $v0, $a0
    t4 = sp + 0x94;                                             // 0x005be190: addiu $t4, $sp, 0x94
    *(uint32_t*)((sp) + 0x80) = t0;                             // 0x005be194: sw $t0, 0x80($sp)
    a3 = 0x18;                                                  // 0x005be198: addiu $a3, $zero, 0x18
    *(uint32_t*)((sp) + 0x84) = a2;                             // 0x005be19c: sw $a2, 0x84($sp)
    v1 = 0x00285480;  // v1 + 0x5480                            // 0x005be1a0: addiu $v1, $v1, 0x5480
    v0 = v0 << 3;                                               // 0x005be1a4: sll $v0, $v0, 3
    *(uint32_t*)((sp) + 0x88) = a2;                             // 0x005be1a8: sw $a2, 0x88($sp)
    s1 = v1 + v0;                                               // 0x005be1ac: addu $s1, $v1, $v0
    *(uint32_t*)((sp) + 0x8c) = t0;                             // 0x005be1b0: sw $t0, 0x8c($sp)
    *(uint32_t*)((sp) + 0x90) = a2;                             // 0x005be1b4: sw $a2, 0x90($sp)
    t3 = sp + 0x64;                                             // 0x005be1b8: addiu $t3, $sp, 0x64
    *(uint32_t*)(t4) = 0;                                       // 0x005be1bc: sw $zero, 0($t4)
    v1 = 0x100;                                                 // 0x005be1c0: addiu $v1, $zero, 0x100
    *(uint32_t*)((sp) + 0x9c) = a2;                             // 0x005be1c4: sw $a2, 0x9c($sp)
    v0 = 1;                                                     // 0x005be1c8: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0xa0) = a3;                             // 0x005be1cc: sw $a3, 0xa0($sp)
    a0 = sp + 0x60;                                             // 0x005be1d0: addiu $a0, $sp, 0x60
    *(uint32_t*)((sp) + 0x98) = t0;                             // 0x005be1d4: sw $t0, 0x98($sp)
    a1 = s2;                                                    // 0x005be1d8: move $a1, $s2
    *(uint32_t*)((sp) + 0xa4) = t0;                             // 0x005be1dc: sw $t0, 0xa4($sp)
    a2 = s4;                                                    // 0x005be1e0: move $a2, $s4
    *(uint32_t*)(t5) = 0;                                       // 0x005be1e4: sw $zero, 0($t5)
    *(uint32_t*)(t4) = t1;                                      // 0x005be1e8: sw $t1, 0($t4)
    *(uint32_t*)(t3) = v1;                                      // 0x005be1ec: sw $v1, 0($t3)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x005be1f0: sw $v0, 0x68($sp)
    v1 = *(int32_t*)(t2);                                       // 0x005be1f4: lw $v1, 0($t2)
    v0 = *(int32_t*)(t3);                                       // 0x005be1f8: lw $v0, 0($t3)
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005be1fc: mult $v0, $v1, $v0
    func_0019ceb0();  // 19ceb0                                 // 0x005be200: jal 0x19ceb0
    *(uint32_t*)((sp) + 0x6c) = v0;                             // 0x005be204: sw $v0, 0x6c($sp)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x005be208: lw $a0, 8($s1)
    func_0018dab0();  // 18dab0                                 // 0x005be20c: jal 0x18dab0
    a1 = 2;                                                     // 0x005be210: addiu $a1, $zero, 2
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x005be214: sw $v0, 0x24($s1)
    a0 = *(int32_t*)((s1) + 0x24);                              // 0x005be218: lw $a0, 0x24($s1)
    if (a0 != 0) goto label_0x5be234;                           // 0x005be21c: bnez $a0, 0x5be234
    /* nop */                                                   // 0x005be220: nop 
    func_0019d390();  // 19d390                                 // 0x005be224: jal 0x19d390
    a0 = s0;                                                    // 0x005be228: move $a0, $s0
    goto label_0x5be2b0;                                        // 0x005be22c: b 0x5be2b0
    v0 = 0;                                                     // 0x005be230: move $v0, $zero
label_0x5be234:
    func_0018db00();  // 18db00                                 // 0x005be234: jal 0x18db00
    /* nop */                                                   // 0x005be238: nop 
    t2 = s3 + 0x36;                                             // 0x005be23c: addiu $t2, $s3, 0x36
    t1 = 0;                                                     // 0x005be240: move $t1, $zero
    t0 = 0x5f << 16;                                            // 0x005be244: lui $t0, 0x5f
    a0 = 0x80;                                                  // 0x005be248: addiu $a0, $zero, 0x80
    t0 = 0x005e9d40;  // t0 + -0x62c0                           // 0x005be24c: addiu $t0, $t0, -0x62c0
label_0x5be250:
    v1 = t1 & 0x1f;                                             // 0x005be250: andi $v1, $t1, 0x1f
    a2 = t1 & 0xe0;                                             // 0x005be254: andi $a2, $t1, 0xe0
    v1 = t0 + v1;                                               // 0x005be258: addu $v1, $t0, $v1
    a1 = *(uint8_t*)(t2);                                       // 0x005be25c: lbu $a1, 0($t2)
    a3 = *(uint8_t*)(v1);                                       // 0x005be260: lbu $a3, 0($v1)
    t1 = t1 + 1;                                                // 0x005be264: addiu $t1, $t1, 1
    a2 = a2 + a3;                                               // 0x005be268: addu $a2, $a2, $a3
    v1 = (t1 < 0x100) ? 1 : 0;                                  // 0x005be26c: slti $v1, $t1, 0x100
    a2 = a2 & 0xffff;                                           // 0x005be270: andi $a2, $a2, 0xffff
    a2 = a2 << 2;                                               // 0x005be274: sll $a2, $a2, 2
    a2 = a2 & 0xffff;                                           // 0x005be278: andi $a2, $a2, 0xffff
    a2 = v0 + a2;                                               // 0x005be27c: addu $a2, $v0, $a2
    *(uint8_t*)((a2) + 2) = a1;                                 // 0x005be280: sb $a1, 2($a2)
    a1 = *(uint8_t*)((t2) + 1);                                 // 0x005be284: lbu $a1, 1($t2)
    *(uint8_t*)((a2) + 1) = a1;                                 // 0x005be288: sb $a1, 1($a2)
    a1 = *(uint8_t*)((t2) + 2);                                 // 0x005be28c: lbu $a1, 2($t2)
    *(uint8_t*)(a2) = a1;                                       // 0x005be290: sb $a1, 0($a2)
    t2 = t2 + 4;                                                // 0x005be294: addiu $t2, $t2, 4
    if (v1 != 0) goto label_0x5be250;                           // 0x005be298: bnez $v1, 0x5be250
    *(uint8_t*)((a2) + 3) = a0;                                 // 0x005be29c: sb $a0, 3($a2)
    a1 = s4;                                                    // 0x005be2a0: move $a1, $s4
    func_0019d020();  // 19d020                                 // 0x005be2a4: jal 0x19d020
    a0 = s2;                                                    // 0x005be2a8: move $a0, $s2
    v0 = s2;                                                    // 0x005be2ac: move $v0, $s2
label_0x5be2b0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005be2b0: ld $ra, 0x50($sp)
label_0x5be2b4:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005be2b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005be2b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005be2bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005be2c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be2c4: lq $s0, 0($sp)
    return;                                                     // 0x005be2c8: jr $ra
    sp = sp + 0xb0;                                             // 0x005be2cc: addiu $sp, $sp, 0xb0
}