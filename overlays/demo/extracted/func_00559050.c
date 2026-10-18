/** @category game/ui @status complete @author caprado */
void func_00559050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00559050: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x00559054: lui $at, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00559058: sd $ra, 0x30($sp)
    at = a1 + at;                                               // 0x0055905c: addu $at, $a1, $at
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00559060: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559064: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559068: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0055906c: move $s1, $a1
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x00559070: lh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x00559074: lui $at, 1
    v1 = v1 + -1;                                               // 0x00559078: addiu $v1, $v1, -1
    at = a1 + at;                                               // 0x0055907c: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x00559080: sh $v1, -0x78cc($at)
    at = 1 << 16;                                               // 0x00559084: lui $at, 1
    at = a1 + at;                                               // 0x00559088: addu $at, $a1, $at
    v1 = *(int16_t*)((at) + -0x78cc);                           // 0x0055908c: lh $v1, -0x78cc($at)
    if (v1 >= 0) goto label_0x5590a8;                           // 0x00559090: bgez $v1, 0x5590a8
    s0 = a0;                                                    // 0x00559094: move $s0, $a0
    at = 1 << 16;                                               // 0x00559098: lui $at, 1
    v1 = v1 + 0x20;                                             // 0x0055909c: addiu $v1, $v1, 0x20
    at = s1 + at;                                               // 0x005590a0: addu $at, $s1, $at
    *(uint16_t*)((at) + -0x78cc) = v1;                          // 0x005590a4: sh $v1, -0x78cc($at)
label_0x5590a8:
    v1 = *(int32_t*)((s1) + 0x7910);                            // 0x005590a8: lw $v1, 0x7910($s1)
    v1 = v1 + 1;                                                // 0x005590ac: addiu $v1, $v1, 1
    *(uint32_t*)((s1) + 0x7910) = v1;                           // 0x005590b0: sw $v1, 0x7910($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x005590b4: lb $v1, 9($s1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005590b8: sltiu $at, $v1, 8
    if (at == 0) goto label_0x559a68;                           // 0x005590bc: beqz $at, 0x559a68
    /* nop */                                                   // 0x005590c0: nop 
    a0 = 0x57 << 16;                                            // 0x005590c4: lui $a0, 0x57
    v1 = v1 << 2;                                               // 0x005590c8: sll $v1, $v1, 2
    a0 = 0x0056c480;  // a0 + -0x3b80                           // 0x005590cc: addiu $a0, $a0, -0x3b80
    v1 = v1 + a0;                                               // 0x005590d0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005590d4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005590d8: jr $v1
    /* nop */                                                   // 0x005590dc: nop 
label_0x5590e0:
    v1 = 8;                                                     // 0x005590e0: addiu $v1, $zero, 8
    at = 1 << 16;                                               // 0x005590e4: lui $at, 1
    v0 = -1;                                                    // 0x005590e8: addiu $v0, $zero, -1
    *(uint32_t*)((s1) + 0x790c) = v1;                           // 0x005590ec: sw $v1, 0x790c($s1)
    at = s1 + at;                                               // 0x005590f0: addu $at, $s1, $at
    a0 = s1;                                                    // 0x005590f4: move $a0, $s1
    *(uint32_t*)((at) + -0x7480) = v0;                          // 0x005590f8: sw $v0, -0x7480($at)
    *(uint32_t*)((s1) + 0x28) = 0;                              // 0x005590fc: sw $zero, 0x28($s1)
    *(uint8_t*)((s0) + 0xc) = 0;                                // 0x00559100: sb $zero, 0xc($s0)
    func_0055baa0();  // 55baa0                                 // 0x00559104: jal 0x55baa0
    *(uint8_t*)((s0) + 0xd) = 0;                                // 0x00559108: sb $zero, 0xd($s0)
    a0 = s1 + 0x3020;                                           // 0x0055910c: addiu $a0, $s1, 0x3020
    a1 = 9;                                                     // 0x00559110: addiu $a1, $zero, 9
label_0x559114:
    a1 = a1 + 1;                                                // 0x00559114: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x00559118: sh $zero, 2($a0)
    at = (a1 < 0x13) ? 1 : 0;                                   // 0x0055911c: slti $at, $a1, 0x13
    a0 = a0 + 0x48;                                             // 0x00559120: addiu $a0, $a0, 0x48
    /* nop */                                                   // 0x00559124: nop 
    if (at != 0) goto label_0x559114;                           // 0x00559128: bnez $at, 0x559114
    /* nop */                                                   // 0x0055912c: nop 
    goto label_0x559144;                                        // 0x00559130: b 0x559144
    v1 = 1;                                                     // 0x00559134: addiu $v1, $zero, 1
label_0x559138:
    *(uint16_t*)((a0) + 2) = v1;                                // 0x00559138: sh $v1, 2($a0)
    a1 = a1 + 1;                                                // 0x0055913c: addiu $a1, $a1, 1
    a0 = a0 + 0x48;                                             // 0x00559140: addiu $a0, $a0, 0x48
label_0x559144:
    v0 = (a1 < 0x39) ? 1 : 0;                                   // 0x00559144: slti $v0, $a1, 0x39
    /* nop */                                                   // 0x00559148: nop 
    if (v0 != 0) goto label_0x559138;                           // 0x0055914c: bnez $v0, 0x559138
    /* nop */                                                   // 0x00559150: nop 
    a0 = s0;                                                    // 0x00559154: move $a0, $s0
    a1 = s1;                                                    // 0x00559158: move $a1, $s1
    func_0055b260();  // 55b260                                 // 0x0055915c: jal 0x55b260
    *(uint32_t*)((s1) + 0x7a78) = 0;                            // 0x00559160: sw $zero, 0x7a78($s1)
    a0 = s0;                                                    // 0x00559164: move $a0, $s0
    func_0055b7c0();  // 55b7c0                                 // 0x00559168: jal 0x55b7c0
    a1 = s1;                                                    // 0x0055916c: move $a1, $s1
    v0 = 8;                                                     // 0x00559170: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x00559174: move $a0, $s0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x00559178: sw $v0, 0x24($s1)
    a1 = s1;                                                    // 0x0055917c: move $a1, $s1
    v0 = 1;                                                     // 0x00559180: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00559184: sw $zero, 0x7910($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00559188: sb $v0, 0xa($s1)
    v0 = *(int8_t*)((s1) + 9);                                  // 0x0055918c: lb $v0, 9($s1)
    v0 = v0 + 1;                                                // 0x00559190: addiu $v0, $v0, 1
    func_00558eb0();  // 558eb0                                 // 0x00559194: jal 0x558eb0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00559198: sb $v0, 9($s1)
    if (v0 == 0) goto label_0x559a68;                           // 0x0055919c: beqz $v0, 0x559a68
    /* nop */                                                   // 0x005591a0: nop 
    v1 = *(int8_t*)((s1) + 9);                                  // 0x005591a4: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x005591a8: addiu $v1, $v1, 1
    goto label_0x559a68;                                        // 0x005591ac: b 0x559a68
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005591b0: sb $v1, 9($s1)
label_0x5591b4:
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005591b4: lw $v1, 0x24($s1)
    if (v1 == 0) goto label_0x5591cc;                           // 0x005591b8: beqz $v1, 0x5591cc
    /* nop */                                                   // 0x005591bc: nop 
    v1 = v1 + -1;                                               // 0x005591c0: addiu $v1, $v1, -1
    goto label_0x559a68;                                        // 0x005591c4: b 0x559a68
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x005591c8: sw $v1, 0x24($s1)
label_0x5591cc:
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x005591cc: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x005591d0: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x5591fc;                           // 0x005591d4: beqz $v1, 0x5591fc
    /* nop */                                                   // 0x005591d8: nop 
    v0 = 6;                                                     // 0x005591dc: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x005591e0: move $a0, $s1
    func_0055adf0();  // 55adf0                                 // 0x005591e4: jal 0x55adf0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005591e8: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x005591ec: jal 0x1b8000
    a0 = 2;                                                     // 0x005591f0: addiu $a0, $zero, 2
    goto label_0x559a6c;                                        // 0x005591f4: b 0x559a6c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005591f8: ld $ra, 0x30($sp)
