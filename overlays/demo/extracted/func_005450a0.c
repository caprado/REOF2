void func_005450a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005450a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005450a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005450a8: sq $s0, 0($sp)
    func_00544e20();  // 544e20                                 // 0x005450ac: jal 0x544e20
    s0 = a0;                                                    // 0x005450b0: move $s0, $a0
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005450b4: lw $a1, -0x607c($gp)
    v1 = 0x63;                                                  // 0x005450b8: addiu $v1, $zero, 0x63
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x005450bc: lbu $a0, 8($a1)
    if (a0 == v1) goto label_0x5456dc;                          // 0x005450c0: beq $a0, $v1, 0x5456dc
    a3 = a1 + 8;                                                // 0x005450c4: addiu $a3, $a1, 8
    v1 = 0xb;                                                   // 0x005450c8: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x545684;                          // 0x005450cc: beq $a0, $v1, 0x545684
    v1 = 0xa;                                                   // 0x005450d0: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x545628;                          // 0x005450d4: beq $a0, $v1, 0x545628
    /* nop */                                                   // 0x005450d8: nop 
    v1 = 5;                                                     // 0x005450dc: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x545254;                          // 0x005450e0: beq $a0, $v1, 0x545254
    v1 = 4;                                                     // 0x005450e4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5451c0;                          // 0x005450e8: beq $a0, $v1, 0x5451c0
    /* nop */                                                   // 0x005450ec: nop 
    v1 = 3;                                                     // 0x005450f0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x545194;                          // 0x005450f4: beq $a0, $v1, 0x545194
    v1 = 2;                                                     // 0x005450f8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x545154;                          // 0x005450fc: beq $a0, $v1, 0x545154
    /* nop */                                                   // 0x00545100: nop 
    v1 = 1;                                                     // 0x00545104: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x545138;                          // 0x00545108: beq $a0, $v1, 0x545138
    /* nop */                                                   // 0x0054510c: nop 
    if (a0 == 0) goto label_0x545120;                           // 0x00545110: beqz $a0, 0x545120
    /* nop */                                                   // 0x00545114: nop 
    goto label_0x5456f0;                                        // 0x00545118: b 0x5456f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054511c: ld $ra, 0x10($sp)
label_0x545120:
    func_00544c40();  // 544c40                                 // 0x00545120: jal 0x544c40
    /* nop */                                                   // 0x00545124: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545128: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 8);                                 // 0x0054512c: lbu $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x00545130: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 8) = v0;                                 // 0x00545134: sb $v0, 8($v1)
label_0x545138:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545138: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x0054513c: lw $v0, 0xc($v1)
    *(uint32_t*)((v1) + 0xa0) = v0;                             // 0x00545140: sw $v0, 0xa0($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545144: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 8);                                 // 0x00545148: lbu $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x0054514c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 8) = v0;                                 // 0x00545150: sb $v0, 8($v1)
