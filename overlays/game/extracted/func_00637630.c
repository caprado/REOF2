/** @category game/physics @status complete @author caprado */
void func_00637630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00637630: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00637634: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00637638: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063763c: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x00637640: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x637948;                           // 0x00637644: beqz $v1, 0x637948
    s0 = a0;                                                    // 0x00637648: move $s0, $a0
    at = 0x49 << 16;                                            // 0x0063764c: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00637650: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x63766c;                           // 0x00637654: bnez $v1, 0x63766c
    at = 0x31 << 16;                                            // 0x00637658: lui $at, 0x31
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063765c: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00637660: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x637948;                          // 0x00637664: bne $a0, $v1, 0x637948
    /* nop */                                                   // 0x00637668: nop 
label_0x63766c:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063766c: lhu $v0, 0x546($s0)
    v0 = v0 & 1;                                                // 0x00637670: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6376ec;                           // 0x00637674: bnez $v0, 0x6376ec
    a0 = s0;                                                    // 0x00637678: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0063767c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00637680: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00637684: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xcfc) = FPU_F2;  // Store float           // 0x00637688: swc1 $f2, 0xcfc($s0)
    *(float*)((s0) + 0xd00) = FPU_F1;  // Store float           // 0x0063768c: swc1 $f1, 0xd00($s0)
    *(float*)((s0) + 0xd04) = FPU_F0;  // Store float           // 0x00637690: swc1 $f0, 0xd04($s0)
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00637694: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x20;                                             // 0x00637698: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6376b0;                           // 0x0063769c: beqz $v0, 0x6376b0
    a0 = s0;                                                    // 0x006376a0: move $a0, $s0
    v0 = 0x41 << 16;                                            // 0x006376a4: lui $v0, 0x41
    v0 = 0x0041ffff;  // v0 | 0xffff                            // 0x006376a8: ori $v0, $v0, 0xffff
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x006376ac: sw $v0, 0x190($s0)
label_0x6376b0:
    func_005abf00();  // 5abf00                                 // 0x006376b0: jal 0x5abf00
    /* nop */                                                   // 0x006376b4: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006376b8: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0xcfc);  // Load float            // 0x006376bc: lwc1 $f0, 0xcfc($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006376c0: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xcfc) = FPU_F0;  // Store float           // 0x006376c4: swc1 $f0, 0xcfc($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006376c8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xd00);  // Load float            // 0x006376cc: lwc1 $f0, 0xd00($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006376d0: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xd00) = FPU_F0;  // Store float           // 0x006376d4: swc1 $f0, 0xd00($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006376d8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xd04);  // Load float            // 0x006376dc: lwc1 $f0, 0xd04($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006376e0: sub.s $f0, $f1, $f0
    goto label_0x6376f4;                                        // 0x006376e4: b 0x6376f4
    *(float*)((s0) + 0xd04) = FPU_F0;  // Store float           // 0x006376e8: swc1 $f0, 0xd04($s0)
label_0x6376ec:
    func_005abf00();  // 5abf00                                 // 0x006376ec: jal 0x5abf00
    /* nop */                                                   // 0x006376f0: nop 
label_0x6376f4:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006376f4: lhu $v1, 0x546($s0)
    v1 = v1 & 2;                                                // 0x006376f8: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x637834;                           // 0x006376fc: bnez $v1, 0x637834
    /* nop */                                                   // 0x00637700: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00637704: lbu $v1, 0x54b($s0)
    v0 = 0x14;                                                  // 0x00637708: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x637804;                          // 0x0063770c: beq $v1, $v0, 0x637804
    /* nop */                                                   // 0x00637710: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x00637714: lbu $v1, 0x174($s0)
    v0 = 2;                                                     // 0x00637718: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x637790;                          // 0x0063771c: beq $v1, $v0, 0x637790
    v0 = 3;                                                     // 0x00637720: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x637740;                          // 0x00637724: beq $v1, $v0, 0x637740
    /* nop */                                                   // 0x00637728: nop 
    v0 = 1;                                                     // 0x0063772c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6377cc;                          // 0x00637730: beq $v1, $v0, 0x6377cc
    /* nop */                                                   // 0x00637734: nop 
    goto label_0x6377d0;                                        // 0x00637738: b 0x6377d0
    v0 = *(uint16_t*)((s0) + 0xd94);                            // 0x0063773c: lhu $v0, 0xd94($s0)