label_0x5591fc:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x005591fc: lhu $a0, 0x10($s1)
    v1 = a0 & 4;                                                // 0x00559200: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x559228;                           // 0x00559204: beqz $v1, 0x559228
    a1 = *(uint8_t*)((s0) + 0xc);                               // 0x00559208: lbu $a1, 0xc($s0)
    a1 = a1 + 1;                                                // 0x0055920c: addiu $a1, $a1, 1
    at = (a1 < 8) ? 1 : 0;                                      // 0x00559210: slti $at, $a1, 8
    if (at != 0) goto label_0x559220;                           // 0x00559214: bnez $at, 0x559220
    /* nop */                                                   // 0x00559218: nop 
    a1 = 0;                                                     // 0x0055921c: move $a1, $zero
label_0x559220:
    goto label_0x55924c;                                        // 0x00559220: b 0x55924c
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00559224: sb $zero, 0xa($s1)
label_0x559228:
    v1 = a0 & 8;                                                // 0x00559228: andi $v1, $a0, 8
    if (v1 == 0) goto label_0x55924c;                           // 0x0055922c: beqz $v1, 0x55924c
    /* nop */                                                   // 0x00559230: nop 
    a1 = a1 + -1;                                               // 0x00559234: addiu $a1, $a1, -1
    if (a1 >= 0) goto label_0x559248;                           // 0x00559238: bgez $a1, 0x559248
    v1 = 1;                                                     // 0x0055923c: addiu $v1, $zero, 1
    a1 = 7;                                                     // 0x00559240: addiu $a1, $zero, 7
    v1 = 1;                                                     // 0x00559244: addiu $v1, $zero, 1
label_0x559248:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00559248: sb $v1, 0xa($s1)
label_0x55924c:
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x0055924c: lbu $v1, 0xc($s0)
    if (a1 == v1) goto label_0x559298;                          // 0x00559250: beq $a1, $v1, 0x559298
    at = 1 << 16;                                               // 0x00559254: lui $at, 1
    func_0055baa0();  // 55baa0                                 // 0x00559258: jal 0x55baa0
    a0 = s1;                                                    // 0x0055925c: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x00559260: jal 0x1b8000
    a0 = 5;                                                     // 0x00559264: addiu $a0, $zero, 5
    a0 = s0;                                                    // 0x00559268: move $a0, $s0
    a1 = s1;                                                    // 0x0055926c: move $a1, $s1
    func_0055b3b0();  // 55b3b0                                 // 0x00559270: jal 0x55b3b0
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00559274: sb $zero, 0xb($s1)
    v1 = 8;                                                     // 0x00559278: addiu $v1, $zero, 8
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x0055927c: sw $v1, 0x14($s1)
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00559280: lb $v1, 9($s1)
    v1 = v1 + 1;                                                // 0x00559284: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00559288: sb $v1, 9($s1)
    goto label_0x559a68;                                        // 0x0055928c: b 0x559a68
    *(uint32_t*)((s1) + 0x7910) = 0;                            // 0x00559290: sw $zero, 0x7910($s1)
    at = 1 << 16;                                               // 0x00559294: lui $at, 1
label_0x559298:
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x00559298: lhu $v1, 0x10($s1)
    at = s1 + at;                                               // 0x0055929c: addu $at, $s1, $at
    v1 = v1 & 1;                                                // 0x005592a0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5592e8;                           // 0x005592a4: beqz $v1, 0x5592e8
    a0 = *(int32_t*)((at) + -0x74a0);                           // 0x005592a8: lw $a0, -0x74a0($at)
    a1 = *(uint8_t*)((s0) + 0xd);                               // 0x005592ac: lbu $a1, 0xd($s0)
    if (a1 == 0) goto label_0x5592c8;                           // 0x005592b0: beqz $a1, 0x5592c8
    v1 = a0 + -1;                                               // 0x005592b4: addiu $v1, $a0, -1
    v1 = a1 + -1;                                               // 0x005592b8: addiu $v1, $a1, -1
    goto label_0x5592cc;                                        // 0x005592bc: b 0x5592cc
    *(uint8_t*)((s0) + 0xd) = v1;                               // 0x005592c0: sb $v1, 0xd($s0)
    v1 = a0 + -1;                                               // 0x005592c4: addiu $v1, $a0, -1
label_0x5592c8:
    *(uint8_t*)((s0) + 0xd) = v1;                               // 0x005592c8: sb $v1, 0xd($s0)
label_0x5592cc:
    v1 = *(uint8_t*)((s0) + 0xd);                               // 0x005592cc: lbu $v1, 0xd($s0)
    if (a1 == v1) goto label_0x5592e8;                          // 0x005592d0: beq $a1, $v1, 0x5592e8
    /* nop */                                                   // 0x005592d4: nop 
    func_001b8000();  // 1b8000                                 // 0x005592d8: jal 0x1b8000
    a0 = 2;                                                     // 0x005592dc: addiu $a0, $zero, 2
    goto label_0x559a68;                                        // 0x005592e0: b 0x559a68
    /* nop */                                                   // 0x005592e4: nop 