label_0x545154:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545154: lw $v0, -0x607c($gp)
    func_00544da0();  // 544da0                                 // 0x00545158: jal 0x544da0
    a0 = *(int32_t*)((v0) + 0xa0);                              // 0x0054515c: lw $a0, 0xa0($v0)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545160: lw $a1, -0x607c($gp)
    v1 = *(int8_t*)((a1) + 0x2118);                             // 0x00545164: lb $v1, 0x2118($a1)
    if (v1 != 0) goto label_0x545188;                           // 0x00545168: bnez $v1, 0x545188
    /* nop */                                                   // 0x0054516c: nop 
    v1 = *(int16_t*)((a1) + 0xa0);                              // 0x00545170: lh $v1, 0xa0($a1)
    a0 = 1;                                                     // 0x00545174: addiu $a0, $zero, 1
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x00545178: sw $v1, 0xc($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054517c: lw $v1, -0x607c($gp)
    goto label_0x5456ec;                                        // 0x00545180: b 0x5456ec
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x00545184: sb $a0, 8($v1)
label_0x545188:
    v0 = *(uint8_t*)((a1) + 8);                                 // 0x00545188: lbu $v0, 8($a1)
    v0 = v0 + 1;                                                // 0x0054518c: addiu $v0, $v0, 1
    *(uint8_t*)((a1) + 8) = v0;                                 // 0x00545190: sb $v0, 8($a1)
label_0x545194:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545194: lw $v0, -0x607c($gp)
    a0 = *(int32_t*)((v0) + 0xa0);                              // 0x00545198: lw $a0, 0xa0($v0)
    a1 = *(int32_t*)((v0) + 0x54);                              // 0x0054519c: lw $a1, 0x54($v0)
    func_005461d0();  // 5461d0                                 // 0x005451a0: jal 0x5461d0
    a2 = 0;                                                     // 0x005451a4: move $a2, $zero
    if (v0 != 0) goto label_0x5456ec;                           // 0x005451a8: bnez $v0, 0x5456ec
    /* nop */                                                   // 0x005451ac: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005451b0: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 8);                                 // 0x005451b4: lbu $v0, 8($v1)
    v0 = v0 + 1;                                                // 0x005451b8: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 8) = v0;                                 // 0x005451bc: sb $v0, 8($v1)
label_0x5451c0:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005451c0: lw $v0, -0x607c($gp)
    func_00546240();  // 546240                                 // 0x005451c4: jal 0x546240
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x005451c8: lw $a0, 0x54($v0)
    if (v0 == 0) goto label_0x5456ec;                           // 0x005451cc: beqz $v0, 0x5456ec
    /* nop */                                                   // 0x005451d0: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005451d4: lw $v1, -0x607c($gp)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x005451d8: lw $a1, 0x54($v1)
    v0 = *(int32_t*)((v1) + 0x44);                              // 0x005451dc: lw $v0, 0x44($v1)
    a0 = *(int32_t*)((v1) + 0x2110);                            // 0x005451e0: lw $a0, 0x2110($v1)
    v1 = a1 << 8;                                               // 0x005451e4: sll $v1, $a1, 8
    a1 = v1 + a1;                                               // 0x005451e8: addu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x005451ec: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x005451f0: addu $v1, $a1, $v1
    v1 = v1 << 8;                                               // 0x005451f4: sll $v1, $v1, 8
    func_001aee20();  // 1aee20                                 // 0x005451f8: jal 0x1aee20
    a1 = v0 + v1;                                               // 0x005451fc: addu $a1, $v0, $v1
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545200: lw $v0, -0x607c($gp)
    func_00546590();  // 546590                                 // 0x00545204: jal 0x546590
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00545208: sb $zero, 0x3c($v0)
    a3 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054520c: lw $a3, -0x607c($gp)
    t0 = 0x3f80 << 16;                                          // 0x00545210: lui $t0, 0x3f80
    v1 = 0x80 << 16;                                            // 0x00545214: lui $v1, 0x80
    a2 = 0x41b0 << 16;                                          // 0x00545218: lui $a2, 0x41b0
    a0 = 0x00808080;  // v1 | 0x8080                            // 0x0054521c: ori $a0, $v1, 0x8080
    a1 = 0xa;                                                   // 0x00545220: addiu $a1, $zero, 0xa
    *(uint32_t*)((a3) + 0x90) = t0;                             // 0x00545224: sw $t0, 0x90($a3)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545228: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x94) = t0;                             // 0x0054522c: sw $t0, 0x94($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545230: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x88) = 0;                              // 0x00545234: sw $zero, 0x88($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545238: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x8c) = a2;                             // 0x0054523c: sw $a2, 0x8c($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545240: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 8) = a1;                                 // 0x00545244: sb $a1, 8($v1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545248: lw $v1, -0x607c($gp)
    goto label_0x5456ec;                                        // 0x0054524c: b 0x5456ec
    *(uint32_t*)((v1) + 0xa4) = a0;                             // 0x00545250: sw $a0, 0xa4($v1)
label_0x545254:
    func_005463f0();  // 5463f0                                 // 0x00545254: jal 0x5463f0
    /* nop */                                                   // 0x00545258: nop 
    if (v0 == 0) goto label_0x545284;                           // 0x0054525c: beqz $v0, 0x545284
    a0 = 7;                                                     // 0x00545260: addiu $a0, $zero, 7
    func_001b8000();  // 1b8000                                 // 0x00545264: jal 0x1b8000
    /* nop */                                                   // 0x00545268: nop 
    func_00544d10();  // 544d10                                 // 0x0054526c: jal 0x544d10
    a0 = s0;                                                    // 0x00545270: move $a0, $s0
    func_00544690();  // 544690                                 // 0x00545274: jal 0x544690
    a0 = s0;                                                    // 0x00545278: move $a0, $s0
    goto label_0x5456ec;                                        // 0x0054527c: b 0x5456ec
    /* nop */                                                   // 0x00545280: nop 
label_0x545284:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545284: lw $v0, -0x607c($gp)
    v0 = *(uint16_t*)((v0) + 0x34);                             // 0x00545288: lhu $v0, 0x34($v0)
    v0 = v0 & 0x200;                                            // 0x0054528c: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x5452b0;                           // 0x00545290: beqz $v0, 0x5452b0
    a0 = 0;                                                     // 0x00545294: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x00545298: jal 0x1b8000
    /* nop */                                                   // 0x0054529c: nop 
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005452a0: lw $v1, -0x607c($gp)
    v0 = *(uint8_t*)((v1) + 0x3d);                              // 0x005452a4: lbu $v0, 0x3d($v1)
    v0 = v0 ^ 1;                                                // 0x005452a8: xori $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3d) = v0;                              // 0x005452ac: sb $v0, 0x3d($v1)
label_0x5452b0:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005452b0: lw $v0, -0x607c($gp)
    s0 = *(int32_t*)((v0) + 0xc);                               // 0x005452b4: lw $s0, 0xc($v0)
    v1 = *(uint16_t*)((v0) + 0x34);                             // 0x005452b8: lhu $v1, 0x34($v0)
    v0 = v1 & 0x800;                                            // 0x005452bc: andi $v0, $v1, 0x800
    if (v0 == 0) goto label_0x545314;                           // 0x005452c0: beqz $v0, 0x545314
    v0 = v1 & 0x400;                                            // 0x005452c4: andi $v0, $v1, 0x400
label_0x5452c8:
    if (s0 == 0) goto label_0x5452d8;                           // 0x005452c8: beqz $s0, 0x5452d8
    /* nop */                                                   // 0x005452cc: nop 
    goto label_0x5452e4;                                        // 0x005452d0: b 0x5452e4
    s0 = s0 + -1;                                               // 0x005452d4: addiu $s0, $s0, -1
label_0x5452d8:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005452d8: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0x4c);                              // 0x005452dc: lw $v0, 0x4c($v0)
    s0 = v0 + -1;                                               // 0x005452e0: addiu $s0, $v0, -1