label_0x637740:
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x00637740: lwc1 $f1, 0x184($s0)
    v0 = 0x4320 << 16;                                          // 0x00637744: lui $v0, 0x4320
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00637748: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063774c: lwc1 $f2, 0x3c($s0)
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00637750: lw $v0, 0xbbc($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00637754: sub.s $f0, $f1, $f0
    v0 = v0 & 0x80;                                             // 0x00637758: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x637770;                           // 0x0063775c: beqz $v0, 0x637770
    FPU_F1 = FPU_F0 - FPU_F2;                                   // 0x00637760: sub.s $f1, $f0, $f2
    FPU_F0 = FPU_F2 + FPU_F1;                                   // 0x00637764: add.s $f0, $f2, $f1
    goto label_0x6377cc;                                        // 0x00637768: b 0x6377cc
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063776c: swc1 $f0, 0x170($s0)
label_0x637770:
    v0 = 0x4000 << 16;                                          // 0x00637770: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00637774: mtc1 $v0, $f0
    /* nop */                                                   // 0x00637778: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0063777c: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00637780: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00637784: add.s $f0, $f2, $f0
    goto label_0x6377cc;                                        // 0x00637788: b 0x6377cc
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063778c: swc1 $f0, 0x170($s0)
label_0x637790:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00637790: lwc1 $f1, 0x3c($s0)
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00637794: lw $v0, 0xbbc($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00637798: lwc1 $f0, 0x170($s0)
    v0 = v0 & 0x80;                                             // 0x0063779c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x6377b4;                           // 0x006377a0: beqz $v0, 0x6377b4
    FPU_F2 = FPU_F0 - FPU_F1;                                   // 0x006377a4: sub.s $f2, $f0, $f1
    FPU_F0 = FPU_F1 + FPU_F2;                                   // 0x006377a8: add.s $f0, $f1, $f2
    goto label_0x6377cc;                                        // 0x006377ac: b 0x6377cc
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x006377b0: swc1 $f0, 0x170($s0)
label_0x6377b4:
    v0 = 0x4000 << 16;                                          // 0x006377b4: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006377b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006377bc: nop 
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x006377c0: div.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006377c4: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x006377c8: swc1 $f0, 0x170($s0)
label_0x6377cc:
    v0 = *(uint16_t*)((s0) + 0xd94);                            // 0x006377cc: lhu $v0, 0xd94($s0)
label_0x6377d0:
    if (v0 == 0) goto label_0x6377e8;                           // 0x006377d0: beqz $v0, 0x6377e8
    /* nop */                                                   // 0x006377d4: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x006377d8: lhu $v0, 0x546($s0)
    v0 = v0 & 0x4000;                                           // 0x006377dc: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6377f4;                           // 0x006377e0: beqz $v0, 0x6377f4
    a0 = s0 + 0x38;                                             // 0x006377e4: addiu $a0, $s0, 0x38
label_0x6377e8:
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x006377e8: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006377ec: swc1 $f0, 0x3c($s0)
    a0 = s0 + 0x38;                                             // 0x006377f0: addiu $a0, $s0, 0x38
label_0x6377f4:
    func_00546420();  // 546420                                 // 0x006377f4: jal 0x546420
    /* nop */                                                   // 0x006377f8: nop 
    goto label_0x637868;                                        // 0x006377fc: b 0x637868
    *(uint16_t*)((s0) + 0x176) = v0;                            // 0x00637800: sh $v0, 0x176($s0)
label_0x637804:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00637804: lw $v0, 0x34($s0)
    a1 = s0 + 0x175;                                            // 0x00637808: addiu $a1, $s0, 0x175
    a2 = 0xff;                                                  // 0x0063780c: addiu $a2, $zero, 0xff
    s1 = v0 + 0x820;                                            // 0x00637810: addiu $s1, $v0, 0x820
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x00637814: lw $v0, 0x828($v0)
    func_005f2ba0();  // 5f2ba0                                 // 0x00637818: jal 0x5f2ba0
    a0 = v0 + 0x30;                                             // 0x0063781c: addiu $a0, $v0, 0x30
    v0 = *(int32_t*)((s1) + 8);                                 // 0x00637820: lw $v0, 8($s1)
    func_00546420();  // 546420                                 // 0x00637824: jal 0x546420
    a0 = v0 + 0x30;                                             // 0x00637828: addiu $a0, $v0, 0x30
    goto label_0x637868;                                        // 0x0063782c: b 0x637868
    *(uint16_t*)((s0) + 0x176) = v0;                            // 0x00637830: sh $v0, 0x176($s0)
label_0x637834:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00637834: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x00637838: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0063783c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x637868;                           // 0x00637840: beqz $v1, 0x637868
    v1 = a0 & 0x400;                                            // 0x00637844: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x637868;                           // 0x00637848: beqz $v1, 0x637868
    /* nop */                                                   // 0x0063784c: nop 
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x00637850: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00637854: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00637858: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x637868;                         // 0x0063785c: bc1f 0x637868
    /* nop */                                                   // 0x00637860: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00637864: swc1 $f1, 0x3c($s0)
label_0x637868:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x00637868: lbu $a0, 0x174($s0)
    v1 = 3;                                                     // 0x0063786c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x63789c;                          // 0x00637870: beq $a0, $v1, 0x63789c
    v1 = 2;                                                     // 0x00637874: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x637894;                          // 0x00637878: beq $a0, $v1, 0x637894
    /* nop */                                                   // 0x0063787c: nop 
    v1 = 1;                                                     // 0x00637880: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6378a0;                          // 0x00637884: beq $a0, $v1, 0x6378a0
    /* nop */                                                   // 0x00637888: nop 
    goto label_0x6378a4;                                        // 0x0063788c: b 0x6378a4
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00637890: lhu $a1, 0x546($s0)
label_0x637894:
    goto label_0x6378a0;                                        // 0x00637894: b 0x6378a0
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00637898: sb $zero, 0x54f($s0)
label_0x63789c:
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x0063789c: sb $zero, 0x54f($s0)
label_0x6378a0:
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x006378a0: lhu $a1, 0x546($s0)
label_0x6378a4:
    v1 = a1 & 1;                                                // 0x006378a4: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x6378cc;                           // 0x006378a8: beqz $v1, 0x6378cc
    /* nop */                                                   // 0x006378ac: nop 
    if (v1 == 0) goto label_0x637904;                           // 0x006378b0: beqz $v1, 0x637904
    /* nop */                                                   // 0x006378b4: nop 
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006378b8: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x006378bc: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x006378c0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x637904;                           // 0x006378c4: beqz $v1, 0x637904
    /* nop */                                                   // 0x006378c8: nop 
label_0x6378cc:
    v1 = a1 & 2;                                                // 0x006378cc: andi $v1, $a1, 2
    if (v1 != 0) goto label_0x637904;                           // 0x006378d0: bnez $v1, 0x637904
    a0 = s0 + 0x38;                                             // 0x006378d4: addiu $a0, $s0, 0x38
    a1 = s0 + 0x44;                                             // 0x006378d8: addiu $a1, $s0, 0x44
    func_0054b4f0();  // 54b4f0                                 // 0x006378dc: jal 0x54b4f0
    a2 = sp + 0x40;                                             // 0x006378e0: addiu $a2, $sp, 0x40
    v1 = sp + 0x40;                                             // 0x006378e4: addiu $v1, $sp, 0x40
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006378e8: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006378ec: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006378f0: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006378f4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006378f8: swc1 $f1, 0x3c($s0)
    goto label_0x637948;                                        // 0x006378fc: b 0x637948
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00637900: swc1 $f0, 0x40($s0)
label_0x637904:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00637904: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x00637908: lui $v1, 0x100
    v1 = a0 & v1;                                               // 0x0063790c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x637948;                           // 0x00637910: beqz $v1, 0x637948
    v1 = a0 & 0x400;                                            // 0x00637914: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x637948;                           // 0x00637918: beqz $v1, 0x637948
    a0 = s0 + 0x38;                                             // 0x0063791c: addiu $a0, $s0, 0x38
    a1 = s0 + 0x44;                                             // 0x00637920: addiu $a1, $s0, 0x44
    func_0054b4f0();  // 54b4f0                                 // 0x00637924: jal 0x54b4f0
    a2 = sp + 0x30;                                             // 0x00637928: addiu $a2, $sp, 0x30
    v1 = sp + 0x30;                                             // 0x0063792c: addiu $v1, $sp, 0x30
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00637930: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00637934: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00637938: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0063793c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00637940: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00637944: swc1 $f0, 0x40($s0)
label_0x637948:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00637948: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063794c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00637950: lq $s0, 0($sp)
    return;                                                     // 0x00637954: jr $ra
    sp = sp + 0x50;                                             // 0x00637958: addiu $sp, $sp, 0x50
}