label_0x5592e8:
    v1 = *(uint16_t*)((s1) + 0x10);                             // 0x005592e8: lhu $v1, 0x10($s1)
    v1 = v1 & 2;                                                // 0x005592ec: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x559334;                           // 0x005592f0: beqz $v1, 0x559334
    /* nop */                                                   // 0x005592f4: nop 
    v1 = a0 + -1;                                               // 0x005592f8: addiu $v1, $a0, -1
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x005592fc: lbu $a0, 0xd($s0)
    if (a0 == v1) goto label_0x559314;                          // 0x00559300: beq $a0, $v1, 0x559314
    /* nop */                                                   // 0x00559304: nop 
    v1 = a0 + 1;                                                // 0x00559308: addiu $v1, $a0, 1
    goto label_0x559318;                                        // 0x0055930c: b 0x559318
    *(uint8_t*)((s0) + 0xd) = v1;                               // 0x00559310: sb $v1, 0xd($s0)
label_0x559314:
    *(uint8_t*)((s0) + 0xd) = 0;                                // 0x00559314: sb $zero, 0xd($s0)
label_0x559318:
    v1 = *(uint8_t*)((s0) + 0xd);                               // 0x00559318: lbu $v1, 0xd($s0)
    if (a0 == v1) goto label_0x559334;                          // 0x0055931c: beq $a0, $v1, 0x559334
    /* nop */                                                   // 0x00559320: nop 
    func_001b8000();  // 1b8000                                 // 0x00559324: jal 0x1b8000
    a0 = 2;                                                     // 0x00559328: addiu $a0, $zero, 2
    goto label_0x559a68;                                        // 0x0055932c: b 0x559a68
    /* nop */                                                   // 0x00559330: nop 
label_0x559334:
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x00559334: lhu $a0, 0xe($s1)
    v1 = a0 & 0x10;                                             // 0x00559338: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x559370;                           // 0x0055933c: beqz $v1, 0x559370
    v1 = a0 & 0x20;                                             // 0x00559340: andi $v1, $a0, 0x20
    func_0055baa0();  // 55baa0                                 // 0x00559344: jal 0x55baa0
    a0 = s1;                                                    // 0x00559348: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x0055934c: jal 0x1b8000
    a0 = 1;                                                     // 0x00559350: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00559354: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x00559358: addiu $v1, $zero, 4
    *(uint32_t*)((s1) + 0x28) = a0;                             // 0x0055935c: sw $a0, 0x28($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00559360: sb $v1, 9($s1)
    goto label_0x559a68;                                        // 0x00559364: b 0x559a68
    *(uint32_t*)((s1) + 0x24) = a0;                             // 0x00559368: sw $a0, 0x24($s1)
    v1 = a0 & 0x20;                                             // 0x0055936c: andi $v1, $a0, 0x20
label_0x559370:
    if (v1 == 0) goto label_0x5593a0;                           // 0x00559370: beqz $v1, 0x5593a0
    /* nop */                                                   // 0x00559374: nop 
    func_0055baa0();  // 55baa0                                 // 0x00559378: jal 0x55baa0
    a0 = s1;                                                    // 0x0055937c: move $a0, $s1
    func_001b8000();  // 1b8000                                 // 0x00559380: jal 0x1b8000
    a0 = 0x19;                                                  // 0x00559384: addiu $a0, $zero, 0x19
    a0 = 4;                                                     // 0x00559388: addiu $a0, $zero, 4
    func_001bb9e0();  // 1bb9e0                                 // 0x0055938c: jal 0x1bb9e0
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x00559390: sb $a0, 9($s1)
    v1 = 1;                                                     // 0x00559394: addiu $v1, $zero, 1
    goto label_0x559a68;                                        // 0x00559398: b 0x559a68
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x0055939c: sw $v1, 0x24($s1)
label_0x5593a0:
    a0 = *(int8_t*)((s1) + 9);                                  // 0x005593a0: lb $a0, 9($s1)
    v1 = 1;                                                     // 0x005593a4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x559a68;                          // 0x005593a8: bne $a0, $v1, 0x559a68
    /* nop */                                                   // 0x005593ac: nop 
    a0 = s1 + 0x3458;                                           // 0x005593b0: addiu $a0, $s1, 0x3458
    func_0055b870();  // 55b870                                 // 0x005593b4: jal 0x55b870
    a1 = 0x18;                                                  // 0x005593b8: addiu $a1, $zero, 0x18
    a0 = s1 + 0x34a0;                                           // 0x005593bc: addiu $a0, $s1, 0x34a0
    func_0055b870();  // 55b870                                 // 0x005593c0: jal 0x55b870
    a1 = 0x19;                                                  // 0x005593c4: addiu $a1, $zero, 0x19
    v0 = 1;                                                     // 0x005593c8: addiu $v0, $zero, 1
    s0 = 0;                                                     // 0x005593cc: move $s0, $zero
    *(uint16_t*)((s1) + 0x345a) = v0;                           // 0x005593d0: sh $v0, 0x345a($s1)
    *(uint16_t*)((s1) + 0x34a2) = v0;                           // 0x005593d4: sh $v0, 0x34a2($s1)
label_0x5593d8:
    v0 = s0 << 3;                                               // 0x005593d8: sll $v0, $s0, 3
    a1 = s0;                                                    // 0x005593dc: move $a1, $s0
    v0 = v0 + s0;                                               // 0x005593e0: addu $v0, $v0, $s0
    v0 = v0 << 3;                                               // 0x005593e4: sll $v0, $v0, 3
    s2 = s1 + v0;                                               // 0x005593e8: addu $s2, $s1, $v0
    func_0055b870();  // 55b870                                 // 0x005593ec: jal 0x55b870
    a0 = s2 + 0x2d98;                                           // 0x005593f0: addiu $a0, $s2, 0x2d98
    v1 = 1;                                                     // 0x005593f4: addiu $v1, $zero, 1
    s0 = s0 + 1;                                                // 0x005593f8: addiu $s0, $s0, 1
    *(uint16_t*)((s2) + 0x2d9a) = v1;                           // 0x005593fc: sh $v1, 0x2d9a($s2)
    v1 = (s0 < 8) ? 1 : 0;                                      // 0x00559400: slti $v1, $s0, 8
    if (v1 != 0) goto label_0x5593d8;                           // 0x00559404: bnez $v1, 0x5593d8
    /* nop */                                                   // 0x00559408: nop 
    goto label_0x559a68;                                        // 0x0055940c: b 0x559a68
    /* nop */                                                   // 0x00559410: nop 