label_0x5452e4:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005452e4: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x005452e8: lw $v0, 0xc($v0)
    if (s0 == v0) goto label_0x5453bc;                          // 0x005452ec: beq $s0, $v0, 0x5453bc
    a0 = 0;                                                     // 0x005452f0: move $a0, $zero
    func_00549a20();  // 549a20                                 // 0x005452f4: jal 0x549a20
    a1 = s0;                                                    // 0x005452f8: move $a1, $s0
    if (v0 == 0) goto label_0x5452c8;                           // 0x005452fc: beqz $v0, 0x5452c8
    /* nop */                                                   // 0x00545300: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545304: lw $v0, -0x607c($gp)
    v1 = 2;                                                     // 0x00545308: addiu $v1, $zero, 2
    goto label_0x545364;                                        // 0x0054530c: b 0x545364
    *(uint8_t*)((v0) + 0x3c) = v1;                              // 0x00545310: sb $v1, 0x3c($v0)
label_0x545314:
    if (v0 == 0) goto label_0x5453bc;                           // 0x00545314: beqz $v0, 0x5453bc
    /* nop */                                                   // 0x00545318: nop 
label_0x54531c:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054531c: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0x4c);                              // 0x00545320: lw $v0, 0x4c($v1)
    v0 = v0 + -1;                                               // 0x00545324: addiu $v0, $v0, -1
    if (s0 == v0) goto label_0x545338;                          // 0x00545328: beq $s0, $v0, 0x545338
    /* nop */                                                   // 0x0054532c: nop 
    goto label_0x54533c;                                        // 0x00545330: b 0x54533c
    s0 = s0 + 1;                                                // 0x00545334: addiu $s0, $s0, 1