label_0x559414:
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x00559414: lw $v1, 0x14($s1)
    v0 = *(int32_t*)((s1) + 0x790c);                            // 0x00559418: lw $v0, 0x790c($s1)
    v1 = v1 + -1;                                               // 0x0055941c: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559518;                           // 0x00559420: bnez $v1, 0x559518
    *(uint32_t*)((s1) + 0x14) = v1;                             // 0x00559424: sw $v1, 0x14($s1)
    v1 = *(int8_t*)((s1) + 0xa);                                // 0x00559428: lb $v1, 0xa($s1)
    if (v1 != 0) goto label_0x559498;                           // 0x0055942c: bnez $v1, 0x559498
    /* nop */                                                   // 0x00559430: nop 
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x00559434: lbu $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00559438: addiu $v1, $v1, -1
    if (v1 >= 0) goto label_0x559448;                           // 0x0055943c: bgez $v1, 0x559448
    /* nop */                                                   // 0x00559440: nop 
    v1 = v1 + v0;                                               // 0x00559444: addu $v1, $v1, $v0
label_0x559448:
    *(uint8_t*)((s0) + 0xc) = v1;                               // 0x00559448: sb $v1, 0xc($s0)
    a2 = 0;                                                     // 0x0055944c: move $a2, $zero
    goto label_0x559484;                                        // 0x00559450: b 0x559484
    a0 = v0 + -1;                                               // 0x00559454: addiu $a0, $v0, -1
    v1 = a2 << 2;                                               // 0x00559458: sll $v1, $a2, 2
label_0x55945c:
    a1 = s1 + v1;                                               // 0x0055945c: addu $a1, $s1, $v1
    v1 = *(int32_t*)((a1) + 0x77cc);                            // 0x00559460: lw $v1, 0x77cc($a1)
    v1 = v1 + 1;                                                // 0x00559464: addiu $v1, $v1, 1
    *(uint32_t*)((a1) + 0x77cc) = v1;                           // 0x00559468: sw $v1, 0x77cc($a1)
    v1 = *(int32_t*)((a1) + 0x77cc);                            // 0x0055946c: lw $v1, 0x77cc($a1)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00559470: slt $at, $a0, $v1
    if (at == 0) goto label_0x559480;                           // 0x00559474: beqz $at, 0x559480
    a3 = a1 + 0x77cc;                                           // 0x00559478: addiu $a3, $a1, 0x77cc
    *(uint32_t*)(a3) = 0;                                       // 0x0055947c: sw $zero, 0($a3)
label_0x559480:
    a2 = a2 + 1;                                                // 0x00559480: addiu $a2, $a2, 1
label_0x559484:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x00559484: slt $v1, $a2, $v0
    if (v1 != 0) goto label_0x55945c;                           // 0x00559488: bnez $v1, 0x55945c
    v1 = a2 << 2;                                               // 0x0055948c: sll $v1, $a2, 2
    goto label_0x5594f8;                                        // 0x00559490: b 0x5594f8
    a0 = s0;                                                    // 0x00559494: move $a0, $s0
label_0x559498:
    v1 = *(uint8_t*)((s0) + 0xc);                               // 0x00559498: lbu $v1, 0xc($s0)
    a0 = v1 + 1;                                                // 0x0055949c: addiu $a0, $v1, 1
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x005594a0: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x5594b0;                           // 0x005594a4: bnez $v1, 0x5594b0
    /* nop */                                                   // 0x005594a8: nop 
    a0 = 0;                                                     // 0x005594ac: move $a0, $zero
label_0x5594b0:
    *(uint8_t*)((s0) + 0xc) = a0;                               // 0x005594b0: sb $a0, 0xc($s0)
    goto label_0x5594e8;                                        // 0x005594b4: b 0x5594e8
    a1 = 0;                                                     // 0x005594b8: move $a1, $zero
    v1 = a1 << 2;                                               // 0x005594bc: sll $v1, $a1, 2
label_0x5594c0:
    a0 = s1 + v1;                                               // 0x005594c0: addu $a0, $s1, $v1
    v1 = *(int32_t*)((a0) + 0x77cc);                            // 0x005594c4: lw $v1, 0x77cc($a0)
    v1 = v1 + -1;                                               // 0x005594c8: addiu $v1, $v1, -1
    *(uint32_t*)((a0) + 0x77cc) = v1;                           // 0x005594cc: sw $v1, 0x77cc($a0)
    v1 = *(int32_t*)((a0) + 0x77cc);                            // 0x005594d0: lw $v1, 0x77cc($a0)
    if (v1 >= 0) goto label_0x5594e4;                           // 0x005594d4: bgez $v1, 0x5594e4
    a2 = a0 + 0x77cc;                                           // 0x005594d8: addiu $a2, $a0, 0x77cc
    v1 = v1 + v0;                                               // 0x005594dc: addu $v1, $v1, $v0
    *(uint32_t*)(a2) = v1;                                      // 0x005594e0: sw $v1, 0($a2)
label_0x5594e4:
    a1 = a1 + 1;                                                // 0x005594e4: addiu $a1, $a1, 1
label_0x5594e8:
    v1 = (a1 < v0) ? 1 : 0;                                     // 0x005594e8: slt $v1, $a1, $v0
    if (v1 != 0) goto label_0x5594c0;                           // 0x005594ec: bnez $v1, 0x5594c0
    v1 = a1 << 2;                                               // 0x005594f0: sll $v1, $a1, 2
    a0 = s0;                                                    // 0x005594f4: move $a0, $s0
label_0x5594f8:
    func_00558eb0();  // 558eb0                                 // 0x005594f8: jal 0x558eb0
    a1 = s1;                                                    // 0x005594fc: move $a1, $s1
    if (v0 != 0) goto label_0x559a68;                           // 0x00559500: bnez $v0, 0x559a68
    /* nop */                                                   // 0x00559504: nop 
    v1 = *(int8_t*)((s1) + 9);                                  // 0x00559508: lb $v1, 9($s1)
    v1 = v1 + -1;                                               // 0x0055950c: addiu $v1, $v1, -1
    goto label_0x559a68;                                        // 0x00559510: b 0x559a68
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00559514: sb $v1, 9($s1)
label_0x559518:
    a0 = s0;                                                    // 0x00559518: move $a0, $s0
    func_0055b570();  // 55b570                                 // 0x0055951c: jal 0x55b570
    a1 = s1;                                                    // 0x00559520: move $a1, $s1
    goto label_0x559a68;                                        // 0x00559524: b 0x559a68
    /* nop */                                                   // 0x00559528: nop 
label_0x55952c:
    at = 1 << 16;                                               // 0x0055952c: lui $at, 1
    a1 = 1;                                                     // 0x00559530: addiu $a1, $zero, 1
    at = s1 + at;                                               // 0x00559534: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x5308) = a1;                          // 0x00559538: sw $a1, -0x5308($at)
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x0055953c: lw $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00559540: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559a68;                           // 0x00559544: bnez $v1, 0x559a68
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00559548: sw $v1, 0x24($s1)
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x0055954c: lw $v1, 0x28($s1)
    if (v1 != a1) goto label_0x5595c8;                          // 0x00559550: bne $v1, $a1, 0x5595c8
    at = 1 << 16;                                               // 0x00559554: lui $at, 1
    at = 1 << 16;                                               // 0x00559558: lui $at, 1
    v1 = 2;                                                     // 0x0055955c: addiu $v1, $zero, 2
    at = s1 + at;                                               // 0x00559560: addu $at, $s1, $at
    a0 = *(int32_t*)((at) + -0x749c);                           // 0x00559564: lw $a0, -0x749c($at)
    if (a0 == v1) goto label_0x5595b0;                          // 0x00559568: beq $a0, $v1, 0x5595b0
    /* nop */                                                   // 0x0055956c: nop 
    if (a0 == a1) goto label_0x55959c;                          // 0x00559570: beq $a0, $a1, 0x55959c
    /* nop */                                                   // 0x00559574: nop 
    if (a0 == 0) goto label_0x559588;                           // 0x00559578: beqz $a0, 0x559588
    /* nop */                                                   // 0x0055957c: nop 
    goto label_0x559804;                                        // 0x00559580: b 0x559804
    /* nop */                                                   // 0x00559584: nop 
label_0x559588:
    a0 = s1;                                                    // 0x00559588: move $a0, $s1
    func_00552b70();  // 552b70                                 // 0x0055958c: jal 0x552b70
    *(uint32_t*)((s1) + 0x7a78) = a1;                           // 0x00559590: sw $a1, 0x7a78($s1)
    goto label_0x559804;                                        // 0x00559594: b 0x559804
    /* nop */                                                   // 0x00559598: nop 
label_0x55959c:
    a0 = s1;                                                    // 0x0055959c: move $a0, $s1
    func_00552b90();  // 552b90                                 // 0x005595a0: jal 0x552b90
    *(uint32_t*)((s1) + 0x7a7c) = a1;                           // 0x005595a4: sw $a1, 0x7a7c($s1)
    goto label_0x559804;                                        // 0x005595a8: b 0x559804
    /* nop */                                                   // 0x005595ac: nop 
label_0x5595b0:
    a0 = s1;                                                    // 0x005595b0: move $a0, $s1
    func_00552b90();  // 552b90                                 // 0x005595b4: jal 0x552b90
    *(uint32_t*)((s1) + 0x7a80) = a1;                           // 0x005595b8: sw $a1, 0x7a80($s1)
    goto label_0x559804;                                        // 0x005595bc: b 0x559804
    /* nop */                                                   // 0x005595c0: nop 
    at = 1 << 16;                                               // 0x005595c4: lui $at, 1
label_0x5595c8:
    a1 = *(uint8_t*)((s0) + 0xc);                               // 0x005595c8: lbu $a1, 0xc($s0)
    at = s1 + at;                                               // 0x005595cc: addu $at, $s1, $at
    a2 = *(uint8_t*)((s0) + 0xd);                               // 0x005595d0: lbu $a2, 0xd($s0)
    t1 = *(int32_t*)((at) + -0x749c);                           // 0x005595d4: lw $t1, -0x749c($at)
    func_005553d0();  // 5553d0                                 // 0x005595d8: jal 0x5553d0
    a0 = s1;                                                    // 0x005595dc: move $a0, $s1
    a1 = *(uint8_t*)((s0) + 0xc);                               // 0x005595e0: lbu $a1, 0xc($s0)
    a2 = *(uint8_t*)((s0) + 0xd);                               // 0x005595e4: lbu $a2, 0xd($s0)
    func_00558fb0();  // 558fb0                                 // 0x005595e8: jal 0x558fb0
    a3 = v0;                                                    // 0x005595ec: move $a3, $v0
    if (t1 != 0) goto label_0x5596c4;                           // 0x005595f0: bnez $t1, 0x5596c4
    v1 = a3 << 1;                                               // 0x005595f4: sll $v1, $a3, 1
    v1 = a3 << 1;                                               // 0x005595f8: sll $v1, $a3, 1
    a0 = 0x36 << 16;                                            // 0x005595fc: lui $a0, 0x36
    a1 = v1 + a3;                                               // 0x00559600: addu $a1, $v1, $a3
    a0 = 0x0035a082;  // a0 + -0x5f7e                           // 0x00559604: addiu $a0, $a0, -0x5f7e
    t2 = a1 << 2;                                               // 0x00559608: sll $t2, $a1, 2
    v1 = 0x31 << 16;                                            // 0x0055960c: lui $v1, 0x31
    a0 = a0 + t2;                                               // 0x00559610: addu $a0, $a0, $t2
    v1 = 0x00308078;  // v1 + -0x7f88                           // 0x00559614: addiu $v1, $v1, -0x7f88
    a3 = *(uint8_t*)(a0);                                       // 0x00559618: lbu $a3, 0($a0)
    a2 = v1 + t1;                                               // 0x0055961c: addu $a2, $v1, $t1
    v1 = 0x31 << 16;                                            // 0x00559620: lui $v1, 0x31
    at = 0x31 << 16;                                            // 0x00559624: lui $at, 0x31
    v1 = 0x0030807c;  // v1 + -0x7f84                           // 0x00559628: addiu $v1, $v1, -0x7f84
    a1 = v1 + t1;                                               // 0x0055962c: addu $a1, $v1, $t1
    v1 = 0x31 << 16;                                            // 0x00559630: lui $v1, 0x31
    v1 = 0x00308080;  // v1 + -0x7f80                           // 0x00559634: addiu $v1, $v1, -0x7f80
    a0 = t1 << 1;                                               // 0x00559638: sll $a0, $t1, 1
    *(uint8_t*)(a2) = a3;                                       // 0x0055963c: sb $a3, 0($a2)
    t0 = v1 + a0;                                               // 0x00559640: addu $t0, $v1, $a0
    *(uint8_t*)(a1) = 0;                                        // 0x00559644: sb $zero, 0($a1)
    v1 = 0x36 << 16;                                            // 0x00559648: lui $v1, 0x36
    v1 = 0x0035a080;  // v1 + -0x5f80                           // 0x0055964c: addiu $v1, $v1, -0x5f80
    a0 = v1 + t2;                                               // 0x00559650: addu $a0, $v1, $t2
    a0 = *(uint16_t*)(a0);                                      // 0x00559654: lhu $a0, 0($a0)
    v1 = 0x5b;                                                  // 0x00559658: addiu $v1, $zero, 0x5b
    a0 = a0 + 1;                                                // 0x0055965c: addiu $a0, $a0, 1
    *(uint16_t*)(t0) = a0;                                      // 0x00559660: sh $a0, 0($t0)
    g_00308075 = 0;  // Global at 0x00308075                    // 0x00559664: sb $zero, -0x7f8b($at)
    a0 = *(int16_t*)(t0);                                       // 0x00559668: lh $a0, 0($t0)
    if (a0 != v1) goto label_0x559688;                          // 0x0055966c: bne $a0, $v1, 0x559688
    a1 = 0;                                                     // 0x00559670: move $a1, $zero
    at = 1 << 16;                                               // 0x00559674: lui $at, 1
    v1 = 1;                                                     // 0x00559678: addiu $v1, $zero, 1
    at = s1 + at;                                               // 0x0055967c: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = v1;                          // 0x00559680: sw $v1, -0x530c($at)
    a1 = 0;                                                     // 0x00559684: move $a1, $zero