label_0x545338:
    s0 = 0;                                                     // 0x00545338: move $s0, $zero
label_0x54533c:
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x0054533c: lw $v0, 0xc($v1)
    if (s0 == v0) goto label_0x5453bc;                          // 0x00545340: beq $s0, $v0, 0x5453bc
    a0 = 0;                                                     // 0x00545344: move $a0, $zero
    func_00549a20();  // 549a20                                 // 0x00545348: jal 0x549a20
    a1 = s0;                                                    // 0x0054534c: move $a1, $s0
    if (v0 == 0) goto label_0x54531c;                           // 0x00545350: beqz $v0, 0x54531c
    /* nop */                                                   // 0x00545354: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545358: lw $v0, -0x607c($gp)
    v1 = 1;                                                     // 0x0054535c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x3c) = v1;                              // 0x00545360: sb $v1, 0x3c($v0)
label_0x545364:
    func_001b8000();  // 1b8000                                 // 0x00545364: jal 0x1b8000
    a0 = 4;                                                     // 0x00545368: addiu $a0, $zero, 4
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054536c: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0xa0) = s0;                             // 0x00545370: sw $s0, 0xa0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545374: lw $v0, -0x607c($gp)
    func_00544da0();  // 544da0                                 // 0x00545378: jal 0x544da0
    a0 = *(int32_t*)((v0) + 0xa0);                              // 0x0054537c: lw $a0, 0xa0($v0)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545380: lw $a1, -0x607c($gp)
    v1 = *(int8_t*)((a1) + 0x2118);                             // 0x00545384: lb $v1, 0x2118($a1)
    if (v1 != 0) goto label_0x5453a4;                           // 0x00545388: bnez $v1, 0x5453a4
    /* nop */                                                   // 0x0054538c: nop 
    *(uint8_t*)((a1) + 0x3c) = 0;                               // 0x00545390: sb $zero, 0x3c($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545394: lw $v1, -0x607c($gp)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00545398: lw $v0, 0xc($v1)
    goto label_0x545614;                                        // 0x0054539c: b 0x545614
    *(uint32_t*)((v1) + 0xa0) = v0;                             // 0x005453a0: sw $v0, 0xa0($v1)