label_0x559688:
    a0 = 0x31 << 16;                                            // 0x00559688: lui $a0, 0x31
    a0 = 0x00308070;  // a0 + -0x7f90                           // 0x0055968c: addiu $a0, $a0, -0x7f90
    a2 = a0 + a1;                                               // 0x00559690: addu $a2, $a0, $a1
label_0x559694:
    v1 = a1 << 1;                                               // 0x00559694: sll $v1, $a1, 1
    *(uint8_t*)((a2) + 0x18) = 0;                               // 0x00559698: sb $zero, 0x18($a2)
    v1 = a0 + v1;                                               // 0x0055969c: addu $v1, $a0, $v1
    *(uint8_t*)((a2) + 0x1a) = 0;                               // 0x005596a0: sb $zero, 0x1a($a2)
    a1 = a1 + 1;                                                // 0x005596a4: addiu $a1, $a1, 1
    *(uint16_t*)((v1) + 0x1c) = 0;                              // 0x005596a8: sh $zero, 0x1c($v1)
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x005596ac: slti $v1, $a1, 4
    if (v1 != 0) goto label_0x559694;                           // 0x005596b0: bnez $v1, 0x559694
    a2 = a0 + a1;                                               // 0x005596b4: addu $a2, $a0, $a1
    goto label_0x55975c;                                        // 0x005596b8: b 0x55975c
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x005596bc: lbu $a0, 0xc($s0)
    v1 = a3 << 1;                                               // 0x005596c0: sll $v1, $a3, 1
label_0x5596c4:
    at = 0x31 << 16;                                            // 0x005596c4: lui $at, 0x31
    v1 = v1 + a3;                                               // 0x005596c8: addu $v1, $v1, $a3
    t0 = g_00308075;  // Global at 0x00308075                   // 0x005596cc: lbu $t0, -0x7f8b($at)
    t3 = v1 << 2;                                               // 0x005596d0: sll $t3, $v1, 2
    a0 = 0x36 << 16;                                            // 0x005596d4: lui $a0, 0x36
    v1 = 0x31 << 16;                                            // 0x005596d8: lui $v1, 0x31
    a0 = 0x0035a082;  // a0 + -0x5f7e                           // 0x005596dc: addiu $a0, $a0, -0x5f7e
    v1 = 0x00308087;  // v1 + -0x7f79                           // 0x005596e0: addiu $v1, $v1, -0x7f79
    a3 = a0 + t3;                                               // 0x005596e4: addu $a3, $a0, $t3
    a2 = v1 + t1;                                               // 0x005596e8: addu $a2, $v1, $t1
    a0 = t1 << 1;                                               // 0x005596ec: sll $a0, $t1, 1
    v1 = 0x31 << 16;                                            // 0x005596f0: lui $v1, 0x31
    v1 = 0x00308089;  // v1 + -0x7f77                           // 0x005596f4: addiu $v1, $v1, -0x7f77
    at = 0x31 << 16;                                            // 0x005596f8: lui $at, 0x31
    a1 = v1 + t1;                                               // 0x005596fc: addu $a1, $v1, $t1
    v1 = 0x31 << 16;                                            // 0x00559700: lui $v1, 0x31
    v1 = 0x0030808a;  // v1 + -0x7f76                           // 0x00559704: addiu $v1, $v1, -0x7f76
    t2 = v1 + a0;                                               // 0x00559708: addu $t2, $v1, $a0
    v1 = t0 + 1;                                                // 0x0055970c: addiu $v1, $t0, 1
    g_00308075 = v1;  // Global at 0x00308075                   // 0x00559710: sb $v1, -0x7f8b($at)
    a3 = *(uint8_t*)(a3);                                       // 0x00559714: lbu $a3, 0($a3)
    v1 = 0x36 << 16;                                            // 0x00559718: lui $v1, 0x36
    v1 = 0x0035a080;  // v1 + -0x5f80                           // 0x0055971c: addiu $v1, $v1, -0x5f80
    a0 = v1 + t3;                                               // 0x00559720: addu $a0, $v1, $t3
    v1 = 0x5b;                                                  // 0x00559724: addiu $v1, $zero, 0x5b
    *(uint8_t*)(a2) = a3;                                       // 0x00559728: sb $a3, 0($a2)
    *(uint8_t*)(a1) = 0;                                        // 0x0055972c: sb $zero, 0($a1)
    a0 = *(uint16_t*)(a0);                                      // 0x00559730: lhu $a0, 0($a0)
    a0 = a0 + 1;                                                // 0x00559734: addiu $a0, $a0, 1
    *(uint16_t*)(t2) = a0;                                      // 0x00559738: sh $a0, 0($t2)
    a0 = *(int16_t*)(t2);                                       // 0x0055973c: lh $a0, 0($t2)
    if (a0 != v1) goto label_0x559758;                          // 0x00559740: bne $a0, $v1, 0x559758
    /* nop */                                                   // 0x00559744: nop 
    at = 1 << 16;                                               // 0x00559748: lui $at, 1
    v1 = 1;                                                     // 0x0055974c: addiu $v1, $zero, 1
    at = s1 + at;                                               // 0x00559750: addu $at, $s1, $at
    *(uint32_t*)((at) + -0x530c) = v1;                          // 0x00559754: sw $v1, -0x530c($at)
label_0x559758:
    a0 = *(uint8_t*)((s0) + 0xc);                               // 0x00559758: lbu $a0, 0xc($s0)
label_0x55975c:
    v1 = t1 << 2;                                               // 0x0055975c: sll $v1, $t1, 2
    a1 = v1 + s1;                                               // 0x00559760: addu $a1, $v1, $s1
    at = 1 << 16;                                               // 0x00559764: lui $at, 1
    at = a1 + at;                                               // 0x00559768: addu $at, $a1, $at
    v1 = 2;                                                     // 0x0055976c: addiu $v1, $zero, 2
    *(uint32_t*)((at) + -0x7498) = a0;                          // 0x00559770: sw $a0, -0x7498($at)
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x00559774: lbu $a0, 0xd($s0)
    at = 1 << 16;                                               // 0x00559778: lui $at, 1
    at = a1 + at;                                               // 0x0055977c: addu $at, $a1, $at
    if (t1 == v1) goto label_0x5597f4;                          // 0x00559780: beq $t1, $v1, 0x5597f4
    *(uint32_t*)((at) + -0x748c) = a0;                          // 0x00559784: sw $a0, -0x748c($at)
    v1 = 1;                                                     // 0x00559788: addiu $v1, $zero, 1
    if (t1 == v1) goto label_0x5597e4;                          // 0x0055978c: beq $t1, $v1, 0x5597e4
    a0 = s1;                                                    // 0x00559790: move $a0, $s1
    if (t1 == 0) goto label_0x5597a4;                           // 0x00559794: beqz $t1, 0x5597a4
    /* nop */                                                   // 0x00559798: nop 
    goto label_0x5597fc;                                        // 0x0055979c: b 0x5597fc
    /* nop */                                                   // 0x005597a0: nop 
label_0x5597a4:
    at = 0x31 << 16;                                            // 0x005597a4: lui $at, 0x31
    func_0034e530();  // 34e530                                 // 0x005597a8: jal 0x34e530
    a0 = g_00308073;  // Global at 0x00308073                   // 0x005597ac: lbu $a0, -0x7f8d($at)
    v1 = 1;                                                     // 0x005597b0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5597d0;                          // 0x005597b4: bne $v0, $v1, 0x5597d0
    a0 = s1;                                                    // 0x005597b8: move $a0, $s1
    func_00552bb0();  // 552bb0                                 // 0x005597bc: jal 0x552bb0
    a0 = s1;                                                    // 0x005597c0: move $a0, $s1
    goto label_0x5597fc;                                        // 0x005597c4: b 0x5597fc
    /* nop */                                                   // 0x005597c8: nop 
    a0 = s1;                                                    // 0x005597cc: move $a0, $s1
label_0x5597d0:
    func_00552b90();  // 552b90                                 // 0x005597d0: jal 0x552b90
    /* nop */                                                   // 0x005597d4: nop 
    goto label_0x5597fc;                                        // 0x005597d8: b 0x5597fc
    /* nop */                                                   // 0x005597dc: nop 
    a0 = s1;                                                    // 0x005597e0: move $a0, $s1
label_0x5597e4:
    func_00552b90();  // 552b90                                 // 0x005597e4: jal 0x552b90
    /* nop */                                                   // 0x005597e8: nop 
    goto label_0x5597fc;                                        // 0x005597ec: b 0x5597fc
    /* nop */                                                   // 0x005597f0: nop 
label_0x5597f4:
    func_00552bb0();  // 552bb0                                 // 0x005597f4: jal 0x552bb0
    a0 = s1;                                                    // 0x005597f8: move $a0, $s1
label_0x5597fc:
    goto label_0x559a68;                                        // 0x005597fc: b 0x559a68
    /* nop */                                                   // 0x00559800: nop 
label_0x559804:
    goto label_0x559a68;                                        // 0x00559804: b 0x559a68
    /* nop */                                                   // 0x00559808: nop 
label_0x55980c:
    v0 = *(int32_t*)((s1) + 0x264);                             // 0x0055980c: lw $v0, 0x264($s1)
    v0 = v0 << 2;                                               // 0x00559810: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x00559814: addu $v0, $v0, $s1
    func_0034e4f0();  // 34e4f0                                 // 0x00559818: jal 0x34e4f0
    a0 = *(int32_t*)((v0) + 0xbc);                              // 0x0055981c: lw $a0, 0xbc($v0)
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00559820: lhu $v1, 0xe($s1)
    v1 = v1 & 0x200;                                            // 0x00559824: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x559878;                           // 0x00559828: beqz $v1, 0x559878
    a0 = v0;                                                    // 0x0055982c: move $a0, $v0
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00559830: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x559878;                           // 0x00559834: beqz $v1, 0x559878
    /* nop */                                                   // 0x00559838: nop 
    func_0034e530();  // 34e530                                 // 0x0055983c: jal 0x34e530
    /* nop */                                                   // 0x00559840: nop 
    if (v0 != 0) goto label_0x559878;                           // 0x00559844: bnez $v0, 0x559878
    /* nop */                                                   // 0x00559848: nop 
    v0 = 7;                                                     // 0x0055984c: addiu $v0, $zero, 7
    at = 1 << 16;                                               // 0x00559850: lui $at, 1
    a0 = s1;                                                    // 0x00559854: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00559858: sb $v0, 9($s1)
    at = s1 + at;                                               // 0x0055985c: addu $at, $s1, $at
    func_0055af40();  // 55af40                                 // 0x00559860: jal 0x55af40
    *(uint32_t*)((at) + -0x5318) = 0;                           // 0x00559864: sw $zero, -0x5318($at)
    func_001b8000();  // 1b8000                                 // 0x00559868: jal 0x1b8000
    a0 = 2;                                                     // 0x0055986c: addiu $a0, $zero, 2
    goto label_0x559a68;                                        // 0x00559870: b 0x559a68
    /* nop */                                                   // 0x00559874: nop 
label_0x559878:
    v1 = *(uint16_t*)((s1) + 0xe);                              // 0x00559878: lhu $v1, 0xe($s1)
    v1 = v1 & 0x10;                                             // 0x0055987c: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x5598a8;                           // 0x00559880: beqz $v1, 0x5598a8
    /* nop */                                                   // 0x00559884: nop 
    v0 = 1;                                                     // 0x00559888: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0055988c: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x00559890: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00559894: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00559898: jal 0x1b8000
    a0 = 1;                                                     // 0x0055989c: addiu $a0, $zero, 1
    goto label_0x559a68;                                        // 0x005598a0: b 0x559a68
    /* nop */                                                   // 0x005598a4: nop 
label_0x5598a8:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x005598a8: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x005598ac: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x5598f0;                           // 0x005598b0: beqz $v1, 0x5598f0
    v1 = a0 & 2;                                                // 0x005598b4: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x005598b8: lui $at, 1
    at = s1 + at;                                               // 0x005598bc: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x7a8c);                           // 0x005598c0: lw $v1, -0x7a8c($at)
    if (v1 <= 0) goto label_0x559a68;                           // 0x005598c4: blez $v1, 0x559a68
    /* nop */                                                   // 0x005598c8: nop 
    at = 1 << 16;                                               // 0x005598cc: lui $at, 1
    v0 = v1 + -1;                                               // 0x005598d0: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x005598d4: addu $at, $s1, $at
    a0 = 2;                                                     // 0x005598d8: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005598dc: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x005598e0: sw $v0, -0x7a8c($at)
    goto label_0x559a68;                                        // 0x005598e4: b 0x559a68
    /* nop */                                                   // 0x005598e8: nop 
    v1 = a0 & 2;                                                // 0x005598ec: andi $v1, $a0, 2