label_0x5453a4:
    v1 = *(int16_t*)((a1) + 0xa0);                              // 0x005453a4: lh $v1, 0xa0($a1)
    a0 = 0xb;                                                   // 0x005453a8: addiu $a0, $zero, 0xb
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x005453ac: sw $v1, 0xc($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005453b0: lw $v1, -0x607c($gp)
    goto label_0x5456ec;                                        // 0x005453b4: b 0x5456ec
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x005453b8: sb $a0, 8($v1)
label_0x5453bc:
    func_005463f0();  // 5463f0                                 // 0x005453bc: jal 0x5463f0
    /* nop */                                                   // 0x005453c0: nop 
    if (v0 == 0) goto label_0x5453f0;                           // 0x005453c4: beqz $v0, 0x5453f0
    a0 = 7;                                                     // 0x005453c8: addiu $a0, $zero, 7
    func_001b8000();  // 1b8000                                 // 0x005453cc: jal 0x1b8000
    /* nop */                                                   // 0x005453d0: nop 
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005453d4: lw $a1, -0x607c($gp)
    a0 = 1;                                                     // 0x005453d8: addiu $a0, $zero, 1
    v1 = *(int16_t*)((a1) + 0xa0);                              // 0x005453dc: lh $v1, 0xa0($a1)
    *(uint32_t*)((a1) + 0xc) = v1;                              // 0x005453e0: sw $v1, 0xc($a1)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005453e4: lw $v1, -0x607c($gp)
    goto label_0x5456ec;                                        // 0x005453e8: b 0x5456ec
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x005453ec: sb $a0, 8($v1)
label_0x5453f0:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005453f0: lw $v0, -0x607c($gp)
    FPU_F0 = *(float*)((v0) + 0x94);  // Load float             // 0x005453f4: lwc1 $f0, 0x94($v0)
    *(float*)((v0) + 0x90) = FPU_F0;  // Store float            // 0x005453f8: swc1 $f0, 0x90($v0)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005453fc: lw $a0, -0x607c($gp)
    v1 = *(uint16_t*)((a0) + 0x3a);                             // 0x00545400: lhu $v1, 0x3a($a0)
    v0 = v1 & 1;                                                // 0x00545404: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x545450;                           // 0x00545408: beqz $v0, 0x545450
    v0 = v1 & 2;                                                // 0x0054540c: andi $v0, $v1, 2
    FPU_F1 = *(float*)((a0) + 0x94);  // Load float             // 0x00545410: lwc1 $f1, 0x94($a0)
    v0 = 0x4000 << 16;                                          // 0x00545414: lui $v0, 0x4000
    FPU_F2 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00545418: lwc1 $f2, -0x7ee0($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054541c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00545420: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00545424: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00545428: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x54543c;                          // 0x0054542c: bc1t 0x54543c
    v1 = a0 + 0x94;                                             // 0x00545430: addiu $v1, $a0, 0x94
    goto label_0x545440;                                        // 0x00545434: b 0x545440
    *(float*)(v1) = FPU_F1;  // Store float                     // 0x00545438: swc1 $f1, 0($v1)
label_0x54543c:
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0054543c: swc1 $f0, 0($v1)
label_0x545440:
    func_00544eb0();  // 544eb0                                 // 0x00545440: jal 0x544eb0
    /* nop */                                                   // 0x00545444: nop 
    goto label_0x545618;                                        // 0x00545448: b 0x545618
    v0 = 0x8080 << 16;                                          // 0x0054544c: lui $v0, 0x8080
label_0x545450:
    if (v0 == 0) goto label_0x545498;                           // 0x00545450: beqz $v0, 0x545498
    /* nop */                                                   // 0x00545454: nop 
    FPU_F2 = *(float*)((a0) + 0x94);  // Load float             // 0x00545458: lwc1 $f2, 0x94($a0)
    v0 = 0x3f80 << 16;                                          // 0x0054545c: lui $v0, 0x3f80
    FPU_F1 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00545460: lwc1 $f1, -0x7ee0($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00545464: mtc1 $v0, $f0
    /* nop */                                                   // 0x00545468: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0054546c: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00545470: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x545484;                         // 0x00545474: bc1f 0x545484
    v1 = a0 + 0x94;                                             // 0x00545478: addiu $v1, $a0, 0x94
    goto label_0x545488;                                        // 0x0054547c: b 0x545488
    *(float*)(v1) = FPU_F1;  // Store float                     // 0x00545480: swc1 $f1, 0($v1)
label_0x545484:
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00545484: swc1 $f0, 0($v1)
label_0x545488:
    func_00544eb0();  // 544eb0                                 // 0x00545488: jal 0x544eb0
    /* nop */                                                   // 0x0054548c: nop 
    goto label_0x545614;                                        // 0x00545490: b 0x545614
    /* nop */                                                   // 0x00545494: nop 
label_0x545498:
    FPU_F3 = *(float*)((a0) + 0x94);  // Load float             // 0x00545498: lwc1 $f3, 0x94($a0)
    v0 = 0x3f80 << 16;                                          // 0x0054549c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005454a0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005454a4: nop 
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x005454a8: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x545614;                          // 0x005454ac: bc1t 0x545614
    /* nop */                                                   // 0x005454b0: nop 
    v0 = *(uint16_t*)((a0) + 0x36);                             // 0x005454b4: lhu $v0, 0x36($a0)
    v0 = v0 & 8;                                                // 0x005454b8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x545508;                           // 0x005454bc: beqz $v0, 0x545508
    v0 = 0x4080 << 16;                                          // 0x005454c0: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005454c4: mtc1 $v0, $f0
    FPU_F1 = *(float*)((a0) + 0x88);  // Load float             // 0x005454c8: lwc1 $f1, 0x88($a0)
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x005454cc: mul.s $f0, $f0, $f3
    v0 = 0x4420 << 16;                                          // 0x005454d0: lui $v0, 0x4420
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005454d4: sub.s $f0, $f1, $f0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005454d8: mtc1 $v0, $f2
    *(float*)((a0) + 0x88) = FPU_F0;  // Store float            // 0x005454dc: swc1 $f0, 0x88($a0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005454e0: lw $v0, -0x607c($gp)
    FPU_F1 = *(float*)((v0) + 0x94);  // Load float             // 0x005454e4: lwc1 $f1, 0x94($v0)
    FPU_F0 = *(float*)((v0) + 0x88);  // Load float             // 0x005454e8: lwc1 $f0, 0x88($v0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x005454ec: mul.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005454f0: add.s $f0, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005454f4: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x545508;                         // 0x005454f8: bc1f 0x545508
    v1 = v0 + 0x88;                                             // 0x005454fc: addiu $v1, $v0, 0x88
    FPU_F0 = FPU_F2 - FPU_F1;                                   // 0x00545500: sub.s $f0, $f2, $f1
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00545504: swc1 $f0, 0($v1)
label_0x545508:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545508: lw $v1, -0x607c($gp)
    v0 = *(uint16_t*)((v1) + 0x36);                             // 0x0054550c: lhu $v0, 0x36($v1)
    v0 = v0 & 4;                                                // 0x00545510: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x545554;                           // 0x00545514: beqz $v0, 0x545554
    /* nop */                                                   // 0x00545518: nop 
    FPU_F2 = *(float*)((v1) + 0x94);  // Load float             // 0x0054551c: lwc1 $f2, 0x94($v1)
    v0 = 0x4080 << 16;                                          // 0x00545520: lui $v0, 0x4080
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00545524: mtc1 $v0, $f3
    FPU_F1 = *(float*)((v1) + 0x88);  // Load float             // 0x00545528: lwc1 $f1, 0x88($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054552c: mtc1 $zero, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x00545530: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00545534: add.s $f1, $f1, $f2
    *(float*)((v1) + 0x88) = FPU_F1;  // Store float            // 0x00545538: swc1 $f1, 0x88($v1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054553c: lw $v0, -0x607c($gp)
    FPU_F1 = *(float*)((v0) + 0x88);  // Load float             // 0x00545540: lwc1 $f1, 0x88($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00545544: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x545554;                          // 0x00545548: bc1t 0x545554
    v1 = v0 + 0x88;                                             // 0x0054554c: addiu $v1, $v0, 0x88
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00545550: swc1 $f0, 0($v1)
label_0x545554:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545554: lw $a0, -0x607c($gp)
    v0 = *(uint16_t*)((a0) + 0x36);                             // 0x00545558: lhu $v0, 0x36($a0)
    v0 = v0 & 2;                                                // 0x0054555c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x5455c4;                           // 0x00545560: beqz $v0, 0x5455c4
    /* nop */                                                   // 0x00545564: nop 
    FPU_F2 = *(float*)((a0) + 0x94);  // Load float             // 0x00545568: lwc1 $f2, 0x94($a0)
    v0 = 0x4080 << 16;                                          // 0x0054556c: lui $v0, 0x4080
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x00545570: mtc1 $v0, $f4
    v1 = 0x43c9 << 16;                                          // 0x00545574: lui $v1, 0x43c9
    FPU_F1 = *(float*)((a0) + 0x8c);  // Load float             // 0x00545578: lwc1 $f1, 0x8c($a0)
    v0 = 0x1a9;                                                 // 0x0054557c: addiu $v0, $zero, 0x1a9
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00545580: mtc1 $v0, $f0
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00545584: mtc1 $v1, $f3
    /* nop */                                                   // 0x00545588: nop 
    FPU_F2 = FPU_F4 * FPU_F2;                                   // 0x0054558c: mul.s $f2, $f4, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00545590: sub.s $f1, $f1, $f2
    *(float*)((a0) + 0x8c) = FPU_F1;  // Store float            // 0x00545594: swc1 $f1, 0x8c($a0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545598: lw $v0, -0x607c($gp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054559c: cvt.s.w $f0, $f0
    FPU_F2 = *(float*)((v0) + 0x94);  // Load float             // 0x005455a0: lwc1 $f2, 0x94($v0)
    FPU_F1 = *(float*)((v0) + 0x8c);  // Load float             // 0x005455a4: lwc1 $f1, 0x8c($v0)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005455a8: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005455ac: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005455b0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5455c4;                         // 0x005455b4: bc1f 0x5455c4
    v1 = v0 + 0x8c;                                             // 0x005455b8: addiu $v1, $v0, 0x8c
    FPU_F0 = FPU_F0 - FPU_F2;                                   // 0x005455bc: sub.s $f0, $f0, $f2
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005455c0: swc1 $f0, 0($v1)
label_0x5455c4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005455c4: lw $v1, -0x607c($gp)
    v0 = *(uint16_t*)((v1) + 0x36);                             // 0x005455c8: lhu $v0, 0x36($v1)
    v0 = v0 & 1;                                                // 0x005455cc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x545614;                           // 0x005455d0: beqz $v0, 0x545614
    /* nop */                                                   // 0x005455d4: nop 
    FPU_F2 = *(float*)((v1) + 0x94);  // Load float             // 0x005455d8: lwc1 $f2, 0x94($v1)
    v0 = 0x4080 << 16;                                          // 0x005455dc: lui $v0, 0x4080
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005455e0: mtc1 $v0, $f3
    FPU_F1 = *(float*)((v1) + 0x8c);  // Load float             // 0x005455e4: lwc1 $f1, 0x8c($v1)
    v0 = 0x41b0 << 16;                                          // 0x005455e8: lui $v0, 0x41b0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005455ec: mtc1 $v0, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005455f0: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005455f4: add.s $f1, $f1, $f2
    *(float*)((v1) + 0x8c) = FPU_F1;  // Store float            // 0x005455f8: swc1 $f1, 0x8c($v1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005455fc: lw $v0, -0x607c($gp)
    FPU_F1 = *(float*)((v0) + 0x8c);  // Load float             // 0x00545600: lwc1 $f1, 0x8c($v0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00545604: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x545614;                          // 0x00545608: bc1t 0x545614
    v1 = v0 + 0x8c;                                             // 0x0054560c: addiu $v1, $v0, 0x8c
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00545610: swc1 $f0, 0($v1)
label_0x545614:
    v0 = 0x8080 << 16;                                          // 0x00545614: lui $v0, 0x8080
label_0x545618:
    func_005467a0();  // 5467a0                                 // 0x00545618: jal 0x5467a0
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0054561c: ori $a0, $v0, 0x8080
    goto label_0x5456ec;                                        // 0x00545620: b 0x5456ec
    /* nop */                                                   // 0x00545624: nop 
label_0x545628:
    a0 = *(int32_t*)((a1) + 0xa4);                              // 0x00545628: lw $a0, 0xa4($a1)
    v0 = 0x80;                                                  // 0x0054562c: addiu $v0, $zero, 0x80
    v1 = (unsigned)a0 >> 0x18;                                  // 0x00545630: srl $v1, $a0, 0x18
    v1 = v1 & 0xff;                                             // 0x00545634: andi $v1, $v1, 0xff
    if (v1 != v0) goto label_0x54564c;                          // 0x00545638: bne $v1, $v0, 0x54564c
    a2 = a1 + 0xa4;                                             // 0x0054563c: addiu $a2, $a1, 0xa4
    v0 = 5;                                                     // 0x00545640: addiu $v0, $zero, 5
    goto label_0x545670;                                        // 0x00545644: b 0x545670
    *(uint8_t*)(a3) = v0;                                       // 0x00545648: sb $v0, 0($a3)
label_0x54564c:
    v0 = (int64_t)a0 << 0x28;                                   // 0x0054564c: dsll32 $v0, $a0, 8
    v1 = v1 + 8;                                                // 0x00545650: addiu $v1, $v1, 8
    a0 = v1 & 0xff;                                             // 0x00545654: andi $a0, $v1, 0xff
    v0 = (uint64_t)v0 >> 0x28;                                  // 0x00545658: dsrl32 $v0, $v0, 8
    v1 = 0xff00 << 16;                                          // 0x0054565c: lui $v1, 0xff00
    a0 = a0 << 0x18;                                            // 0x00545660: sll $a0, $a0, 0x18
    v1 = a0 & v1;                                               // 0x00545664: and $v1, $a0, $v1
    v0 = v0 | v1;                                               // 0x00545668: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x0054566c: sw $v0, 0($a2)
label_0x545670:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545670: lw $v0, -0x607c($gp)
    func_005467a0();  // 5467a0                                 // 0x00545674: jal 0x5467a0
    a0 = *(int32_t*)((v0) + 0xa4);                              // 0x00545678: lw $a0, 0xa4($v0)
    goto label_0x5456ec;                                        // 0x0054567c: b 0x5456ec
    /* nop */                                                   // 0x00545680: nop 
label_0x545684:
    a0 = *(int32_t*)((a1) + 0xa4);                              // 0x00545684: lw $a0, 0xa4($a1)
    v0 = (unsigned)a0 >> 0x18;                                  // 0x00545688: srl $v0, $a0, 0x18
    v0 = v0 & 0xff;                                             // 0x0054568c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5456a4;                           // 0x00545690: bnez $v0, 0x5456a4
    a2 = a1 + 0xa4;                                             // 0x00545694: addiu $a2, $a1, 0xa4
    v0 = 3;                                                     // 0x00545698: addiu $v0, $zero, 3
    goto label_0x5456c8;                                        // 0x0054569c: b 0x5456c8
    *(uint8_t*)(a3) = v0;                                       // 0x005456a0: sb $v0, 0($a3)
label_0x5456a4:
    v1 = v0 + -8;                                               // 0x005456a4: addiu $v1, $v0, -8
    v0 = (int64_t)a0 << 0x28;                                   // 0x005456a8: dsll32 $v0, $a0, 8
    a0 = v1 & 0xff;                                             // 0x005456ac: andi $a0, $v1, 0xff
    v0 = (uint64_t)v0 >> 0x28;                                  // 0x005456b0: dsrl32 $v0, $v0, 8
    v1 = 0xff00 << 16;                                          // 0x005456b4: lui $v1, 0xff00
    a0 = a0 << 0x18;                                            // 0x005456b8: sll $a0, $a0, 0x18
    v1 = a0 & v1;                                               // 0x005456bc: and $v1, $a0, $v1
    v0 = v0 | v1;                                               // 0x005456c0: or $v0, $v0, $v1
    *(uint32_t*)(a2) = v0;                                      // 0x005456c4: sw $v0, 0($a2)
label_0x5456c8:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005456c8: lw $v0, -0x607c($gp)
    func_005467a0();  // 5467a0                                 // 0x005456cc: jal 0x5467a0
    a0 = *(int32_t*)((v0) + 0xa4);                              // 0x005456d0: lw $a0, 0xa4($v0)
    goto label_0x5456ec;                                        // 0x005456d4: b 0x5456ec
    /* nop */                                                   // 0x005456d8: nop 
label_0x5456dc:
    func_00544d10();  // 544d10                                 // 0x005456dc: jal 0x544d10
    a0 = s0;                                                    // 0x005456e0: move $a0, $s0
    v1 = 1;                                                     // 0x005456e4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005456e8: sb $v1, 2($s0)
label_0x5456ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005456ec: ld $ra, 0x10($sp)
label_0x5456f0:
    s0 = *(vec128_t*)(sp);                                      // 0x005456f0: lq $s0, 0($sp)
    return;                                                     // 0x005456f4: jr $ra
    sp = sp + 0x20;                                             // 0x005456f8: addiu $sp, $sp, 0x20
}