label_0x5598f0:
    if (v1 == 0) goto label_0x559a68;                           // 0x005598f0: beqz $v1, 0x559a68
    /* nop */                                                   // 0x005598f4: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x005598f8: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x005598fc: lui $at, 1
    at = s1 + at;                                               // 0x00559900: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x7a8c);                           // 0x00559904: lw $a1, -0x7a8c($at)
    v1 = v1 << 2;                                               // 0x00559908: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x0055990c: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00559910: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00559914: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00559918: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x0055991c: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00559920: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x00559924: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x00559928: lw $v1, -0x7c30($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x0055992c: slt $at, $a0, $v1
    if (at == 0) goto label_0x559a68;                           // 0x00559930: beqz $at, 0x559a68
    /* nop */                                                   // 0x00559934: nop 
    at = 1 << 16;                                               // 0x00559938: lui $at, 1
    v0 = a1 + 1;                                                // 0x0055993c: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x00559940: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00559944: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00559948: jal 0x1b8000
    *(uint32_t*)((at) + -0x7a8c) = v0;                          // 0x0055994c: sw $v0, -0x7a8c($at)
    goto label_0x559a68;                                        // 0x00559950: b 0x559a68
    /* nop */                                                   // 0x00559954: nop 
label_0x559958:
    a0 = *(uint16_t*)((s1) + 0xe);                              // 0x00559958: lhu $a0, 0xe($s1)
    v1 = a0 & 0x200;                                            // 0x0055995c: andi $v1, $a0, 0x200
    if (v1 == 0) goto label_0x559998;                           // 0x00559960: beqz $v1, 0x559998
    v1 = a0 & 0x10;                                             // 0x00559964: andi $v1, $a0, 0x10
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00559968: lw $v1, 0x264($s1)
    if (v1 == 0) goto label_0x559994;                           // 0x0055996c: beqz $v1, 0x559994
    /* nop */                                                   // 0x00559970: nop 
    v0 = 6;                                                     // 0x00559974: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00559978: move $a0, $s1
    func_0055af50();  // 55af50                                 // 0x0055997c: jal 0x55af50
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00559980: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x00559984: jal 0x1b8000
    a0 = 2;                                                     // 0x00559988: addiu $a0, $zero, 2
    goto label_0x559a68;                                        // 0x0055998c: b 0x559a68
    /* nop */                                                   // 0x00559990: nop 
label_0x559994:
    v1 = a0 & 0x10;                                             // 0x00559994: andi $v1, $a0, 0x10
label_0x559998:
    if (v1 == 0) goto label_0x5599c0;                           // 0x00559998: beqz $v1, 0x5599c0
    /* nop */                                                   // 0x0055999c: nop 
    v0 = 1;                                                     // 0x005599a0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005599a4: move $a0, $s1
    func_0055adc0();  // 55adc0                                 // 0x005599a8: jal 0x55adc0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005599ac: sb $v0, 9($s1)
    func_001b8000();  // 1b8000                                 // 0x005599b0: jal 0x1b8000
    a0 = 1;                                                     // 0x005599b4: addiu $a0, $zero, 1
    goto label_0x559a68;                                        // 0x005599b8: b 0x559a68
    /* nop */                                                   // 0x005599bc: nop 
label_0x5599c0:
    a0 = *(uint16_t*)((s1) + 0x10);                             // 0x005599c0: lhu $a0, 0x10($s1)
    v1 = a0 & 1;                                                // 0x005599c4: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x559a08;                           // 0x005599c8: beqz $v1, 0x559a08
    v1 = a0 & 2;                                                // 0x005599cc: andi $v1, $a0, 2
    at = 1 << 16;                                               // 0x005599d0: lui $at, 1
    at = s1 + at;                                               // 0x005599d4: addu $at, $s1, $at
    v1 = *(int32_t*)((at) + -0x5318);                           // 0x005599d8: lw $v1, -0x5318($at)
    if (v1 <= 0) goto label_0x559a68;                           // 0x005599dc: blez $v1, 0x559a68
    /* nop */                                                   // 0x005599e0: nop 
    at = 1 << 16;                                               // 0x005599e4: lui $at, 1
    v0 = v1 + -1;                                               // 0x005599e8: addiu $v0, $v1, -1
    at = s1 + at;                                               // 0x005599ec: addu $at, $s1, $at
    a0 = 2;                                                     // 0x005599f0: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x005599f4: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x005599f8: sw $v0, -0x5318($at)
    goto label_0x559a68;                                        // 0x005599fc: b 0x559a68
    /* nop */                                                   // 0x00559a00: nop 
    v1 = a0 & 2;                                                // 0x00559a04: andi $v1, $a0, 2
label_0x559a08:
    if (v1 == 0) goto label_0x559a68;                           // 0x00559a08: beqz $v1, 0x559a68
    /* nop */                                                   // 0x00559a0c: nop 
    v1 = *(int32_t*)((s1) + 0x264);                             // 0x00559a10: lw $v1, 0x264($s1)
    at = 1 << 16;                                               // 0x00559a14: lui $at, 1
    at = s1 + at;                                               // 0x00559a18: addu $at, $s1, $at
    a1 = *(int32_t*)((at) + -0x5318);                           // 0x00559a1c: lw $a1, -0x5318($at)
    v1 = v1 << 2;                                               // 0x00559a20: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00559a24: addu $v1, $v1, $s1
    v1 = *(int32_t*)((v1) + 0xbc);                              // 0x00559a28: lw $v1, 0xbc($v1)
    at = 1 << 16;                                               // 0x00559a2c: lui $at, 1
    a0 = a1 + 0xc;                                              // 0x00559a30: addiu $a0, $a1, 0xc
    v1 = v1 << 2;                                               // 0x00559a34: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00559a38: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x00559a3c: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x53a4);                           // 0x00559a40: lw $v1, -0x53a4($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00559a44: slt $at, $a0, $v1
    if (at == 0) goto label_0x559a68;                           // 0x00559a48: beqz $at, 0x559a68
    /* nop */                                                   // 0x00559a4c: nop 
    at = 1 << 16;                                               // 0x00559a50: lui $at, 1
    v0 = a1 + 1;                                                // 0x00559a54: addiu $v0, $a1, 1
    at = s1 + at;                                               // 0x00559a58: addu $at, $s1, $at
    a0 = 2;                                                     // 0x00559a5c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00559a60: jal 0x1b8000
    *(uint32_t*)((at) + -0x5318) = v0;                          // 0x00559a64: sw $v0, -0x5318($at)
label_0x559a68:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00559a68: ld $ra, 0x30($sp)
label_0x559a6c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00559a6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559a70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559a74: lq $s0, 0($sp)
    return;                                                     // 0x00559a78: jr $ra
    sp = sp + 0x40;                                             // 0x00559a7c: addiu $sp, $sp, 0x40
}