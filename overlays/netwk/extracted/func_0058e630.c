void func_0058e630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x0058e630: addiu $sp, $sp, -0xe0
    v1 = 0x100 << 16;                                           // 0x0058e634: lui $v1, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058e638: sd $ra, 0x10($sp)
    if (a0 == v1) goto label_0x5912c8;                          // 0x0058e63c: beq $a0, $v1, 0x5912c8
    *(vec128_t*)(sp) = s0;                                      // 0x0058e640: sq $s0, 0($sp)
    v1 = 0x20 << 16;                                            // 0x0058e644: lui $v1, 0x20
    if (a0 == v1) goto label_0x590e40;                          // 0x0058e648: beq $a0, $v1, 0x590e40
    v1 = 0x10 << 16;                                            // 0x0058e64c: lui $v1, 0x10
    if (a0 == v1) goto label_0x59091c;                          // 0x0058e650: beq $a0, $v1, 0x59091c
    /* nop */                                                   // 0x0058e654: nop 
    v1 = 8 << 16;                                               // 0x0058e658: lui $v1, 8
    if (a0 == v1) goto label_0x5903f8;                          // 0x0058e65c: beq $a0, $v1, 0x5903f8
    v1 = 4 << 16;                                               // 0x0058e660: lui $v1, 4
    if (a0 == v1) goto label_0x5903d0;                          // 0x0058e664: beq $a0, $v1, 0x5903d0
    /* nop */                                                   // 0x0058e668: nop 
    v1 = 2 << 16;                                               // 0x0058e66c: lui $v1, 2
    if (a0 == v1) goto label_0x5903a8;                          // 0x0058e670: beq $a0, $v1, 0x5903a8
    v1 = 1 << 16;                                               // 0x0058e674: lui $v1, 1
    if (a0 == v1) goto label_0x590380;                          // 0x0058e678: beq $a0, $v1, 0x590380
    /* nop */                                                   // 0x0058e67c: nop 
    v1 = 0x400 << 16;                                           // 0x0058e680: lui $v1, 0x400
    if (a0 == v1) goto label_0x590200;                          // 0x0058e684: beq $a0, $v1, 0x590200
    v1 = 0x200 << 16;                                           // 0x0058e688: lui $v1, 0x200
    if (a0 == v1) goto label_0x5901c8;                          // 0x0058e68c: beq $a0, $v1, 0x5901c8
    /* nop */                                                   // 0x0058e690: nop 
    v1 = 0 | 0x8000;                                            // 0x0058e694: ori $v1, $zero, 0x8000
    if (a0 == v1) goto label_0x58fe1c;                          // 0x0058e698: beq $a0, $v1, 0x58fe1c
    v1 = 0x4000;                                                // 0x0058e69c: addiu $v1, $zero, 0x4000
    if (a0 == v1) goto label_0x58fd64;                          // 0x0058e6a0: beq $a0, $v1, 0x58fd64
    /* nop */                                                   // 0x0058e6a4: nop 
    v1 = 0x2000;                                                // 0x0058e6a8: addiu $v1, $zero, 0x2000
    if (a0 == v1) goto label_0x58fccc;                          // 0x0058e6ac: beq $a0, $v1, 0x58fccc
    v1 = 0x1000;                                                // 0x0058e6b0: addiu $v1, $zero, 0x1000
    if (a0 == v1) goto label_0x58fb24;                          // 0x0058e6b4: beq $a0, $v1, 0x58fb24
    /* nop */                                                   // 0x0058e6b8: nop 
    v1 = 0x800;                                                 // 0x0058e6bc: addiu $v1, $zero, 0x800
    if (a0 == v1) goto label_0x58fafc;                          // 0x0058e6c0: beq $a0, $v1, 0x58fafc
    v1 = 0x400;                                                 // 0x0058e6c4: addiu $v1, $zero, 0x400
    if (a0 == v1) goto label_0x58f9a0;                          // 0x0058e6c8: beq $a0, $v1, 0x58f9a0
    /* nop */                                                   // 0x0058e6cc: nop 
    v1 = 0x80 << 16;                                            // 0x0058e6d0: lui $v1, 0x80
    if (a0 == v1) goto label_0x58f730;                          // 0x0058e6d4: beq $a0, $v1, 0x58f730
    v1 = 0x200;                                                 // 0x0058e6d8: addiu $v1, $zero, 0x200
    if (a0 == v1) goto label_0x58f2a8;                          // 0x0058e6dc: beq $a0, $v1, 0x58f2a8
    /* nop */                                                   // 0x0058e6e0: nop 
    v1 = 0x100;                                                 // 0x0058e6e4: addiu $v1, $zero, 0x100
    if (a0 == v1) goto label_0x58ed84;                          // 0x0058e6e8: beq $a0, $v1, 0x58ed84
    v1 = 0x80;                                                  // 0x0058e6ec: addiu $v1, $zero, 0x80
    if (a0 == v1) goto label_0x58e860;                          // 0x0058e6f0: beq $a0, $v1, 0x58e860
    /* nop */                                                   // 0x0058e6f4: nop 
    v1 = 0x40;                                                  // 0x0058e6f8: addiu $v1, $zero, 0x40
    if (a0 == v1) goto label_0x58e838;                          // 0x0058e6fc: beq $a0, $v1, 0x58e838
    v1 = 0x20;                                                  // 0x0058e700: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x58e810;                          // 0x0058e704: beq $a0, $v1, 0x58e810
    /* nop */                                                   // 0x0058e708: nop 
    v1 = 0x10;                                                  // 0x0058e70c: addiu $v1, $zero, 0x10
    if (a0 == v1) goto label_0x58e7e8;                          // 0x0058e710: beq $a0, $v1, 0x58e7e8
    v1 = 8;                                                     // 0x0058e714: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x58e7c0;                          // 0x0058e718: beq $a0, $v1, 0x58e7c0
    /* nop */                                                   // 0x0058e71c: nop 
    v1 = 4;                                                     // 0x0058e720: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x58e798;                          // 0x0058e724: beq $a0, $v1, 0x58e798
    v1 = 2;                                                     // 0x0058e728: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x58e770;                          // 0x0058e72c: beq $a0, $v1, 0x58e770
    /* nop */                                                   // 0x0058e730: nop 
    v1 = 1;                                                     // 0x0058e734: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x58e748;                          // 0x0058e738: beq $a0, $v1, 0x58e748
    /* nop */                                                   // 0x0058e73c: nop 
    goto label_0x591534;                                        // 0x0058e740: b 0x591534
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058e744: ld $ra, 0x10($sp)
label_0x58e748:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e748: jal 0x58e5d0
    a0 = 0;                                                     // 0x0058e74c: move $a0, $zero
    if (v0 == 0) goto label_0x591530;                           // 0x0058e750: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e754: lui $a0, 0x5e
    a1 = 1;                                                     // 0x0058e758: addiu $a1, $zero, 1
    a0 = 0x005e3670;  // a0 + 0x3670                            // 0x0058e75c: addiu $a0, $a0, 0x3670
    func_00591540();  // 591540                                 // 0x0058e760: jal 0x591540
    a2 = 0;                                                     // 0x0058e764: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e768: b 0x591530
    /* nop */                                                   // 0x0058e76c: nop 
label_0x58e770:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e770: jal 0x58e5d0
    a0 = v1;                                                    // 0x0058e774: move $a0, $v1
    if (v0 == 0) goto label_0x591530;                           // 0x0058e778: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e77c: lui $a0, 0x5e
    a1 = 2;                                                     // 0x0058e780: addiu $a1, $zero, 2
    a0 = 0x005e3690;  // a0 + 0x3690                            // 0x0058e784: addiu $a0, $a0, 0x3690
    func_00591540();  // 591540                                 // 0x0058e788: jal 0x591540
    a2 = 0;                                                     // 0x0058e78c: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e790: b 0x591530
    /* nop */                                                   // 0x0058e794: nop 
label_0x58e798:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e798: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058e79c: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058e7a0: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e7a4: lui $a0, 0x5e
    a1 = 3;                                                     // 0x0058e7a8: addiu $a1, $zero, 3
    a0 = 0x005e3760;  // a0 + 0x3760                            // 0x0058e7ac: addiu $a0, $a0, 0x3760
    func_00591540();  // 591540                                 // 0x0058e7b0: jal 0x591540
    a2 = 0;                                                     // 0x0058e7b4: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e7b8: b 0x591530
    /* nop */                                                   // 0x0058e7bc: nop 
label_0x58e7c0:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e7c0: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058e7c4: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058e7c8: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e7cc: lui $a0, 0x5e
    a1 = 3;                                                     // 0x0058e7d0: addiu $a1, $zero, 3
    a0 = 0x005e3950;  // a0 + 0x3950                            // 0x0058e7d4: addiu $a0, $a0, 0x3950
    func_00591540();  // 591540                                 // 0x0058e7d8: jal 0x591540
    a2 = 0;                                                     // 0x0058e7dc: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e7e0: b 0x591530
    /* nop */                                                   // 0x0058e7e4: nop 
label_0x58e7e8:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e7e8: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058e7ec: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058e7f0: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e7f4: lui $a0, 0x5e
    a1 = 3;                                                     // 0x0058e7f8: addiu $a1, $zero, 3
    a0 = 0x005e3990;  // a0 + 0x3990                            // 0x0058e7fc: addiu $a0, $a0, 0x3990
    func_00591540();  // 591540                                 // 0x0058e800: jal 0x591540
    a2 = 0;                                                     // 0x0058e804: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e808: b 0x591530
    /* nop */                                                   // 0x0058e80c: nop 
label_0x58e810:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e810: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058e814: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058e818: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e81c: lui $a0, 0x5e
    a1 = 3;                                                     // 0x0058e820: addiu $a1, $zero, 3
    a0 = 0x005e3b10;  // a0 + 0x3b10                            // 0x0058e824: addiu $a0, $a0, 0x3b10
    func_00591540();  // 591540                                 // 0x0058e828: jal 0x591540
    a2 = 0;                                                     // 0x0058e82c: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e830: b 0x591530
    /* nop */                                                   // 0x0058e834: nop 
label_0x58e838:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e838: jal 0x58e5d0
    a0 = 7;                                                     // 0x0058e83c: addiu $a0, $zero, 7
    if (v0 == 0) goto label_0x591530;                           // 0x0058e840: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058e844: lui $a0, 0x5e
    a1 = 1;                                                     // 0x0058e848: addiu $a1, $zero, 1
    a0 = 0x005e3af0;  // a0 + 0x3af0                            // 0x0058e84c: addiu $a0, $a0, 0x3af0
    func_00591540();  // 591540                                 // 0x0058e850: jal 0x591540
    a2 = 0;                                                     // 0x0058e854: move $a2, $zero
    goto label_0x591530;                                        // 0x0058e858: b 0x591530
    /* nop */                                                   // 0x0058e85c: nop 
label_0x58e860:
    func_0058e5d0();  // 58e5d0                                 // 0x0058e860: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058e864: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058e868: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058e86c: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058e870: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058e874: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058e878: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058e87c: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058e880: addiu $a0, $sp, 0x20
    a1 = 0x005e3720;  // a1 + 0x3720                            // 0x0058e884: addiu $a1, $a1, 0x3720
    func_00107ab8();  // 107ab8                                 // 0x0058e888: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x0058e88c: addiu $a2, $zero, 0x3c
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e890: lw $v1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x0058e894: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x0058e898: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x0058e89c: lui $a1, 0x5e
    a0 = 0x5e << 16;                                            // 0x0058e8a0: lui $a0, 0x5e
    a3 = 0x005e3b70;  // a3 + 0x3b70                            // 0x0058e8a4: addiu $a3, $a3, 0x3b70
    a2 = 0x005e3b74;  // a2 + 0x3b74                            // 0x0058e8a8: addiu $a2, $a2, 0x3b74
    a1 = 0x005e3b7c;  // a1 + 0x3b7c                            // 0x0058e8ac: addiu $a1, $a1, 0x3b7c
    a0 = 0x005e3b78;  // a0 + 0x3b78                            // 0x0058e8b0: addiu $a0, $a0, 0x3b78
    t0 = *(uint8_t*)((v1) + 0x34);                              // 0x0058e8b4: lbu $t0, 0x34($v1)
    t0 = t0 << 4;                                               // 0x0058e8b8: sll $t0, $t0, 4
    a3 = a3 + t0;                                               // 0x0058e8bc: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x0058e8c0: lw $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x0058e8c4: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((v1) + 0x34);                              // 0x0058e8c8: lbu $a3, 0x34($v1)
    a3 = a3 << 4;                                               // 0x0058e8cc: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x0058e8d0: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x0058e8d4: lw $a2, 0($a2)
    *(uint16_t*)((sp) + 0x34) = a2;                             // 0x0058e8d8: sh $a2, 0x34($sp)
    a2 = *(uint8_t*)((v1) + 0x34);                              // 0x0058e8dc: lbu $a2, 0x34($v1)
    a2 = a2 << 4;                                               // 0x0058e8e0: sll $a2, $a2, 4
    a1 = a1 + a2;                                               // 0x0058e8e4: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x0058e8e8: lw $a1, 0($a1)
    *(uint16_t*)((sp) + 0x38) = a1;                             // 0x0058e8ec: sh $a1, 0x38($sp)
    a1 = *(uint8_t*)((v1) + 0x34);                              // 0x0058e8f0: lbu $a1, 0x34($v1)
    a1 = a1 << 4;                                               // 0x0058e8f4: sll $a1, $a1, 4
    a0 = a0 + a1;                                               // 0x0058e8f8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0058e8fc: lw $a0, 0($a0)
    *(uint16_t*)((sp) + 0x48) = a0;                             // 0x0058e900: sh $a0, 0x48($sp)
    a0 = *(uint8_t*)((v1) + 0x35);                              // 0x0058e904: lbu $a0, 0x35($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x0058e908: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x591530;                           // 0x0058e90c: beqz $at, 0x591530
    a1 = 0x5f << 16;                                            // 0x0058e910: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x0058e914: sll $a0, $a0, 2
    a1 = 0x005f4000;  // a1 + 0x4000                            // 0x0058e918: addiu $a1, $a1, 0x4000
    a0 = a0 + a1;                                               // 0x0058e91c: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0058e920: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x0058e924: jr $a0
    /* nop */                                                   // 0x0058e928: nop 
label_0x58e92c:
    v1 = *(uint8_t*)((v1) + 0x29);                              // 0x0058e92c: lbu $v1, 0x29($v1)
    if (v1 == 0) goto label_0x58e944;                           // 0x0058e930: beqz $v1, 0x58e944
    a0 = sp + 0x20;                                             // 0x0058e934: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e938: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e93c: jal 0x591540
    a2 = 0x42;                                                  // 0x0058e940: addiu $a2, $zero, 0x42
label_0x58e944:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e944: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058e948: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x29);                              // 0x0058e94c: lbu $a0, 0x29($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058e950: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058e954: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e958: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e95c: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058e960: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058e964: b 0x591530
    /* nop */                                                   // 0x0058e968: nop 
label_0x58e96c:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058e96c: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58e984;                           // 0x0058e970: beqz $v1, 0x58e984
    a0 = sp + 0x20;                                             // 0x0058e974: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e978: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e97c: jal 0x591540
    a2 = -0x58;                                                 // 0x0058e980: addiu $a2, $zero, -0x58
label_0x58e984:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e984: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058e988: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058e98c: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58e9a4;                          // 0x0058e990: beq $a0, $v1, 0x58e9a4
    a0 = sp + 0x20;                                             // 0x0058e994: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e998: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e99c: jal 0x591540
    a2 = -0x34;                                                 // 0x0058e9a0: addiu $a2, $zero, -0x34
label_0x58e9a4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e9a4: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058e9a8: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058e9ac: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58e9c4;                          // 0x0058e9b0: beq $a0, $v1, 0x58e9c4
    a0 = sp + 0x20;                                             // 0x0058e9b4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e9b8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e9bc: jal 0x591540
    a2 = -0x10;                                                 // 0x0058e9c0: addiu $a2, $zero, -0x10
label_0x58e9c4:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e9c4: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x0058e9c8: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058e9cc: lh $v1, 8($v1)
    if (v1 == a1) goto label_0x591530;                          // 0x0058e9d0: beq $v1, $a1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058e9d4: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x0058e9d8: jal 0x591540
    a2 = 0x14;                                                  // 0x0058e9dc: addiu $a2, $zero, 0x14
    goto label_0x591530;                                        // 0x0058e9e0: b 0x591530
    /* nop */                                                   // 0x0058e9e4: nop 
label_0x58e9e8:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058e9e8: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58ea00;                           // 0x0058e9ec: beqz $v1, 0x58ea00
    a0 = sp + 0x20;                                             // 0x0058e9f0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058e9f4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058e9f8: jal 0x591540
    a2 = -0x58;                                                 // 0x0058e9fc: addiu $a2, $zero, -0x58
label_0x58ea00:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ea00: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ea04: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ea08: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58ea20;                          // 0x0058ea0c: beq $a0, $v1, 0x58ea20
    a0 = sp + 0x20;                                             // 0x0058ea10: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ea14: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ea18: jal 0x591540
    a2 = -0x10;                                                 // 0x0058ea1c: addiu $a2, $zero, -0x10
label_0x58ea20:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ea20: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058ea24: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ea28: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ea2c: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ea30: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ea34: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ea38: jal 0x591540
    a2 = 0x38;                                                  // 0x0058ea3c: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x0058ea40: b 0x591530
    /* nop */                                                   // 0x0058ea44: nop 
label_0x58ea48:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058ea48: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58ea60;                           // 0x0058ea4c: beqz $v1, 0x58ea60
    a0 = sp + 0x20;                                             // 0x0058ea50: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ea54: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ea58: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ea5c: addiu $a2, $zero, 0x6e
label_0x58ea60:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ea60: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ea64: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ea68: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ea6c: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ea70: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ea74: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ea78: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058ea7c: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058ea80: b 0x591530
    /* nop */                                                   // 0x0058ea84: nop 
label_0x58ea88:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058ea88: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58eaa0;                           // 0x0058ea8c: beqz $v1, 0x58eaa0
    a0 = sp + 0x20;                                             // 0x0058ea90: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ea94: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ea98: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ea9c: addiu $a2, $zero, 0x42
label_0x58eaa0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eaa0: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058eaa4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058eaa8: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058eaac: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058eab0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eab4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eab8: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058eabc: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058eac0: b 0x591530
    /* nop */                                                   // 0x0058eac4: nop 
label_0x58eac8:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058eac8: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58eae0;                           // 0x0058eacc: beqz $v1, 0x58eae0
    a0 = sp + 0x20;                                             // 0x0058ead0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ead4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ead8: jal 0x591540
    a2 = -0x58;                                                 // 0x0058eadc: addiu $a2, $zero, -0x58
label_0x58eae0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eae0: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058eae4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eae8: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58eb00;                          // 0x0058eaec: beq $a0, $v1, 0x58eb00
    a0 = sp + 0x20;                                             // 0x0058eaf0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eaf4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eaf8: jal 0x591540
    a2 = -0x34;                                                 // 0x0058eafc: addiu $a2, $zero, -0x34
label_0x58eb00:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eb00: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058eb04: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eb08: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58eb20;                          // 0x0058eb0c: beq $a0, $v1, 0x58eb20
    a0 = sp + 0x20;                                             // 0x0058eb10: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eb14: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eb18: jal 0x591540
    a2 = -0x10;                                                 // 0x0058eb1c: addiu $a2, $zero, -0x10
label_0x58eb20:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eb20: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x0058eb24: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058eb28: lh $v1, 8($v1)
    if (v1 == a1) goto label_0x58eb3c;                          // 0x0058eb2c: beq $v1, $a1, 0x58eb3c
    a0 = sp + 0x20;                                             // 0x0058eb30: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x0058eb34: jal 0x591540
    a2 = 0x14;                                                  // 0x0058eb38: addiu $a2, $zero, 0x14
label_0x58eb3c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eb3c: lw $a0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x0058eb40: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eb44: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058eb48: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058eb4c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eb50: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eb54: jal 0x591540
    a2 = 0x38;                                                  // 0x0058eb58: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x0058eb5c: b 0x591530
    /* nop */                                                   // 0x0058eb60: nop 
label_0x58eb64:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058eb64: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58eb7c;                           // 0x0058eb68: beqz $v1, 0x58eb7c
    a0 = sp + 0x20;                                             // 0x0058eb6c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eb70: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eb74: jal 0x591540
    a2 = 0x42;                                                  // 0x0058eb78: addiu $a2, $zero, 0x42
label_0x58eb7c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eb7c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058eb80: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eb84: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x58eb9c;                          // 0x0058eb88: beq $a0, $v1, 0x58eb9c
    a0 = sp + 0x20;                                             // 0x0058eb8c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eb90: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eb94: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058eb98: addiu $a2, $zero, 0x6e
label_0x58eb9c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eb9c: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058eba0: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eba4: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058eba8: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ebac: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ebb0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ebb4: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058ebb8: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058ebbc: b 0x591530
    /* nop */                                                   // 0x0058ebc0: nop 
label_0x58ebc4:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058ebc4: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58ebdc;                           // 0x0058ebc8: beqz $v1, 0x58ebdc
    a0 = sp + 0x20;                                             // 0x0058ebcc: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ebd0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ebd4: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ebd8: addiu $a2, $zero, 0x42
label_0x58ebdc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ebdc: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ebe0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ebe4: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x58ebfc;                          // 0x0058ebe8: beq $a0, $v1, 0x58ebfc
    a0 = sp + 0x20;                                             // 0x0058ebec: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ebf0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ebf4: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ebf8: addiu $a2, $zero, 0x6e
label_0x58ebfc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ebfc: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058ec00: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ec04: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ec08: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ec0c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ec10: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ec14: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058ec18: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058ec1c: b 0x591530
    /* nop */                                                   // 0x0058ec20: nop 
label_0x58ec24:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058ec24: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58ec3c;                           // 0x0058ec28: beqz $v1, 0x58ec3c
    a0 = sp + 0x20;                                             // 0x0058ec2c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ec30: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ec34: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ec38: addiu $a2, $zero, 0x6e
label_0x58ec3c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ec3c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ec40: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ec44: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ec48: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ec4c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ec50: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ec54: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058ec58: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058ec5c: b 0x591530
    /* nop */                                                   // 0x0058ec60: nop 
label_0x58ec64:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058ec64: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x58ec7c;                           // 0x0058ec68: beqz $v1, 0x58ec7c
    a0 = sp + 0x20;                                             // 0x0058ec6c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ec70: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ec74: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ec78: addiu $a2, $zero, 0x42
label_0x58ec7c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ec7c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ec80: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ec84: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ec88: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ec8c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ec90: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ec94: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ec98: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058ec9c: b 0x591530
    /* nop */                                                   // 0x0058eca0: nop 
label_0x58eca4:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058eca4: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58ecbc;                           // 0x0058eca8: beqz $v1, 0x58ecbc
    a0 = sp + 0x20;                                             // 0x0058ecac: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ecb0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ecb4: jal 0x591540
    a2 = -0x42;                                                 // 0x0058ecb8: addiu $a2, $zero, -0x42
label_0x58ecbc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ecbc: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ecc0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ecc4: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ecc8: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058eccc: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ecd0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ecd4: jal 0x591540
    a2 = -0x16;                                                 // 0x0058ecd8: addiu $a2, $zero, -0x16
    goto label_0x591530;                                        // 0x0058ecdc: b 0x591530
    /* nop */                                                   // 0x0058ece0: nop 
label_0x58ece4:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058ece4: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58ecfc;                           // 0x0058ece8: beqz $v1, 0x58ecfc
    a0 = sp + 0x20;                                             // 0x0058ecec: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ecf0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ecf4: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ecf8: addiu $a2, $zero, 0x42
label_0x58ecfc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ecfc: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ed00: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ed04: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ed08: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ed0c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ed10: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ed14: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ed18: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058ed1c: b 0x591530
    /* nop */                                                   // 0x0058ed20: nop 
label_0x58ed24:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058ed24: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x58ed3c;                           // 0x0058ed28: beqz $v1, 0x58ed3c
    a0 = sp + 0x20;                                             // 0x0058ed2c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ed30: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ed34: jal 0x591540
    a2 = 0x16;                                                  // 0x0058ed38: addiu $a2, $zero, 0x16
label_0x58ed3c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ed3c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ed40: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ed44: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x58ed5c;                          // 0x0058ed48: beq $a0, $v1, 0x58ed5c
    a0 = sp + 0x20;                                             // 0x0058ed4c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ed50: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ed54: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ed58: addiu $a2, $zero, 0x42
label_0x58ed5c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ed5c: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058ed60: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058ed64: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x0058ed68: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ed6c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ed70: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ed74: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ed78: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058ed7c: b 0x591530
    /* nop */                                                   // 0x0058ed80: nop 
label_0x58ed84:
    func_0058e5d0();  // 58e5d0                                 // 0x0058ed84: jal 0x58e5d0
    a0 = 2;                                                     // 0x0058ed88: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x0058ed8c: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ed90: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058ed94: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058ed98: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058ed9c: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058eda0: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058eda4: addiu $a0, $sp, 0x20
    a1 = 0x005e36e0;  // a1 + 0x36e0                            // 0x0058eda8: addiu $a1, $a1, 0x36e0
    func_00107ab8();  // 107ab8                                 // 0x0058edac: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x0058edb0: addiu $a2, $zero, 0x3c
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058edb4: lw $v1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x0058edb8: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x0058edbc: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x0058edc0: lui $a1, 0x5e
    a0 = 0x5e << 16;                                            // 0x0058edc4: lui $a0, 0x5e
    a3 = 0x005e3b70;  // a3 + 0x3b70                            // 0x0058edc8: addiu $a3, $a3, 0x3b70
    a2 = 0x005e3b74;  // a2 + 0x3b74                            // 0x0058edcc: addiu $a2, $a2, 0x3b74
    a1 = 0x005e3b7c;  // a1 + 0x3b7c                            // 0x0058edd0: addiu $a1, $a1, 0x3b7c
    a0 = 0x005e3b78;  // a0 + 0x3b78                            // 0x0058edd4: addiu $a0, $a0, 0x3b78
    t0 = *(uint8_t*)((v1) + 0x34);                              // 0x0058edd8: lbu $t0, 0x34($v1)
    t0 = t0 << 4;                                               // 0x0058eddc: sll $t0, $t0, 4
    a3 = a3 + t0;                                               // 0x0058ede0: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x0058ede4: lw $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x0058ede8: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((v1) + 0x34);                              // 0x0058edec: lbu $a3, 0x34($v1)
    a3 = a3 << 4;                                               // 0x0058edf0: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x0058edf4: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x0058edf8: lw $a2, 0($a2)
    *(uint16_t*)((sp) + 0x34) = a2;                             // 0x0058edfc: sh $a2, 0x34($sp)
    a2 = *(uint8_t*)((v1) + 0x34);                              // 0x0058ee00: lbu $a2, 0x34($v1)
    a2 = a2 << 4;                                               // 0x0058ee04: sll $a2, $a2, 4
    a1 = a1 + a2;                                               // 0x0058ee08: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x0058ee0c: lw $a1, 0($a1)
    *(uint16_t*)((sp) + 0x38) = a1;                             // 0x0058ee10: sh $a1, 0x38($sp)
    a1 = *(uint8_t*)((v1) + 0x34);                              // 0x0058ee14: lbu $a1, 0x34($v1)
    a1 = a1 << 4;                                               // 0x0058ee18: sll $a1, $a1, 4
    a0 = a0 + a1;                                               // 0x0058ee1c: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0058ee20: lw $a0, 0($a0)
    *(uint16_t*)((sp) + 0x48) = a0;                             // 0x0058ee24: sh $a0, 0x48($sp)
    a0 = *(uint8_t*)((v1) + 0x35);                              // 0x0058ee28: lbu $a0, 0x35($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x0058ee2c: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x591530;                           // 0x0058ee30: beqz $at, 0x591530
    a1 = 0x5f << 16;                                            // 0x0058ee34: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x0058ee38: sll $a0, $a0, 2
    a1 = 0x005f3fc0;  // a1 + 0x3fc0                            // 0x0058ee3c: addiu $a1, $a1, 0x3fc0
    a0 = a0 + a1;                                               // 0x0058ee40: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0058ee44: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x0058ee48: jr $a0
    /* nop */                                                   // 0x0058ee4c: nop 
label_0x58ee50:
    v1 = *(uint8_t*)((v1) + 0x29);                              // 0x0058ee50: lbu $v1, 0x29($v1)
    if (v1 != 0) goto label_0x58ee68;                           // 0x0058ee54: bnez $v1, 0x58ee68
    a0 = sp + 0x20;                                             // 0x0058ee58: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ee5c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ee60: jal 0x591540
    a2 = 0x42;                                                  // 0x0058ee64: addiu $a2, $zero, 0x42
label_0x58ee68:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ee68: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ee6c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x29);                              // 0x0058ee70: lbu $a0, 0x29($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058ee74: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ee78: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ee7c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ee80: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ee84: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058ee88: b 0x591530
    /* nop */                                                   // 0x0058ee8c: nop 
label_0x58ee90:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058ee90: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58eea8;                           // 0x0058ee94: bnez $v1, 0x58eea8
    a0 = sp + 0x20;                                             // 0x0058ee98: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ee9c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eea0: jal 0x591540
    a2 = -0x58;                                                 // 0x0058eea4: addiu $a2, $zero, -0x58
label_0x58eea8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eea8: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058eeac: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eeb0: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58eec8;                          // 0x0058eeb4: bne $a0, $v1, 0x58eec8
    a0 = sp + 0x20;                                             // 0x0058eeb8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eebc: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eec0: jal 0x591540
    a2 = -0x34;                                                 // 0x0058eec4: addiu $a2, $zero, -0x34
label_0x58eec8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eec8: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058eecc: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058eed0: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58eee8;                          // 0x0058eed4: bne $a0, $v1, 0x58eee8
    a0 = sp + 0x20;                                             // 0x0058eed8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eedc: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058eee0: jal 0x591540
    a2 = -0x10;                                                 // 0x0058eee4: addiu $a2, $zero, -0x10
label_0x58eee8:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058eee8: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x0058eeec: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058eef0: lh $v1, 8($v1)
    if (v1 != a1) goto label_0x591530;                          // 0x0058eef4: bne $v1, $a1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058eef8: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x0058eefc: jal 0x591540
    a2 = 0x14;                                                  // 0x0058ef00: addiu $a2, $zero, 0x14
    goto label_0x591530;                                        // 0x0058ef04: b 0x591530
    /* nop */                                                   // 0x0058ef08: nop 
label_0x58ef0c:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058ef0c: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58ef24;                           // 0x0058ef10: bnez $v1, 0x58ef24
    a0 = sp + 0x20;                                             // 0x0058ef14: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ef18: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ef1c: jal 0x591540
    a2 = -0x58;                                                 // 0x0058ef20: addiu $a2, $zero, -0x58
label_0x58ef24:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ef24: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ef28: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ef2c: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58ef44;                          // 0x0058ef30: bne $a0, $v1, 0x58ef44
    a0 = sp + 0x20;                                             // 0x0058ef34: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ef38: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ef3c: jal 0x591540
    a2 = -0x10;                                                 // 0x0058ef40: addiu $a2, $zero, -0x10
label_0x58ef44:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ef44: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058ef48: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ef4c: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058ef50: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ef54: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ef58: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ef5c: jal 0x591540
    a2 = 0x38;                                                  // 0x0058ef60: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x0058ef64: b 0x591530
    /* nop */                                                   // 0x0058ef68: nop 
label_0x58ef6c:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058ef6c: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58ef84;                           // 0x0058ef70: bnez $v1, 0x58ef84
    a0 = sp + 0x20;                                             // 0x0058ef74: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ef78: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ef7c: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058ef80: addiu $a2, $zero, 0x6e
label_0x58ef84:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ef84: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058ef88: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058ef8c: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058ef90: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058ef94: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058ef98: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058ef9c: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058efa0: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058efa4: b 0x591530
    /* nop */                                                   // 0x0058efa8: nop 
label_0x58efac:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058efac: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58efc4;                           // 0x0058efb0: bnez $v1, 0x58efc4
    a0 = sp + 0x20;                                             // 0x0058efb4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058efb8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058efbc: jal 0x591540
    a2 = 0x42;                                                  // 0x0058efc0: addiu $a2, $zero, 0x42
label_0x58efc4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058efc4: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058efc8: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058efcc: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058efd0: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058efd4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058efd8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058efdc: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058efe0: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058efe4: b 0x591530
    /* nop */                                                   // 0x0058efe8: nop 
label_0x58efec:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058efec: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58f004;                           // 0x0058eff0: bnez $v1, 0x58f004
    a0 = sp + 0x20;                                             // 0x0058eff4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058eff8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058effc: jal 0x591540
    a2 = -0x58;                                                 // 0x0058f000: addiu $a2, $zero, -0x58
label_0x58f004:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f004: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f008: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f00c: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58f024;                          // 0x0058f010: bne $a0, $v1, 0x58f024
    a0 = sp + 0x20;                                             // 0x0058f014: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f018: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f01c: jal 0x591540
    a2 = -0x34;                                                 // 0x0058f020: addiu $a2, $zero, -0x34
label_0x58f024:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f024: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f028: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f02c: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58f044;                          // 0x0058f030: bne $a0, $v1, 0x58f044
    a0 = sp + 0x20;                                             // 0x0058f034: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f038: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f03c: jal 0x591540
    a2 = -0x10;                                                 // 0x0058f040: addiu $a2, $zero, -0x10
label_0x58f044:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f044: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x0058f048: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058f04c: lh $v1, 8($v1)
    if (v1 != a1) goto label_0x58f060;                          // 0x0058f050: bne $v1, $a1, 0x58f060
    a0 = sp + 0x20;                                             // 0x0058f054: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x0058f058: jal 0x591540
    a2 = 0x14;                                                  // 0x0058f05c: addiu $a2, $zero, 0x14
label_0x58f060:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f060: lw $a0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x0058f064: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f068: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f06c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f070: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f074: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f078: jal 0x591540
    a2 = 0x38;                                                  // 0x0058f07c: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x0058f080: b 0x591530
    /* nop */                                                   // 0x0058f084: nop 
label_0x58f088:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058f088: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58f0a0;                           // 0x0058f08c: bnez $v1, 0x58f0a0
    a0 = sp + 0x20;                                             // 0x0058f090: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f094: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f098: jal 0x591540
    a2 = 0x42;                                                  // 0x0058f09c: addiu $a2, $zero, 0x42
label_0x58f0a0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f0a0: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f0a4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f0a8: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x58f0c0;                          // 0x0058f0ac: bne $a0, $v1, 0x58f0c0
    a0 = sp + 0x20;                                             // 0x0058f0b0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f0b4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f0b8: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f0bc: addiu $a2, $zero, 0x6e
label_0x58f0c0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f0c0: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f0c4: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f0c8: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f0cc: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f0d0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f0d4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f0d8: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058f0dc: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058f0e0: b 0x591530
    /* nop */                                                   // 0x0058f0e4: nop 
label_0x58f0e8:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058f0e8: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58f100;                           // 0x0058f0ec: bnez $v1, 0x58f100
    a0 = sp + 0x20;                                             // 0x0058f0f0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f0f4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f0f8: jal 0x591540
    a2 = 0x42;                                                  // 0x0058f0fc: addiu $a2, $zero, 0x42
label_0x58f100:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f100: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f104: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f108: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x58f120;                          // 0x0058f10c: bne $a0, $v1, 0x58f120
    a0 = sp + 0x20;                                             // 0x0058f110: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f114: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f118: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f11c: addiu $a2, $zero, 0x6e
label_0x58f120:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f120: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f124: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f128: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f12c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f130: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f134: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f138: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058f13c: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058f140: b 0x591530
    /* nop */                                                   // 0x0058f144: nop 
label_0x58f148:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058f148: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58f160;                           // 0x0058f14c: bnez $v1, 0x58f160
    a0 = sp + 0x20;                                             // 0x0058f150: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f154: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f158: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f15c: addiu $a2, $zero, 0x6e
label_0x58f160:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f160: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f164: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f168: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f16c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f170: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f174: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f178: jal 0x591540
    a2 = 0x9a;                                                  // 0x0058f17c: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x0058f180: b 0x591530
    /* nop */                                                   // 0x0058f184: nop 
label_0x58f188:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x0058f188: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x58f1a0;                           // 0x0058f18c: bnez $v1, 0x58f1a0
    a0 = sp + 0x20;                                             // 0x0058f190: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f194: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f198: jal 0x591540
    a2 = 0x42;                                                  // 0x0058f19c: addiu $a2, $zero, 0x42
label_0x58f1a0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f1a0: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f1a4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0058f1a8: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f1ac: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f1b0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f1b4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f1b8: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f1bc: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058f1c0: b 0x591530
    /* nop */                                                   // 0x0058f1c4: nop 
label_0x58f1c8:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058f1c8: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58f1e0;                           // 0x0058f1cc: bnez $v1, 0x58f1e0
    a0 = sp + 0x20;                                             // 0x0058f1d0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f1d4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f1d8: jal 0x591540
    a2 = -0x42;                                                 // 0x0058f1dc: addiu $a2, $zero, -0x42
label_0x58f1e0:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f1e0: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f1e4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f1e8: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f1ec: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f1f0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f1f4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f1f8: jal 0x591540
    a2 = -0x16;                                                 // 0x0058f1fc: addiu $a2, $zero, -0x16
    goto label_0x591530;                                        // 0x0058f200: b 0x591530
    /* nop */                                                   // 0x0058f204: nop 
label_0x58f208:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058f208: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58f220;                           // 0x0058f20c: bnez $v1, 0x58f220
    a0 = sp + 0x20;                                             // 0x0058f210: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f214: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f218: jal 0x591540
    a2 = 0x42;                                                  // 0x0058f21c: addiu $a2, $zero, 0x42
label_0x58f220:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f220: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f224: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f228: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f22c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f230: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f234: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f238: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f23c: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058f240: b 0x591530
    /* nop */                                                   // 0x0058f244: nop 
label_0x58f248:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0058f248: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x58f260;                           // 0x0058f24c: bnez $v1, 0x58f260
    a0 = sp + 0x20;                                             // 0x0058f250: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f254: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f258: jal 0x591540
    a2 = 0x16;                                                  // 0x0058f25c: addiu $a2, $zero, 0x16
label_0x58f260:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f260: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f264: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f268: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x58f280;                          // 0x0058f26c: bne $a0, $v1, 0x58f280
    a0 = sp + 0x20;                                             // 0x0058f270: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f274: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f278: jal 0x591540
    a2 = 0x42;                                                  // 0x0058f27c: addiu $a2, $zero, 0x42
label_0x58f280:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f280: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f284: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0058f288: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x0058f28c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f290: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0058f294: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0058f298: jal 0x591540
    a2 = 0x6e;                                                  // 0x0058f29c: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x0058f2a0: b 0x591530
    /* nop */                                                   // 0x0058f2a4: nop 
label_0x58f2a8:
    func_0058e5d0();  // 58e5d0                                 // 0x0058f2a8: jal 0x58e5d0
    a0 = 1;                                                     // 0x0058f2ac: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x591530;                           // 0x0058f2b0: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f2b4: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058f2b8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058f2bc: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058f2c0: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058f2c4: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058f2c8: addiu $a0, $sp, 0x20
    a1 = 0x005e36c0;  // a1 + 0x36c0                            // 0x0058f2cc: addiu $a1, $a1, 0x36c0
    func_00107ab8();  // 107ab8                                 // 0x0058f2d0: jal 0x107ab8
    a2 = 0x14;                                                  // 0x0058f2d4: addiu $a2, $zero, 0x14
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f2d8: lw $a0, -0x5c0c($gp)
    a2 = 0x5e << 16;                                            // 0x0058f2dc: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x0058f2e0: lui $a1, 0x5e
    a2 = 0x005e3bb8;  // a2 + 0x3bb8                            // 0x0058f2e4: addiu $a2, $a2, 0x3bb8
    a1 = 0x005e3bba;  // a1 + 0x3bba                            // 0x0058f2e8: addiu $a1, $a1, 0x3bba
    a3 = *(uint8_t*)((a0) + 0x34);                              // 0x0058f2ec: lbu $a3, 0x34($a0)
    a3 = a3 << 2;                                               // 0x0058f2f0: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0058f2f4: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x0058f2f8: lh $a2, 0($a2)
    *(uint16_t*)((sp) + 0x20) = a2;                             // 0x0058f2fc: sh $a2, 0x20($sp)
    a2 = *(uint8_t*)((a0) + 0x34);                              // 0x0058f300: lbu $a2, 0x34($a0)
    a2 = a2 << 2;                                               // 0x0058f304: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x0058f308: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0058f30c: lh $a1, 0($a1)
    *(uint16_t*)((sp) + 0x24) = a1;                             // 0x0058f310: sh $a1, 0x24($sp)
    a1 = *(uint8_t*)((a0) + 0x2b);                              // 0x0058f314: lbu $a1, 0x2b($a0)
    at = (a1 < 8) ? 1 : 0;                                      // 0x0058f318: slti $at, $a1, 8
    if (at == 0) goto label_0x58f370;                           // 0x0058f31c: beqz $at, 0x58f370
    v1 = a0 + 0x2b;                                             // 0x0058f320: addiu $v1, $a0, 0x2b
    at = 0x5e << 16;                                            // 0x0058f324: lui $at, 0x5e
    t0 = g_005e36c8;  // Global at 0x005e36c8                   // 0x0058f328: lhu $t0, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x0058f32c: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x28) = t0;                             // 0x0058f330: sh $t0, 0x28($sp)
    a3 = g_005e36cc;  // Global at 0x005e36cc                   // 0x0058f334: lhu $a3, 0x36cc($at)
    *(uint16_t*)((sp) + 0x2c) = a3;                             // 0x0058f338: sh $a3, 0x2c($sp)
    at = 0x5e << 16;                                            // 0x0058f33c: lui $at, 0x5e
    a3 = *(uint8_t*)(v1);                                       // 0x0058f340: lbu $a3, 0($v1)
    a2 = g_005e36ca;  // Global at 0x005e36ca                   // 0x0058f344: lhu $a2, 0x36ca($at)
    a3 = a3 << 5;                                               // 0x0058f348: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x0058f34c: addu $a2, $a2, $a3
    at = 0x5e << 16;                                            // 0x0058f350: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2a) = a2;                             // 0x0058f354: sh $a2, 0x2a($sp)
    v1 = *(uint8_t*)(v1);                                       // 0x0058f358: lbu $v1, 0($v1)
    a1 = g_005e36ce;  // Global at 0x005e36ce                   // 0x0058f35c: lhu $a1, 0x36ce($at)
    v1 = v1 << 5;                                               // 0x0058f360: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x0058f364: addu $v1, $a1, $v1
    goto label_0x58f3c8;                                        // 0x0058f368: b 0x58f3c8
    *(uint16_t*)((sp) + 0x2e) = v1;                             // 0x0058f36c: sh $v1, 0x2e($sp)
label_0x58f370:
    at = 0x5e << 16;                                            // 0x0058f370: lui $at, 0x5e
    t0 = g_005e36c8;  // Global at 0x005e36c8                   // 0x0058f374: lhu $t0, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x0058f378: lui $at, 0x5e
    t0 = t0 + 0x80;                                             // 0x0058f37c: addiu $t0, $t0, 0x80
    a3 = g_005e36cc;  // Global at 0x005e36cc                   // 0x0058f380: lhu $a3, 0x36cc($at)
    *(uint16_t*)((sp) + 0x28) = t0;                             // 0x0058f384: sh $t0, 0x28($sp)
    a3 = a3 + 0x80;                                             // 0x0058f388: addiu $a3, $a3, 0x80
    at = 0x5e << 16;                                            // 0x0058f38c: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2c) = a3;                             // 0x0058f390: sh $a3, 0x2c($sp)
    a3 = *(uint8_t*)(v1);                                       // 0x0058f394: lbu $a3, 0($v1)
    a2 = g_005e36ca;  // Global at 0x005e36ca                   // 0x0058f398: lhu $a2, 0x36ca($at)
    a3 = a3 + -8;                                               // 0x0058f39c: addiu $a3, $a3, -8
    a3 = a3 << 5;                                               // 0x0058f3a0: sll $a3, $a3, 5
    at = 0x5e << 16;                                            // 0x0058f3a4: lui $at, 0x5e
    a2 = a2 + a3;                                               // 0x0058f3a8: addu $a2, $a2, $a3
    a1 = g_005e36ce;  // Global at 0x005e36ce                   // 0x0058f3ac: lhu $a1, 0x36ce($at)
    *(uint16_t*)((sp) + 0x2a) = a2;                             // 0x0058f3b0: sh $a2, 0x2a($sp)
    v1 = *(uint8_t*)(v1);                                       // 0x0058f3b4: lbu $v1, 0($v1)
    v1 = v1 + -8;                                               // 0x0058f3b8: addiu $v1, $v1, -8
    v1 = v1 << 5;                                               // 0x0058f3bc: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x0058f3c0: addu $v1, $a1, $v1
    *(uint16_t*)((sp) + 0x2e) = v1;                             // 0x0058f3c4: sh $v1, 0x2e($sp)
label_0x58f3c8:
    v1 = -0x8000;                                               // 0x0058f3c8: addiu $v1, $zero, -0x8000
    *(uint16_t*)((a0) + 0x60) = v1;                             // 0x0058f3cc: sh $v1, 0x60($a0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f3d0: lw $v1, -0x5c0c($gp)
    a0 = *(uint8_t*)((v1) + 0x35);                              // 0x0058f3d4: lbu $a0, 0x35($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x0058f3d8: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x58f70c;                           // 0x0058f3dc: beqz $at, 0x58f70c
    a1 = 0x5f << 16;                                            // 0x0058f3e0: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x0058f3e4: sll $a0, $a0, 2
    a1 = 0x005f3f80;  // a1 + 0x3f80                            // 0x0058f3e8: addiu $a1, $a1, 0x3f80
    a0 = a0 + a1;                                               // 0x0058f3ec: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x0058f3f0: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x0058f3f4: jr $a0
    /* nop */                                                   // 0x0058f3f8: nop 
label_0x58f3fc:
    a0 = *(uint8_t*)((v1) + 0x29);                              // 0x0058f3fc: lbu $a0, 0x29($v1)
    if (a0 != 0) goto label_0x58f40c;                           // 0x0058f400: bnez $a0, 0x58f40c
    a0 = 0x42;                                                  // 0x0058f404: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f408: sh $a0, 0x60($v1)
label_0x58f40c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f40c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f410: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a1) + 0x29);                              // 0x0058f414: lbu $a0, 0x29($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f418: bne $a0, $v1, 0x58f70c
    v1 = 0x6e;                                                  // 0x0058f41c: addiu $v1, $zero, 0x6e
    goto label_0x58f70c;                                        // 0x0058f420: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f424: sh $v1, 0x60($a1)
label_0x58f428:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f428: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f438;                           // 0x0058f42c: bnez $a0, 0x58f438
    a0 = -0x58;                                                 // 0x0058f430: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f434: sh $a0, 0x60($v1)
label_0x58f438:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f438: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f43c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f440: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f450;                          // 0x0058f444: bne $a0, $v1, 0x58f450
    v1 = -0x34;                                                 // 0x0058f448: addiu $v1, $zero, -0x34
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f44c: sh $v1, 0x60($a1)
label_0x58f450:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f450: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f454: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f458: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f468;                          // 0x0058f45c: bne $a0, $v1, 0x58f468
    v1 = -0x10;                                                 // 0x0058f460: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f464: sh $v1, 0x60($a1)
label_0x58f468:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f468: lw $a1, -0x5c0c($gp)
    v1 = 3;                                                     // 0x0058f46c: addiu $v1, $zero, 3
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f470: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f474: bne $a0, $v1, 0x58f70c
    v1 = 0x14;                                                  // 0x0058f478: addiu $v1, $zero, 0x14
    goto label_0x58f70c;                                        // 0x0058f47c: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f480: sh $v1, 0x60($a1)
label_0x58f484:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f484: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f494;                           // 0x0058f488: bnez $a0, 0x58f494
    a0 = -0x58;                                                 // 0x0058f48c: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f490: sh $a0, 0x60($v1)
label_0x58f494:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f494: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f498: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f49c: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f4ac;                          // 0x0058f4a0: bne $a0, $v1, 0x58f4ac
    v1 = -0x10;                                                 // 0x0058f4a4: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f4a8: sh $v1, 0x60($a1)
label_0x58f4ac:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f4ac: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f4b0: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f4b4: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f4b8: bne $a0, $v1, 0x58f70c
    v1 = 0x38;                                                  // 0x0058f4bc: addiu $v1, $zero, 0x38
    goto label_0x58f70c;                                        // 0x0058f4c0: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f4c4: sh $v1, 0x60($a1)
label_0x58f4c8:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f4c8: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f4d8;                           // 0x0058f4cc: bnez $a0, 0x58f4d8
    a0 = 0x6e;                                                  // 0x0058f4d0: addiu $a0, $zero, 0x6e
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f4d4: sh $a0, 0x60($v1)
label_0x58f4d8:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f4d8: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f4dc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f4e0: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f4e4: bne $a0, $v1, 0x58f70c
    v1 = 0x9a;                                                  // 0x0058f4e8: addiu $v1, $zero, 0x9a
    goto label_0x58f70c;                                        // 0x0058f4ec: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f4f0: sh $v1, 0x60($a1)
label_0x58f4f4:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f4f4: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f504;                           // 0x0058f4f8: bnez $a0, 0x58f504
    a0 = 0x42;                                                  // 0x0058f4fc: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f500: sh $a0, 0x60($v1)
label_0x58f504:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f504: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f508: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f50c: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f510: bne $a0, $v1, 0x58f70c
    v1 = 0x6e;                                                  // 0x0058f514: addiu $v1, $zero, 0x6e
    goto label_0x58f70c;                                        // 0x0058f518: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f51c: sh $v1, 0x60($a1)
label_0x58f520:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f520: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f530;                           // 0x0058f524: bnez $a0, 0x58f530
    a0 = -0x58;                                                 // 0x0058f528: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f52c: sh $a0, 0x60($v1)
label_0x58f530:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f530: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f534: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f538: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f548;                          // 0x0058f53c: bne $a0, $v1, 0x58f548
    v1 = -0x34;                                                 // 0x0058f540: addiu $v1, $zero, -0x34
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f544: sh $v1, 0x60($a1)
label_0x58f548:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f548: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f54c: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f550: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f560;                          // 0x0058f554: bne $a0, $v1, 0x58f560
    v1 = -0x10;                                                 // 0x0058f558: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f55c: sh $v1, 0x60($a1)
label_0x58f560:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f560: lw $a1, -0x5c0c($gp)
    v1 = 3;                                                     // 0x0058f564: addiu $v1, $zero, 3
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f568: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f578;                          // 0x0058f56c: bne $a0, $v1, 0x58f578
    v1 = 0x14;                                                  // 0x0058f570: addiu $v1, $zero, 0x14
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f574: sh $v1, 0x60($a1)
label_0x58f578:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f578: lw $a1, -0x5c0c($gp)
    v1 = 4;                                                     // 0x0058f57c: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f580: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f584: bne $a0, $v1, 0x58f70c
    v1 = 0x38;                                                  // 0x0058f588: addiu $v1, $zero, 0x38
    goto label_0x58f70c;                                        // 0x0058f58c: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f590: sh $v1, 0x60($a1)
label_0x58f594:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f594: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f5a4;                           // 0x0058f598: bnez $a0, 0x58f5a4
    a0 = 0x42;                                                  // 0x0058f59c: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f5a0: sh $a0, 0x60($v1)
label_0x58f5a4:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f5a4: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f5a8: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f5ac: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f5bc;                          // 0x0058f5b0: bne $a0, $v1, 0x58f5bc
    v1 = 0x6e;                                                  // 0x0058f5b4: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f5b8: sh $v1, 0x60($a1)
label_0x58f5bc:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f5bc: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f5c0: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f5c4: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f5c8: bne $a0, $v1, 0x58f70c
    v1 = 0x9a;                                                  // 0x0058f5cc: addiu $v1, $zero, 0x9a
    goto label_0x58f70c;                                        // 0x0058f5d0: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f5d4: sh $v1, 0x60($a1)
label_0x58f5d8:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f5d8: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f5e8;                           // 0x0058f5dc: bnez $a0, 0x58f5e8
    a0 = 0x42;                                                  // 0x0058f5e0: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f5e4: sh $a0, 0x60($v1)
label_0x58f5e8:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f5e8: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f5ec: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f5f0: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f600;                          // 0x0058f5f4: bne $a0, $v1, 0x58f600
    v1 = 0x6e;                                                  // 0x0058f5f8: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f5fc: sh $v1, 0x60($a1)
label_0x58f600:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f600: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f604: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f608: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f60c: bne $a0, $v1, 0x58f70c
    v1 = 0x9a;                                                  // 0x0058f610: addiu $v1, $zero, 0x9a
    goto label_0x58f70c;                                        // 0x0058f614: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f618: sh $v1, 0x60($a1)
label_0x58f61c:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f61c: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f62c;                           // 0x0058f620: bnez $a0, 0x58f62c
    a0 = 0x6e;                                                  // 0x0058f624: addiu $a0, $zero, 0x6e
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f628: sh $a0, 0x60($v1)
label_0x58f62c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f62c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f630: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f634: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f638: bne $a0, $v1, 0x58f70c
    v1 = 0x9a;                                                  // 0x0058f63c: addiu $v1, $zero, 0x9a
    goto label_0x58f70c;                                        // 0x0058f640: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f644: sh $v1, 0x60($a1)
label_0x58f648:
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0058f648: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x58f658;                           // 0x0058f64c: bnez $a0, 0x58f658
    a0 = 0x42;                                                  // 0x0058f650: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f654: sh $a0, 0x60($v1)
label_0x58f658:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f658: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f65c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0058f660: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f664: bne $a0, $v1, 0x58f70c
    v1 = 0x6e;                                                  // 0x0058f668: addiu $v1, $zero, 0x6e
    goto label_0x58f70c;                                        // 0x0058f66c: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f670: sh $v1, 0x60($a1)
label_0x58f674:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f674: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f684;                           // 0x0058f678: bnez $a0, 0x58f684
    a0 = -0x42;                                                 // 0x0058f67c: addiu $a0, $zero, -0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f680: sh $a0, 0x60($v1)
label_0x58f684:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f684: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f688: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f68c: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f690: bne $a0, $v1, 0x58f70c
    v1 = -0x16;                                                 // 0x0058f694: addiu $v1, $zero, -0x16
    goto label_0x58f70c;                                        // 0x0058f698: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f69c: sh $v1, 0x60($a1)
label_0x58f6a0:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f6a0: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f6b0;                           // 0x0058f6a4: bnez $a0, 0x58f6b0
    a0 = 0x42;                                                  // 0x0058f6a8: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f6ac: sh $a0, 0x60($v1)
label_0x58f6b0:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f6b0: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f6b4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f6b8: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f6bc: bne $a0, $v1, 0x58f70c
    v1 = 0x6e;                                                  // 0x0058f6c0: addiu $v1, $zero, 0x6e
    goto label_0x58f70c;                                        // 0x0058f6c4: b 0x58f70c
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f6c8: sh $v1, 0x60($a1)
label_0x58f6cc:
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0058f6cc: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x58f6dc;                           // 0x0058f6d0: bnez $a0, 0x58f6dc
    a0 = 0x16;                                                  // 0x0058f6d4: addiu $a0, $zero, 0x16
    *(uint16_t*)((v1) + 0x60) = a0;                             // 0x0058f6d8: sh $a0, 0x60($v1)
label_0x58f6dc:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f6dc: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0058f6e0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f6e4: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f6f4;                          // 0x0058f6e8: bne $a0, $v1, 0x58f6f4
    v1 = 0x42;                                                  // 0x0058f6ec: addiu $v1, $zero, 0x42
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f6f0: sh $v1, 0x60($a1)
label_0x58f6f4:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f6f4: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0058f6f8: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0058f6fc: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x58f70c;                          // 0x0058f700: bne $a0, $v1, 0x58f70c
    v1 = 0x6e;                                                  // 0x0058f704: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x60) = v1;                             // 0x0058f708: sh $v1, 0x60($a1)
label_0x58f70c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f70c: lw $a0, -0x5c0c($gp)
    v1 = 0 | 0x8000;                                            // 0x0058f710: ori $v1, $zero, 0x8000
    a2 = *(int16_t*)((a0) + 0x60);                              // 0x0058f714: lh $a2, 0x60($a0)
    if (a2 == v1) goto label_0x591530;                          // 0x0058f718: beq $a2, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f71c: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x0058f720: jal 0x591540
    a1 = 1;                                                     // 0x0058f724: addiu $a1, $zero, 1
    goto label_0x591530;                                        // 0x0058f728: b 0x591530
    /* nop */                                                   // 0x0058f72c: nop 
label_0x58f730:
    func_0058e5d0();  // 58e5d0                                 // 0x0058f730: jal 0x58e5d0
    a0 = 1;                                                     // 0x0058f734: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x591530;                           // 0x0058f738: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f73c: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058f740: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058f744: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058f748: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058f74c: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058f750: addiu $a0, $sp, 0x20
    a1 = 0x005e36c0;  // a1 + 0x36c0                            // 0x0058f754: addiu $a1, $a1, 0x36c0
    func_00107ab8();  // 107ab8                                 // 0x0058f758: jal 0x107ab8
    a2 = 0x14;                                                  // 0x0058f75c: addiu $a2, $zero, 0x14
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f760: lw $a1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x0058f764: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x0058f768: lui $a2, 0x5e
    a3 = 0x005e3bb8;  // a3 + 0x3bb8                            // 0x0058f76c: addiu $a3, $a3, 0x3bb8
    a2 = 0x005e3bba;  // a2 + 0x3bba                            // 0x0058f770: addiu $a2, $a2, 0x3bba
    v1 = sp + 0x24;                                             // 0x0058f774: addiu $v1, $sp, 0x24
    t0 = *(uint8_t*)((a1) + 0x34);                              // 0x0058f778: lbu $t0, 0x34($a1)
    t0 = t0 << 2;                                               // 0x0058f77c: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x0058f780: addu $a3, $a3, $t0
    a3 = *(int16_t*)(a3);                                       // 0x0058f784: lh $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x0058f788: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((a1) + 0x34);                              // 0x0058f78c: lbu $a3, 0x34($a1)
    a3 = a3 << 2;                                               // 0x0058f790: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0058f794: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x0058f798: lh $a2, 0($a2)
    *(uint16_t*)(v1) = a2;                                      // 0x0058f79c: sh $a2, 0($v1)
    a2 = *(uint8_t*)((a1) + 0x2b);                              // 0x0058f7a0: lbu $a2, 0x2b($a1)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058f7a4: slti $at, $a2, 8
    if (at == 0) goto label_0x58f7fc;                           // 0x0058f7a8: beqz $at, 0x58f7fc
    a0 = a1 + 0x2b;                                             // 0x0058f7ac: addiu $a0, $a1, 0x2b
    at = 0x5e << 16;                                            // 0x0058f7b0: lui $at, 0x5e
    t1 = g_005e36c8;  // Global at 0x005e36c8                   // 0x0058f7b4: lhu $t1, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x0058f7b8: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x28) = t1;                             // 0x0058f7bc: sh $t1, 0x28($sp)
    t0 = g_005e36cc;  // Global at 0x005e36cc                   // 0x0058f7c0: lhu $t0, 0x36cc($at)
    *(uint16_t*)((sp) + 0x2c) = t0;                             // 0x0058f7c4: sh $t0, 0x2c($sp)
    at = 0x5e << 16;                                            // 0x0058f7c8: lui $at, 0x5e
    t0 = *(uint8_t*)(a0);                                       // 0x0058f7cc: lbu $t0, 0($a0)
    a3 = g_005e36ca;  // Global at 0x005e36ca                   // 0x0058f7d0: lhu $a3, 0x36ca($at)
    t0 = t0 << 5;                                               // 0x0058f7d4: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x0058f7d8: addu $a3, $a3, $t0
    at = 0x5e << 16;                                            // 0x0058f7dc: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2a) = a3;                             // 0x0058f7e0: sh $a3, 0x2a($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x0058f7e4: lbu $a0, 0($a0)
    a2 = g_005e36ce;  // Global at 0x005e36ce                   // 0x0058f7e8: lhu $a2, 0x36ce($at)
    a0 = a0 << 5;                                               // 0x0058f7ec: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x0058f7f0: addu $a0, $a2, $a0
    goto label_0x58f854;                                        // 0x0058f7f4: b 0x58f854
    *(uint16_t*)((sp) + 0x2e) = a0;                             // 0x0058f7f8: sh $a0, 0x2e($sp)
label_0x58f7fc:
    at = 0x5e << 16;                                            // 0x0058f7fc: lui $at, 0x5e
    t1 = g_005e36c8;  // Global at 0x005e36c8                   // 0x0058f800: lhu $t1, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x0058f804: lui $at, 0x5e
    t1 = t1 + 0x80;                                             // 0x0058f808: addiu $t1, $t1, 0x80
    t0 = g_005e36cc;  // Global at 0x005e36cc                   // 0x0058f80c: lhu $t0, 0x36cc($at)
    *(uint16_t*)((sp) + 0x28) = t1;                             // 0x0058f810: sh $t1, 0x28($sp)
    t0 = t0 + 0x80;                                             // 0x0058f814: addiu $t0, $t0, 0x80
    at = 0x5e << 16;                                            // 0x0058f818: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2c) = t0;                             // 0x0058f81c: sh $t0, 0x2c($sp)
    t0 = *(uint8_t*)(a0);                                       // 0x0058f820: lbu $t0, 0($a0)
    a3 = g_005e36ca;  // Global at 0x005e36ca                   // 0x0058f824: lhu $a3, 0x36ca($at)
    t0 = t0 + -8;                                               // 0x0058f828: addiu $t0, $t0, -8
    t0 = t0 << 5;                                               // 0x0058f82c: sll $t0, $t0, 5
    at = 0x5e << 16;                                            // 0x0058f830: lui $at, 0x5e
    a3 = a3 + t0;                                               // 0x0058f834: addu $a3, $a3, $t0
    a2 = g_005e36ce;  // Global at 0x005e36ce                   // 0x0058f838: lhu $a2, 0x36ce($at)
    *(uint16_t*)((sp) + 0x2a) = a3;                             // 0x0058f83c: sh $a3, 0x2a($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x0058f840: lbu $a0, 0($a0)
    a0 = a0 + -8;                                               // 0x0058f844: addiu $a0, $a0, -8
    a0 = a0 << 5;                                               // 0x0058f848: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x0058f84c: addu $a0, $a2, $a0
    *(uint16_t*)((sp) + 0x2e) = a0;                             // 0x0058f850: sh $a0, 0x2e($sp)
label_0x58f854:
    a0 = *(int8_t*)((a1) + 0x3e);                               // 0x0058f854: lb $a0, 0x3e($a1)
    a0 = a0 + 1;                                                // 0x0058f858: addiu $a0, $a0, 1
    *(uint8_t*)((a1) + 0x3e) = a0;                              // 0x0058f85c: sb $a0, 0x3e($a1)
    a0 = (int64_t)a0 << 0x38;                                   // 0x0058f860: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0058f864: dsra32 $a0, $a0, 0x18
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x0058f868: slti $at, $a0, 0xb
    if (at != 0) goto label_0x58f890;                           // 0x0058f86c: bnez $at, 0x58f890
    /* nop */                                                   // 0x0058f870: nop 
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f874: lw $a1, -0x5c0c($gp)
    v1 = 0xff7f << 16;                                          // 0x0058f878: lui $v1, 0xff7f
    v1 = 0xff7fffff;  // v1 | 0xffff                            // 0x0058f87c: ori $v1, $v1, 0xffff
    a0 = *(int32_t*)((a1) + 0x2c);                              // 0x0058f880: lw $a0, 0x2c($a1)
    v1 = a0 & v1;                                               // 0x0058f884: and $v1, $a0, $v1
    goto label_0x591530;                                        // 0x0058f888: b 0x591530
    *(uint32_t*)((a1) + 0x2c) = v1;                             // 0x0058f88c: sw $v1, 0x2c($a1)
label_0x58f890:
    a3 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f890: lw $a3, -0x5c0c($gp)
    a0 = 0x230;                                                 // 0x0058f894: addiu $a0, $zero, 0x230
    a2 = *(int16_t*)(v1);                                       // 0x0058f898: lh $a2, 0($v1)
    v0 = 0xa;                                                   // 0x0058f89c: addiu $v0, $zero, 0xa
    a1 = *(int8_t*)((a3) + 0x3e);                               // 0x0058f8a0: lb $a1, 0x3e($a3)
    a0 = a0 - a2;                                               // 0x0058f8a4: subu $a0, $a0, $a2
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0058f8a8: mult $a0, $a1, $a0
    lo = a0 / v0; hi = a0 % v0;                                 // 0x0058f8ac: div $zero, $a0, $v0
    /* nop */                                                   // 0x0058f8b0: nop 
    /* nop */                                                   // 0x0058f8b4: nop 
    v0 = lo;                                                    // 0x0058f8b8: mflo $v0
    a0 = a2 + v0;                                               // 0x0058f8bc: addu $a0, $a2, $v0
    if (a0 >= 0) goto label_0x58f8d0;                           // 0x0058f8c0: bgez $a0, 0x58f8d0
    v0 = a0 >> 1;                                               // 0x0058f8c4: sra $v0, $a0, 1
    v0 = a0 + 1;                                                // 0x0058f8c8: addiu $v0, $a0, 1
    v0 = v0 >> 1;                                               // 0x0058f8cc: sra $v0, $v0, 1
label_0x58f8d0:
    a1 = (int64_t)v0 << 0x30;                                   // 0x0058f8d0: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0058f8d4: dsra32 $a1, $a1, 0x10
    v0 = 0x140;                                                 // 0x0058f8d8: addiu $v0, $zero, 0x140
    a0 = v0 - a1;                                               // 0x0058f8dc: subu $a0, $v0, $a1
    v0 = a1 << 1;                                               // 0x0058f8e0: sll $v0, $a1, 1
    *(uint16_t*)((sp) + 0x20) = a0;                             // 0x0058f8e4: sh $a0, 0x20($sp)
    *(uint16_t*)(v1) = v0;                                      // 0x0058f8e8: sh $v0, 0($v1)
    v0 = *(int8_t*)((a3) + 0x3f);                               // 0x0058f8ec: lb $v0, 0x3f($a3)
    v0 = v0 + 1;                                                // 0x0058f8f0: addiu $v0, $v0, 1
    *(uint8_t*)((a3) + 0x3f) = v0;                              // 0x0058f8f4: sb $v0, 0x3f($a3)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058f8f8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058f8fc: dsra32 $v0, $v0, 0x18
    at = (v0 < 7) ? 1 : 0;                                      // 0x0058f900: slti $at, $v0, 7
    if (at != 0) goto label_0x58f918;                           // 0x0058f904: bnez $at, 0x58f918
    /* nop */                                                   // 0x0058f908: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f90c: lw $v0, -0x5c0c($gp)
    v1 = 6;                                                     // 0x0058f910: addiu $v1, $zero, 6
    *(uint8_t*)((v0) + 0x3f) = v1;                              // 0x0058f914: sb $v1, 0x3f($v0)
label_0x58f918:
    a2 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f918: lw $a2, -0x5c0c($gp)
    v1 = 6;                                                     // 0x0058f91c: addiu $v1, $zero, 6
    v0 = 0x20;                                                  // 0x0058f920: addiu $v0, $zero, 0x20
    a1 = *(int8_t*)((a2) + 0x3f);                               // 0x0058f924: lb $a1, 0x3f($a2)
    a0 = a1 << 4;                                               // 0x0058f928: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0058f92c: subu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0058f930: sll $a0, $a0, 1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058f934: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058f938: nop 
    /* nop */                                                   // 0x0058f93c: nop 
    v1 = lo;                                                    // 0x0058f940: mflo $v1
    v1 = v0 - v1;                                               // 0x0058f944: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x58f958;                           // 0x0058f948: bgez $v1, 0x58f958
    v0 = v1 >> 1;                                               // 0x0058f94c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0058f950: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0058f954: sra $v0, $v0, 1
label_0x58f958:
    v0 = (int64_t)v0 << 0x30;                                   // 0x0058f958: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058f95c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x58f970;                            // 0x0058f960: bgtz $v0, 0x58f970
    a0 = (int64_t)v0 << 0x30;                                   // 0x0058f964: dsll32 $a0, $v0, 0x10
    v0 = 1;                                                     // 0x0058f968: addiu $v0, $zero, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x0058f96c: dsll32 $a0, $v0, 0x10
label_0x58f970:
    a1 = 1;                                                     // 0x0058f970: addiu $a1, $zero, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0058f974: dsra32 $a0, $a0, 0x10
    v0 = 0xe0;                                                  // 0x0058f978: addiu $v0, $zero, 0xe0
    v1 = v0 - a0;                                               // 0x0058f97c: subu $v1, $v0, $a0
    v0 = a0 << 1;                                               // 0x0058f980: sll $v0, $a0, 1
    *(uint16_t*)((sp) + 0x22) = v1;                             // 0x0058f984: sh $v1, 0x22($sp)
    *(uint16_t*)((sp) + 0x26) = v0;                             // 0x0058f988: sh $v0, 0x26($sp)
    a2 = *(int16_t*)((a2) + 0x60);                              // 0x0058f98c: lh $a2, 0x60($a2)
    func_00591540();  // 591540                                 // 0x0058f990: jal 0x591540
    a0 = sp + 0x20;                                             // 0x0058f994: addiu $a0, $sp, 0x20
    goto label_0x591530;                                        // 0x0058f998: b 0x591530
    /* nop */                                                   // 0x0058f99c: nop 
label_0x58f9a0:
    func_0058e5d0();  // 58e5d0                                 // 0x0058f9a0: jal 0x58e5d0
    a0 = 3;                                                     // 0x0058f9a4: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x591530;                           // 0x0058f9a8: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058f9ac: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058f9b0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058f9b4: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058f9b8: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058f9bc: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058f9c0: addiu $a0, $sp, 0x20
    a1 = 0x005e37a0;  // a1 + 0x37a0                            // 0x0058f9c4: addiu $a1, $a1, 0x37a0
    func_00107ab8();  // 107ab8                                 // 0x0058f9c8: jal 0x107ab8
    a2 = 0xb4;                                                  // 0x0058f9cc: addiu $a2, $zero, 0xb4
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058f9d0: lw $v0, -0x5c0c($gp)
    t2 = 0x5e << 16;                                            // 0x0058f9d4: lui $t2, 0x5e
    t1 = 0x5e << 16;                                            // 0x0058f9d8: lui $t1, 0x5e
    t0 = 0x5e << 16;                                            // 0x0058f9dc: lui $t0, 0x5e
    a3 = 0x5e << 16;                                            // 0x0058f9e0: lui $a3, 0x5e
    t2 = 0x005e3ba0;  // t2 + 0x3ba0                            // 0x0058f9e4: addiu $t2, $t2, 0x3ba0
    t1 = 0x005e3ba2;  // t1 + 0x3ba2                            // 0x0058f9e8: addiu $t1, $t1, 0x3ba2
    t0 = 0x005e3ba4;  // t0 + 0x3ba4                            // 0x0058f9ec: addiu $t0, $t0, 0x3ba4
    a3 = 0x005e3ba6;  // a3 + 0x3ba6                            // 0x0058f9f0: addiu $a3, $a3, 0x3ba6
    a0 = sp + 0x20;                                             // 0x0058f9f4: addiu $a0, $sp, 0x20
    a1 = 9;                                                     // 0x0058f9f8: addiu $a1, $zero, 9
    a2 = 0;                                                     // 0x0058f9fc: move $a2, $zero
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa00: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa04: sll $v1, $v1, 3
    v1 = t2 + v1;                                               // 0x0058fa08: addu $v1, $t2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa0c: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x22) = v1;                             // 0x0058fa10: sh $v1, 0x22($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa14: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa18: sll $v1, $v1, 3
    v1 = t2 + v1;                                               // 0x0058fa1c: addu $v1, $t2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa20: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x36) = v1;                             // 0x0058fa24: sh $v1, 0x36($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa28: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa2c: sll $v1, $v1, 3
    v1 = t2 + v1;                                               // 0x0058fa30: addu $v1, $t2, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa34: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x4a) = v1;                             // 0x0058fa38: sh $v1, 0x4a($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa3c: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa40: sll $v1, $v1, 3
    v1 = t1 + v1;                                               // 0x0058fa44: addu $v1, $t1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa48: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x5e) = v1;                             // 0x0058fa4c: sh $v1, 0x5e($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa50: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa54: sll $v1, $v1, 3
    v1 = t1 + v1;                                               // 0x0058fa58: addu $v1, $t1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa5c: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x72) = v1;                             // 0x0058fa60: sh $v1, 0x72($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa64: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa68: sll $v1, $v1, 3
    v1 = t1 + v1;                                               // 0x0058fa6c: addu $v1, $t1, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa70: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x86) = v1;                             // 0x0058fa74: sh $v1, 0x86($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa78: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa7c: sll $v1, $v1, 3
    v1 = t0 + v1;                                               // 0x0058fa80: addu $v1, $t0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa84: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x62) = v1;                             // 0x0058fa88: sh $v1, 0x62($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fa8c: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fa90: sll $v1, $v1, 3
    v1 = t0 + v1;                                               // 0x0058fa94: addu $v1, $t0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fa98: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x76) = v1;                             // 0x0058fa9c: sh $v1, 0x76($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058faa0: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058faa4: sll $v1, $v1, 3
    v1 = t0 + v1;                                               // 0x0058faa8: addu $v1, $t0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058faac: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x8a) = v1;                             // 0x0058fab0: sh $v1, 0x8a($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fab4: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058fab8: sll $v1, $v1, 3
    v1 = a3 + v1;                                               // 0x0058fabc: addu $v1, $a3, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fac0: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0x9a) = v1;                             // 0x0058fac4: sh $v1, 0x9a($sp)
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fac8: lbu $v1, 0x30($v0)
    v1 = v1 << 3;                                               // 0x0058facc: sll $v1, $v1, 3
    v1 = a3 + v1;                                               // 0x0058fad0: addu $v1, $a3, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0058fad4: lh $v1, 0($v1)
    *(uint16_t*)((sp) + 0xae) = v1;                             // 0x0058fad8: sh $v1, 0xae($sp)
    v0 = *(uint8_t*)((v0) + 0x30);                              // 0x0058fadc: lbu $v0, 0x30($v0)
    v0 = v0 << 3;                                               // 0x0058fae0: sll $v0, $v0, 3
    v0 = a3 + v0;                                               // 0x0058fae4: addu $v0, $a3, $v0
    v0 = *(int16_t*)(v0);                                       // 0x0058fae8: lh $v0, 0($v0)
    func_00591540();  // 591540                                 // 0x0058faec: jal 0x591540
    *(uint16_t*)((sp) + 0xc2) = v0;                             // 0x0058faf0: sh $v0, 0xc2($sp)
    goto label_0x591530;                                        // 0x0058faf4: b 0x591530
    /* nop */                                                   // 0x0058faf8: nop 
label_0x58fafc:
    func_0058e5d0();  // 58e5d0                                 // 0x0058fafc: jal 0x58e5d0
    a0 = 7;                                                     // 0x0058fb00: addiu $a0, $zero, 7
    if (v0 == 0) goto label_0x591530;                           // 0x0058fb04: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058fb08: lui $a0, 0x5e
    a1 = 9;                                                     // 0x0058fb0c: addiu $a1, $zero, 9
    a0 = 0x005e39f0;  // a0 + 0x39f0                            // 0x0058fb10: addiu $a0, $a0, 0x39f0
    func_00591540();  // 591540                                 // 0x0058fb14: jal 0x591540
    a2 = 0;                                                     // 0x0058fb18: move $a2, $zero
    goto label_0x591530;                                        // 0x0058fb1c: b 0x591530
    /* nop */                                                   // 0x0058fb20: nop 
label_0x58fb24:
    a0 = sp + 0x20;                                             // 0x0058fb24: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058fb28: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058fb2c: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058fb30: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058fb34: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058fb38: addiu $a0, $sp, 0x20
    a1 = 0x005e3860;  // a1 + 0x3860                            // 0x0058fb3c: addiu $a1, $a1, 0x3860
    func_00107ab8();  // 107ab8                                 // 0x0058fb40: jal 0x107ab8
    a2 = 0x14;                                                  // 0x0058fb44: addiu $a2, $zero, 0x14
    func_0058e5d0();  // 58e5d0                                 // 0x0058fb48: jal 0x58e5d0
    a0 = 4;                                                     // 0x0058fb4c: addiu $a0, $zero, 4
    if (v0 == 0) goto label_0x591530;                           // 0x0058fb50: beqz $v0, 0x591530
    /* nop */                                                   // 0x0058fb54: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fb58: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x38);                              // 0x0058fb5c: lbu $v0, 0x38($v1)
    v0 = v0 + 1;                                                // 0x0058fb60: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x38) = v0;                              // 0x0058fb64: sb $v0, 0x38($v1)
    v0 = v0 & 0xff;                                             // 0x0058fb68: andi $v0, $v0, 0xff
    at = (v0 < 0x3d) ? 1 : 0;                                   // 0x0058fb6c: slti $at, $v0, 0x3d
    if (at != 0) goto label_0x58fba0;                           // 0x0058fb70: bnez $at, 0x58fba0
    /* nop */                                                   // 0x0058fb74: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fb78: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x38) = 0;                               // 0x0058fb7c: sb $zero, 0x38($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fb80: lw $v0, -0x5c0c($gp)
    v1 = v0 + 0x39;                                             // 0x0058fb84: addiu $v1, $v0, 0x39
    v0 = *(uint8_t*)((v0) + 0x39);                              // 0x0058fb88: lbu $v0, 0x39($v0)
    if (v0 != 0) goto label_0x58fb9c;                           // 0x0058fb8c: bnez $v0, 0x58fb9c
    v0 = 1;                                                     // 0x0058fb90: addiu $v0, $zero, 1
    goto label_0x58fba0;                                        // 0x0058fb94: b 0x58fba0
    *(uint8_t*)(v1) = v0;                                       // 0x0058fb98: sb $v0, 0($v1)
label_0x58fb9c:
    *(uint8_t*)(v1) = 0;                                        // 0x0058fb9c: sb $zero, 0($v1)
label_0x58fba0:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fba0: lw $v0, -0x5c0c($gp)
    v0 = *(uint8_t*)((v0) + 0x39);                              // 0x0058fba4: lbu $v0, 0x39($v0)
    if (v0 == 0) goto label_0x58fbc0;                           // 0x0058fba8: beqz $v0, 0x58fbc0
    a0 = sp + 0x20;                                             // 0x0058fbac: addiu $a0, $sp, 0x20
    v1 = 0x80;                                                  // 0x0058fbb0: addiu $v1, $zero, 0x80
    v0 = 0xff;                                                  // 0x0058fbb4: addiu $v0, $zero, 0xff
    *(uint16_t*)((sp) + 0x2a) = v1;                             // 0x0058fbb8: sh $v1, 0x2a($sp)
    *(uint16_t*)((sp) + 0x2e) = v0;                             // 0x0058fbbc: sh $v0, 0x2e($sp)
label_0x58fbc0:
    a1 = 1;                                                     // 0x0058fbc0: addiu $a1, $zero, 1
    func_00591540();  // 591540                                 // 0x0058fbc4: jal 0x591540
    a2 = 0;                                                     // 0x0058fbc8: move $a2, $zero
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fbcc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x3a);                              // 0x0058fbd0: lbu $v0, 0x3a($v1)
    v0 = v0 + 1;                                                // 0x0058fbd4: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3a) = v0;                              // 0x0058fbd8: sb $v0, 0x3a($v1)
    v0 = v0 & 0xff;                                             // 0x0058fbdc: andi $v0, $v0, 0xff
    at = (v0 < 0x5b) ? 1 : 0;                                   // 0x0058fbe0: slti $at, $v0, 0x5b
    if (at != 0) goto label_0x58fc14;                           // 0x0058fbe4: bnez $at, 0x58fc14
    /* nop */                                                   // 0x0058fbe8: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fbec: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x3a) = 0;                               // 0x0058fbf0: sb $zero, 0x3a($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fbf4: lw $v0, -0x5c0c($gp)
    v1 = v0 + 0x3b;                                             // 0x0058fbf8: addiu $v1, $v0, 0x3b
    v0 = *(uint8_t*)((v0) + 0x3b);                              // 0x0058fbfc: lbu $v0, 0x3b($v0)
    if (v0 != 0) goto label_0x58fc10;                           // 0x0058fc00: bnez $v0, 0x58fc10
    v0 = 1;                                                     // 0x0058fc04: addiu $v0, $zero, 1
    goto label_0x58fc14;                                        // 0x0058fc08: b 0x58fc14
    *(uint8_t*)(v1) = v0;                                       // 0x0058fc0c: sb $v0, 0($v1)
label_0x58fc10:
    *(uint8_t*)(v1) = 0;                                        // 0x0058fc10: sb $zero, 0($v1)
label_0x58fc14:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc14: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x3c);                              // 0x0058fc18: lbu $v0, 0x3c($v1)
    v0 = v0 + 1;                                                // 0x0058fc1c: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3c) = v0;                              // 0x0058fc20: sb $v0, 0x3c($v1)
    v0 = v0 & 0xff;                                             // 0x0058fc24: andi $v0, $v0, 0xff
    at = (v0 < 0x79) ? 1 : 0;                                   // 0x0058fc28: slti $at, $v0, 0x79
    if (at != 0) goto label_0x58fc9c;                           // 0x0058fc2c: bnez $at, 0x58fc9c
    /* nop */                                                   // 0x0058fc30: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc34: lw $v1, -0x5c0c($gp)
    v0 = 1;                                                     // 0x0058fc38: addiu $v0, $zero, 1
    *(uint8_t*)((v1) + 0x3c) = 0;                               // 0x0058fc3c: sb $zero, 0x3c($v1)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc40: lw $a0, -0x5c0c($gp)
    v1 = *(uint8_t*)((a0) + 0xc);                               // 0x0058fc44: lbu $v1, 0xc($a0)
    if (v1 != v0) goto label_0x58fc78;                          // 0x0058fc48: bne $v1, $v0, 0x58fc78
    /* nop */                                                   // 0x0058fc4c: nop 
    v0 = *(uint8_t*)((a0) + 0x3d);                              // 0x0058fc50: lbu $v0, 0x3d($a0)
    v0 = v0 + 1;                                                // 0x0058fc54: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x3d) = v0;                              // 0x0058fc58: sb $v0, 0x3d($a0)
    v0 = v0 & 0xff;                                             // 0x0058fc5c: andi $v0, $v0, 0xff
    v0 = (v0 < 5) ? 1 : 0;                                      // 0x0058fc60: slti $v0, $v0, 5
    if (v0 != 0) goto label_0x58fc9c;                           // 0x0058fc64: bnez $v0, 0x58fc9c
    /* nop */                                                   // 0x0058fc68: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc6c: lw $v0, -0x5c0c($gp)
    goto label_0x58fc9c;                                        // 0x0058fc70: b 0x58fc9c
    *(uint8_t*)((v0) + 0x3d) = 0;                               // 0x0058fc74: sb $zero, 0x3d($v0)
label_0x58fc78:
    v0 = *(uint8_t*)((a0) + 0x3d);                              // 0x0058fc78: lbu $v0, 0x3d($a0)
    v0 = v0 + 1;                                                // 0x0058fc7c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x3d) = v0;                              // 0x0058fc80: sb $v0, 0x3d($a0)
    v0 = v0 & 0xff;                                             // 0x0058fc84: andi $v0, $v0, 0xff
    v0 = (v0 < 7) ? 1 : 0;                                      // 0x0058fc88: slti $v0, $v0, 7
    if (v0 != 0) goto label_0x58fc9c;                           // 0x0058fc8c: bnez $v0, 0x58fc9c
    /* nop */                                                   // 0x0058fc90: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc94: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x3d) = 0;                               // 0x0058fc98: sb $zero, 0x3d($v0)
label_0x58fc9c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fc9c: lw $v0, -0x5c0c($gp)
    v0 = *(uint8_t*)((v0) + 0x3b);                              // 0x0058fca0: lbu $v0, 0x3b($v0)
    v0 = v0 + 0x39;                                             // 0x0058fca4: addiu $v0, $v0, 0x39
    func_0058dd40();  // 58dd40                                 // 0x0058fca8: jal 0x58dd40
    a0 = v0 & 0xff;                                             // 0x0058fcac: andi $a0, $v0, 0xff
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fcb0: lw $v0, -0x5c0c($gp)
    v0 = *(uint8_t*)((v0) + 0x3d);                              // 0x0058fcb4: lbu $v0, 0x3d($v0)
    v0 = v0 + 0x3b;                                             // 0x0058fcb8: addiu $v0, $v0, 0x3b
    func_0058dd40();  // 58dd40                                 // 0x0058fcbc: jal 0x58dd40
    a0 = v0 & 0xff;                                             // 0x0058fcc0: andi $a0, $v0, 0xff
    goto label_0x591530;                                        // 0x0058fcc4: b 0x591530
    /* nop */                                                   // 0x0058fcc8: nop 
label_0x58fccc:
    func_0058e5d0();  // 58e5d0                                 // 0x0058fccc: jal 0x58e5d0
    a0 = 3;                                                     // 0x0058fcd0: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x591530;                           // 0x0058fcd4: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058fcd8: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058fcdc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058fce0: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058fce4: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058fce8: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058fcec: addiu $a0, $sp, 0x20
    a1 = 0x005e3880;  // a1 + 0x3880                            // 0x0058fcf0: addiu $a1, $a1, 0x3880
    func_00107ab8();  // 107ab8                                 // 0x0058fcf4: jal 0x107ab8
    a2 = 0x50;                                                  // 0x0058fcf8: addiu $a2, $zero, 0x50
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fcfc: lw $v0, -0x5c0c($gp)
    v1 = v0 + 4;                                                // 0x0058fd00: addiu $v1, $v0, 4
    v0 = *(int16_t*)((v0) + 4);                                 // 0x0058fd04: lh $v0, 4($v0)
    at = (v0 < 0x65) ? 1 : 0;                                   // 0x0058fd08: slti $at, $v0, 0x65
    if (at != 0) goto label_0x58fd18;                           // 0x0058fd0c: bnez $at, 0x58fd18
    v0 = 0x64;                                                  // 0x0058fd10: addiu $v0, $zero, 0x64
    *(uint16_t*)(v1) = v0;                                      // 0x0058fd14: sh $v0, 0($v1)
label_0x58fd18:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fd18: lw $v1, -0x5c0c($gp)
    t0 = sp + 0x60;                                             // 0x0058fd1c: addiu $t0, $sp, 0x60
    a3 = *(int16_t*)(t0);                                       // 0x0058fd20: lh $a3, 0($t0)
    v0 = 0x64;                                                  // 0x0058fd24: addiu $v0, $zero, 0x64
    a0 = sp + 0x20;                                             // 0x0058fd28: addiu $a0, $sp, 0x20
    a1 = 4;                                                     // 0x0058fd2c: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0058fd30: move $a2, $zero
    v1 = *(int16_t*)((v1) + 4);                                 // 0x0058fd34: lh $v1, 4($v1)
    v1 = lo = (uint64_t)a3 * v1; hi = high32;                   // 0x0058fd38: mult $v1, $a3, $v1
    lo = (unsigned)v1 / (unsigned)v0; hi = (unsigned)v1 % (unsigned)v0;  // 0x0058fd3c: divu $zero, $v1, $v0
    /* nop */                                                   // 0x0058fd40: nop 
    /* nop */                                                   // 0x0058fd44: nop 
    v0 = lo;                                                    // 0x0058fd48: mflo $v0
    func_00591540();  // 591540                                 // 0x0058fd4c: jal 0x591540
    *(uint16_t*)(t0) = v0;                                      // 0x0058fd50: sh $v0, 0($t0)
    func_0058df70();  // 58df70                                 // 0x0058fd54: jal 0x58df70
    a0 = 5;                                                     // 0x0058fd58: addiu $a0, $zero, 5
    goto label_0x591530;                                        // 0x0058fd5c: b 0x591530
    /* nop */                                                   // 0x0058fd60: nop 
label_0x58fd64:
    func_0058e5d0();  // 58e5d0                                 // 0x0058fd64: jal 0x58e5d0
    a0 = 6;                                                     // 0x0058fd68: addiu $a0, $zero, 6
    if (v0 == 0) goto label_0x591530;                           // 0x0058fd6c: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0058fd70: lui $a0, 0x5e
    a1 = 1;                                                     // 0x0058fd74: addiu $a1, $zero, 1
    a0 = 0x005e38d0;  // a0 + 0x38d0                            // 0x0058fd78: addiu $a0, $a0, 0x38d0
    func_00591540();  // 591540                                 // 0x0058fd7c: jal 0x591540
    a2 = 0;                                                     // 0x0058fd80: move $a2, $zero
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fd84: lw $a0, -0x5c0c($gp)
    v0 = 1;                                                     // 0x0058fd88: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x15);                               // 0x0058fd8c: lb $v1, 0x15($a0)
    if (v1 != v0) goto label_0x58fde0;                          // 0x0058fd90: bne $v1, $v0, 0x58fde0
    /* nop */                                                   // 0x0058fd94: nop 
    v0 = *(uint8_t*)((a0) + 0x3a);                              // 0x0058fd98: lbu $v0, 0x3a($a0)
    v0 = v0 + 1;                                                // 0x0058fd9c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x3a) = v0;                              // 0x0058fda0: sb $v0, 0x3a($a0)
    v0 = v0 & 0xff;                                             // 0x0058fda4: andi $v0, $v0, 0xff
    v0 = (v0 < 0x3c) ? 1 : 0;                                   // 0x0058fda8: slti $v0, $v0, 0x3c
    if (v0 != 0) goto label_0x58fdec;                           // 0x0058fdac: bnez $v0, 0x58fdec
    /* nop */                                                   // 0x0058fdb0: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fdb4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x3a) = 0;                               // 0x0058fdb8: sb $zero, 0x3a($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fdbc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x3b);                              // 0x0058fdc0: lbu $v0, 0x3b($v1)
    v0 = v0 + 1;                                                // 0x0058fdc4: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 0x3b) = v0;                              // 0x0058fdc8: sb $v0, 0x3b($v1)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fdcc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 0x3b);                              // 0x0058fdd0: lbu $v0, 0x3b($v1)
    v0 = v0 & 1;                                                // 0x0058fdd4: andi $v0, $v0, 1
    goto label_0x58fdec;                                        // 0x0058fdd8: b 0x58fdec
    *(uint8_t*)((v1) + 0x3b) = v0;                              // 0x0058fddc: sb $v0, 0x3b($v1)
label_0x58fde0:
    if (v1 == 0) goto label_0x58fdec;                           // 0x0058fde0: beqz $v1, 0x58fdec
    /* nop */                                                   // 0x0058fde4: nop 
    *(uint8_t*)((a0) + 0x3b) = 0;                               // 0x0058fde8: sb $zero, 0x3b($a0)
label_0x58fdec:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fdec: lw $v0, -0x5c0c($gp)
    v0 = *(uint8_t*)((v0) + 0x3b);                              // 0x0058fdf0: lbu $v0, 0x3b($v0)
    if (v0 != 0) goto label_0x58fe0c;                           // 0x0058fdf4: bnez $v0, 0x58fe0c
    a0 = 0x89;                                                  // 0x0058fdf8: addiu $a0, $zero, 0x89
    func_0058dd40();  // 58dd40                                 // 0x0058fdfc: jal 0x58dd40
    a0 = 0x1b;                                                  // 0x0058fe00: addiu $a0, $zero, 0x1b
    goto label_0x591530;                                        // 0x0058fe04: b 0x591530
    /* nop */                                                   // 0x0058fe08: nop 
label_0x58fe0c:
    func_0058dd40();  // 58dd40                                 // 0x0058fe0c: jal 0x58dd40
    /* nop */                                                   // 0x0058fe10: nop 
    goto label_0x591530;                                        // 0x0058fe14: b 0x591530
    /* nop */                                                   // 0x0058fe18: nop 
label_0x58fe1c:
    func_0058e5d0();  // 58e5d0                                 // 0x0058fe1c: jal 0x58e5d0
    a0 = 6;                                                     // 0x0058fe20: addiu $a0, $zero, 6
    if (v0 == 0) goto label_0x591530;                           // 0x0058fe24: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x0058fe28: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0058fe2c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0058fe30: jal 0x107c70
    a2 = 0xb4;                                                  // 0x0058fe34: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x0058fe38: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0058fe3c: addiu $a0, $sp, 0x20
    a1 = 0x005e38f0;  // a1 + 0x38f0                            // 0x0058fe40: addiu $a1, $a1, 0x38f0
    func_00107ab8();  // 107ab8                                 // 0x0058fe44: jal 0x107ab8
    a2 = 0x28;                                                  // 0x0058fe48: addiu $a2, $zero, 0x28
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fe4c: lw $a1, -0x5c0c($gp)
    a0 = *(uint8_t*)((a1) + 0x38);                              // 0x0058fe50: lbu $a0, 0x38($a1)
    at = ((unsigned)a0 < (unsigned)9) ? 1 : 0;                  // 0x0058fe54: sltiu $at, $a0, 9
    if (at == 0) goto label_0x5901b0;                           // 0x0058fe58: beqz $at, 0x5901b0
    a2 = a1 + 0x38;                                             // 0x0058fe5c: addiu $a2, $a1, 0x38
    v1 = 0x5f << 16;                                            // 0x0058fe60: lui $v1, 0x5f
    v0 = a0 << 2;                                               // 0x0058fe64: sll $v0, $a0, 2
    v1 = 0x005f3f50;  // v1 + 0x3f50                            // 0x0058fe68: addiu $v1, $v1, 0x3f50
    v0 = v0 + v1;                                               // 0x0058fe6c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058fe70: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058fe74: jr $v0
    /* nop */                                                   // 0x0058fe78: nop 
label_0x58fe7c:
    v1 = *(int8_t*)((a1) + 0x15);                               // 0x0058fe7c: lb $v1, 0x15($a1)
    v0 = 1;                                                     // 0x0058fe80: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x58fea0;                          // 0x0058fe84: bne $v1, $v0, 0x58fea0
    v0 = 0xff;                                                  // 0x0058fe88: addiu $v0, $zero, 0xff
    v0 = a0 + 1;                                                // 0x0058fe8c: addiu $v0, $a0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x0058fe90: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fe94: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x0058fe98: sb $zero, 0x39($v0)
    v0 = 0xff;                                                  // 0x0058fe9c: addiu $v0, $zero, 0xff
label_0x58fea0:
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x0058fea0: sh $v0, 0x30($sp)
    goto label_0x5901b0;                                        // 0x0058fea4: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x0058fea8: sh $v0, 0x44($sp)
label_0x58feac:
    v0 = *(uint8_t*)((a1) + 0x39);                              // 0x0058feac: lbu $v0, 0x39($a1)
    v0 = v0 + 2;                                                // 0x0058feb0: addiu $v0, $v0, 2
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x0058feb4: sb $v0, 0x39($a1)
    v0 = v0 & 0xff;                                             // 0x0058feb8: andi $v0, $v0, 0xff
    at = (v0 < 0x31) ? 1 : 0;                                   // 0x0058febc: slti $at, $v0, 0x31
    if (at != 0) goto label_0x58feec;                           // 0x0058fec0: bnez $at, 0x58feec
    /* nop */                                                   // 0x0058fec4: nop 
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058fec8: lw $a1, -0x5c0c($gp)
    v1 = -1;                                                    // 0x0058fecc: addiu $v1, $zero, -1
    v0 = 0xff;                                                  // 0x0058fed0: addiu $v0, $zero, 0xff
    a0 = *(uint8_t*)((a1) + 0x38);                              // 0x0058fed4: lbu $a0, 0x38($a1)
    a0 = a0 + 1;                                                // 0x0058fed8: addiu $a0, $a0, 1
    *(uint8_t*)((a1) + 0x38) = a0;                              // 0x0058fedc: sb $a0, 0x38($a1)
    *(uint16_t*)((sp) + 0x30) = v1;                             // 0x0058fee0: sh $v1, 0x30($sp)
    goto label_0x5901b0;                                        // 0x0058fee4: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x0058fee8: sh $v0, 0x44($sp)
label_0x58feec:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058feec: lw $a1, -0x5c0c($gp)
    a3 = sp + 0x30;                                             // 0x0058fef0: addiu $a3, $sp, 0x30
    a0 = 0x30;                                                  // 0x0058fef4: addiu $a0, $zero, 0x30
    v1 = *(uint8_t*)(a3);                                       // 0x0058fef8: lbu $v1, 0($a3)
    v0 = 0xff;                                                  // 0x0058fefc: addiu $v0, $zero, 0xff
    a2 = *(uint8_t*)((a1) + 0x39);                              // 0x0058ff00: lbu $a2, 0x39($a1)
    a1 = a2 << 8;                                               // 0x0058ff04: sll $a1, $a2, 8
    a1 = a1 - a2;                                               // 0x0058ff08: subu $a1, $a1, $a2
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0058ff0c: div $zero, $a1, $a0
    /* nop */                                                   // 0x0058ff10: nop 
    /* nop */                                                   // 0x0058ff14: nop 
    a0 = lo;                                                    // 0x0058ff18: mflo $a0
    a0 = a0 & 0xff;                                             // 0x0058ff1c: andi $a0, $a0, 0xff
    a0 = a0 << 8;                                               // 0x0058ff20: sll $a0, $a0, 8
    v1 = v1 | a0;                                               // 0x0058ff24: or $v1, $v1, $a0
    *(uint16_t*)(a3) = v1;                                      // 0x0058ff28: sh $v1, 0($a3)
    goto label_0x5901b0;                                        // 0x0058ff2c: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x0058ff30: sh $v0, 0x44($sp)
label_0x58ff34:
    v1 = *(int8_t*)((a1) + 0x15);                               // 0x0058ff34: lb $v1, 0x15($a1)
    v0 = 3;                                                     // 0x0058ff38: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x58ff68;                          // 0x0058ff3c: beq $v1, $v0, 0x58ff68
    v0 = a0 + 1;                                                // 0x0058ff40: addiu $v0, $a0, 1
    v0 = 2;                                                     // 0x0058ff44: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x58ff58;                          // 0x0058ff48: beq $v1, $v0, 0x58ff58
    v0 = 5;                                                     // 0x0058ff4c: addiu $v0, $zero, 5
    goto label_0x58ff78;                                        // 0x0058ff50: b 0x58ff78
    v1 = -1;                                                    // 0x0058ff54: addiu $v1, $zero, -1
label_0x58ff58:
    *(uint8_t*)(a2) = v0;                                       // 0x0058ff58: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ff5c: lw $v0, -0x5c0c($gp)
    goto label_0x58ff74;                                        // 0x0058ff60: b 0x58ff74
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x0058ff64: sb $zero, 0x39($v0)
label_0x58ff68:
    *(uint8_t*)(a2) = v0;                                       // 0x0058ff68: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ff6c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x0058ff70: sb $zero, 0x39($v0)
label_0x58ff74:
    v1 = -1;                                                    // 0x0058ff74: addiu $v1, $zero, -1
label_0x58ff78:
    v0 = 0xff;                                                  // 0x0058ff78: addiu $v0, $zero, 0xff
    *(uint16_t*)((sp) + 0x30) = v1;                             // 0x0058ff7c: sh $v1, 0x30($sp)
    goto label_0x5901b0;                                        // 0x0058ff80: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x0058ff84: sh $v0, 0x44($sp)
label_0x58ff88:
    v0 = *(uint8_t*)((a1) + 0x39);                              // 0x0058ff88: lbu $v0, 0x39($a1)
    v0 = v0 + 2;                                                // 0x0058ff8c: addiu $v0, $v0, 2
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x0058ff90: sb $v0, 0x39($a1)
    v0 = v0 & 0xff;                                             // 0x0058ff94: andi $v0, $v0, 0xff
    at = (v0 < 0x31) ? 1 : 0;                                   // 0x0058ff98: slti $at, $v0, 0x31
    if (at != 0) goto label_0x58ffc8;                           // 0x0058ff9c: bnez $at, 0x58ffc8
    /* nop */                                                   // 0x0058ffa0: nop 
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ffa4: lw $a0, -0x5c0c($gp)
    v0 = 0xff;                                                  // 0x0058ffa8: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x0058ffac: lbu $v1, 0x38($a0)
    v1 = v1 + 1;                                                // 0x0058ffb0: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x38) = v1;                              // 0x0058ffb4: sb $v1, 0x38($a0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ffb8: lw $v1, -0x5c0c($gp)
    *(uint8_t*)((v1) + 0x39) = 0;                               // 0x0058ffbc: sb $zero, 0x39($v1)
    goto label_0x590008;                                        // 0x0058ffc0: b 0x590008
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x0058ffc4: sh $v0, 0x30($sp)
label_0x58ffc8:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058ffc8: lw $v1, -0x5c0c($gp)
    a2 = sp + 0x30;                                             // 0x0058ffcc: addiu $a2, $sp, 0x30
    a1 = 0x30;                                                  // 0x0058ffd0: addiu $a1, $zero, 0x30
    v0 = *(uint8_t*)(a2);                                       // 0x0058ffd4: lbu $v0, 0($a2)
    v1 = *(uint8_t*)((v1) + 0x39);                              // 0x0058ffd8: lbu $v1, 0x39($v1)
    a0 = a1 - v1;                                               // 0x0058ffdc: subu $a0, $a1, $v1
    v1 = a0 << 8;                                               // 0x0058ffe0: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x0058ffe4: subu $v1, $v1, $a0
    lo = v1 / a1; hi = v1 % a1;                                 // 0x0058ffe8: div $zero, $v1, $a1
    /* nop */                                                   // 0x0058ffec: nop 
    /* nop */                                                   // 0x0058fff0: nop 
    v1 = lo;                                                    // 0x0058fff4: mflo $v1
    v1 = v1 & 0xff;                                             // 0x0058fff8: andi $v1, $v1, 0xff
    v1 = v1 << 8;                                               // 0x0058fffc: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x00590000: or $v0, $v0, $v1
    *(uint16_t*)(a2) = v0;                                      // 0x00590004: sh $v0, 0($a2)
label_0x590008:
    v0 = 0xff;                                                  // 0x00590008: addiu $v0, $zero, 0xff
    goto label_0x5901b0;                                        // 0x0059000c: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00590010: sh $v0, 0x44($sp)
label_0x590014:
    v0 = 0xff;                                                  // 0x00590014: addiu $v0, $zero, 0xff
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x00590018: sh $v0, 0x30($sp)
    goto label_0x5901b0;                                        // 0x0059001c: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00590020: sh $v0, 0x44($sp)
label_0x590024:
    v0 = *(uint8_t*)((a1) + 0x39);                              // 0x00590024: lbu $v0, 0x39($a1)
    v0 = v0 + 2;                                                // 0x00590028: addiu $v0, $v0, 2
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x0059002c: sb $v0, 0x39($a1)
    v0 = v0 & 0xff;                                             // 0x00590030: andi $v0, $v0, 0xff
    at = (v0 < 0x11) ? 1 : 0;                                   // 0x00590034: slti $at, $v0, 0x11
    if (at != 0) goto label_0x59006c;                           // 0x00590038: bnez $at, 0x59006c
    /* nop */                                                   // 0x0059003c: nop 
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590040: lw $a1, -0x5c0c($gp)
    v1 = 0xff;                                                  // 0x00590044: addiu $v1, $zero, 0xff
    v0 = -1;                                                    // 0x00590048: addiu $v0, $zero, -1
    a0 = *(uint8_t*)((a1) + 0x38);                              // 0x0059004c: lbu $a0, 0x38($a1)
    a0 = a0 + 1;                                                // 0x00590050: addiu $a0, $a0, 1
    *(uint8_t*)((a1) + 0x38) = a0;                              // 0x00590054: sb $a0, 0x38($a1)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590058: lw $a0, -0x5c0c($gp)
    *(uint8_t*)((a0) + 0x39) = 0;                               // 0x0059005c: sb $zero, 0x39($a0)
    *(uint16_t*)((sp) + 0x30) = v1;                             // 0x00590060: sh $v1, 0x30($sp)
    goto label_0x5901b0;                                        // 0x00590064: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00590068: sh $v0, 0x44($sp)
label_0x59006c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059006c: lw $v0, -0x5c0c($gp)
    v1 = 0x10;                                                  // 0x00590070: addiu $v1, $zero, 0x10
    a2 = sp + 0x30;                                             // 0x00590074: addiu $a2, $sp, 0x30
    a1 = v0 + 0x39;                                             // 0x00590078: addiu $a1, $v0, 0x39
    v0 = *(uint8_t*)((v0) + 0x39);                              // 0x0059007c: lbu $v0, 0x39($v0)
    v1 = v1 - v0;                                               // 0x00590080: subu $v1, $v1, $v0
    v0 = v1 << 8;                                               // 0x00590084: sll $v0, $v1, 8
    v1 = v0 - v1;                                               // 0x00590088: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x59009c;                           // 0x0059008c: bgez $v1, 0x59009c
    v0 = v1 >> 4;                                               // 0x00590090: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x00590094: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x00590098: sra $v0, $v0, 4
label_0x59009c:
    v1 = v0 & 0xff;                                             // 0x0059009c: andi $v1, $v0, 0xff
    a0 = sp + 0x44;                                             // 0x005900a0: addiu $a0, $sp, 0x44
    v0 = *(uint8_t*)(a2);                                       // 0x005900a4: lbu $v0, 0($a2)
    v1 = v1 << 8;                                               // 0x005900a8: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x005900ac: or $v0, $v0, $v1
    *(uint16_t*)(a2) = v0;                                      // 0x005900b0: sh $v0, 0($a2)
    v1 = *(uint8_t*)(a1);                                       // 0x005900b4: lbu $v1, 0($a1)
    v0 = v1 << 8;                                               // 0x005900b8: sll $v0, $v1, 8
    v1 = v0 - v1;                                               // 0x005900bc: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x5900d0;                           // 0x005900c0: bgez $v1, 0x5900d0
    v0 = v1 >> 4;                                               // 0x005900c4: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x005900c8: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x005900cc: sra $v0, $v0, 4
label_0x5900d0:
    v1 = v0 & 0xff;                                             // 0x005900d0: andi $v1, $v0, 0xff
    v0 = *(uint8_t*)(a0);                                       // 0x005900d4: lbu $v0, 0($a0)
    v1 = v1 << 8;                                               // 0x005900d8: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x005900dc: or $v0, $v0, $v1
    goto label_0x5901b0;                                        // 0x005900e0: b 0x5901b0
    *(uint16_t*)(a0) = v0;                                      // 0x005900e4: sh $v0, 0($a0)
label_0x5900e8:
    v1 = *(int8_t*)((a1) + 0x15);                               // 0x005900e8: lb $v1, 0x15($a1)
    v0 = 2;                                                     // 0x005900ec: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x590108;                          // 0x005900f0: beq $v1, $v0, 0x590108
    v1 = 0xff;                                                  // 0x005900f4: addiu $v1, $zero, 0xff
    v0 = a0 + 1;                                                // 0x005900f8: addiu $v0, $a0, 1
    *(uint8_t*)(a2) = v0;                                       // 0x005900fc: sb $v0, 0($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590100: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x00590104: sb $zero, 0x39($v0)
label_0x590108:
    v0 = -1;                                                    // 0x00590108: addiu $v0, $zero, -1
    *(uint16_t*)((sp) + 0x30) = v1;                             // 0x0059010c: sh $v1, 0x30($sp)
    goto label_0x5901b0;                                        // 0x00590110: b 0x5901b0
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00590114: sh $v0, 0x44($sp)
label_0x590118:
    v0 = *(uint8_t*)((a1) + 0x39);                              // 0x00590118: lbu $v0, 0x39($a1)
    v0 = v0 + 2;                                                // 0x0059011c: addiu $v0, $v0, 2
    *(uint8_t*)((a1) + 0x39) = v0;                              // 0x00590120: sb $v0, 0x39($a1)
    v0 = v0 & 0xff;                                             // 0x00590124: andi $v0, $v0, 0xff
    at = (v0 < 0x31) ? 1 : 0;                                   // 0x00590128: slti $at, $v0, 0x31
    if (at != 0) goto label_0x590158;                           // 0x0059012c: bnez $at, 0x590158
    /* nop */                                                   // 0x00590130: nop 
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590134: lw $a0, -0x5c0c($gp)
    v0 = 0xff;                                                  // 0x00590138: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((a0) + 0x38);                              // 0x0059013c: lbu $v1, 0x38($a0)
    v1 = v1 + 1;                                                // 0x00590140: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0x38) = v1;                              // 0x00590144: sb $v1, 0x38($a0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590148: lw $v1, -0x5c0c($gp)
    *(uint8_t*)((v1) + 0x39) = 0;                               // 0x0059014c: sb $zero, 0x39($v1)
    goto label_0x590198;                                        // 0x00590150: b 0x590198
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00590154: sh $v0, 0x44($sp)
label_0x590158:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590158: lw $v1, -0x5c0c($gp)
    a2 = sp + 0x44;                                             // 0x0059015c: addiu $a2, $sp, 0x44
    a1 = 0x30;                                                  // 0x00590160: addiu $a1, $zero, 0x30
    v0 = *(uint8_t*)(a2);                                       // 0x00590164: lbu $v0, 0($a2)
    v1 = *(uint8_t*)((v1) + 0x39);                              // 0x00590168: lbu $v1, 0x39($v1)
    a0 = a1 - v1;                                               // 0x0059016c: subu $a0, $a1, $v1
    v1 = a0 << 8;                                               // 0x00590170: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x00590174: subu $v1, $v1, $a0
    lo = v1 / a1; hi = v1 % a1;                                 // 0x00590178: div $zero, $v1, $a1
    /* nop */                                                   // 0x0059017c: nop 
    /* nop */                                                   // 0x00590180: nop 
    v1 = lo;                                                    // 0x00590184: mflo $v1
    v1 = v1 & 0xff;                                             // 0x00590188: andi $v1, $v1, 0xff
    v1 = v1 << 8;                                               // 0x0059018c: sll $v1, $v1, 8
    v0 = v0 | v1;                                               // 0x00590190: or $v0, $v0, $v1
    *(uint16_t*)(a2) = v0;                                      // 0x00590194: sh $v0, 0($a2)
label_0x590198:
    v0 = 0xff;                                                  // 0x00590198: addiu $v0, $zero, 0xff
    goto label_0x5901b0;                                        // 0x0059019c: b 0x5901b0
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x005901a0: sh $v0, 0x30($sp)
label_0x5901a4:
    v0 = 0xff;                                                  // 0x005901a4: addiu $v0, $zero, 0xff
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x005901a8: sh $v0, 0x30($sp)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x005901ac: sh $v0, 0x44($sp)
label_0x5901b0:
    a0 = sp + 0x20;                                             // 0x005901b0: addiu $a0, $sp, 0x20
    a1 = 2;                                                     // 0x005901b4: addiu $a1, $zero, 2
    func_00591540();  // 591540                                 // 0x005901b8: jal 0x591540
    a2 = 0;                                                     // 0x005901bc: move $a2, $zero
    goto label_0x591530;                                        // 0x005901c0: b 0x591530
    /* nop */                                                   // 0x005901c4: nop 
label_0x5901c8:
    func_0058e5d0();  // 58e5d0                                 // 0x005901c8: jal 0x58e5d0
    a0 = 6;                                                     // 0x005901cc: addiu $a0, $zero, 6
    if (v0 == 0) goto label_0x591530;                           // 0x005901d0: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x005901d4: lui $a0, 0x5e
    a1 = 1;                                                     // 0x005901d8: addiu $a1, $zero, 1
    a0 = 0x005e3b50;  // a0 + 0x3b50                            // 0x005901dc: addiu $a0, $a0, 0x3b50
    func_00591540();  // 591540                                 // 0x005901e0: jal 0x591540
    a2 = 0;                                                     // 0x005901e4: move $a2, $zero
    func_0058dd40();  // 58dd40                                 // 0x005901e8: jal 0x58dd40
    a0 = 0x79;                                                  // 0x005901ec: addiu $a0, $zero, 0x79
    func_0058dd40();  // 58dd40                                 // 0x005901f0: jal 0x58dd40
    a0 = 0x7a;                                                  // 0x005901f4: addiu $a0, $zero, 0x7a
    goto label_0x591530;                                        // 0x005901f8: b 0x591530
    /* nop */                                                   // 0x005901fc: nop 
label_0x590200:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590200: lw $v1, -0x5c0c($gp)
    v0 = -0x65;                                                 // 0x00590204: addiu $v0, $zero, -0x65
    v1 = *(int32_t*)((v1) + 0x80);                              // 0x00590208: lw $v1, 0x80($v1)
    if (v1 != v0) goto label_0x59021c;                          // 0x0059020c: bne $v1, $v0, 0x59021c
    v0 = -0x66;                                                 // 0x00590210: addiu $v0, $zero, -0x66
    goto label_0x590350;                                        // 0x00590214: b 0x590350
    v0 = 0;                                                     // 0x00590218: move $v0, $zero
label_0x59021c:
    if (v1 != v0) goto label_0x59022c;                          // 0x0059021c: bne $v1, $v0, 0x59022c
    /* nop */                                                   // 0x00590220: nop 
    goto label_0x590350;                                        // 0x00590224: b 0x590350
    v0 = 1;                                                     // 0x00590228: addiu $v0, $zero, 1
label_0x59022c:
    v0 = -0x67;                                                 // 0x0059022c: addiu $v0, $zero, -0x67
    if (v1 != v0) goto label_0x590240;                          // 0x00590230: bne $v1, $v0, 0x590240
    v0 = -0x68;                                                 // 0x00590234: addiu $v0, $zero, -0x68
    goto label_0x590350;                                        // 0x00590238: b 0x590350
    v0 = 2;                                                     // 0x0059023c: addiu $v0, $zero, 2
label_0x590240:
    if (v1 != v0) goto label_0x590250;                          // 0x00590240: bne $v1, $v0, 0x590250
    /* nop */                                                   // 0x00590244: nop 
    goto label_0x590350;                                        // 0x00590248: b 0x590350
    v0 = 3;                                                     // 0x0059024c: addiu $v0, $zero, 3
label_0x590250:
    v0 = -0x69;                                                 // 0x00590250: addiu $v0, $zero, -0x69
    if (v1 != v0) goto label_0x590264;                          // 0x00590254: bne $v1, $v0, 0x590264
    v0 = -0x6a;                                                 // 0x00590258: addiu $v0, $zero, -0x6a
    goto label_0x590350;                                        // 0x0059025c: b 0x590350
    v0 = 4;                                                     // 0x00590260: addiu $v0, $zero, 4
label_0x590264:
    if (v1 != v0) goto label_0x590274;                          // 0x00590264: bne $v1, $v0, 0x590274
    /* nop */                                                   // 0x00590268: nop 
    goto label_0x590350;                                        // 0x0059026c: b 0x590350
    v0 = 5;                                                     // 0x00590270: addiu $v0, $zero, 5
label_0x590274:
    v0 = -0x6b;                                                 // 0x00590274: addiu $v0, $zero, -0x6b
    if (v1 != v0) goto label_0x590288;                          // 0x00590278: bne $v1, $v0, 0x590288
    v0 = -0x6c;                                                 // 0x0059027c: addiu $v0, $zero, -0x6c
    goto label_0x590350;                                        // 0x00590280: b 0x590350
    v0 = 6;                                                     // 0x00590284: addiu $v0, $zero, 6
label_0x590288:
    if (v1 != v0) goto label_0x590298;                          // 0x00590288: bne $v1, $v0, 0x590298
    at = (v1 < -0xc8) ? 1 : 0;                                  // 0x0059028c: slti $at, $v1, -0xc8
    goto label_0x590350;                                        // 0x00590290: b 0x590350
    v0 = 7;                                                     // 0x00590294: addiu $v0, $zero, 7
label_0x590298:
    if (at == 0) goto label_0x5902b0;                           // 0x00590298: beqz $at, 0x5902b0
    v0 = (v1 < -0xcc) ? 1 : 0;                                  // 0x0059029c: slti $v0, $v1, -0xcc
    if (v0 != 0) goto label_0x5902b4;                           // 0x005902a0: bnez $v0, 0x5902b4
    at = (v1 < -0x190) ? 1 : 0;                                 // 0x005902a4: slti $at, $v1, -0x190
    goto label_0x590350;                                        // 0x005902a8: b 0x590350
    v0 = 8;                                                     // 0x005902ac: addiu $v0, $zero, 8
label_0x5902b0:
    at = (v1 < -0x190) ? 1 : 0;                                 // 0x005902b0: slti $at, $v1, -0x190
label_0x5902b4:
    if (at == 0) goto label_0x5902d0;                           // 0x005902b4: beqz $at, 0x5902d0
    at = (v1 < -0x258) ? 1 : 0;                                 // 0x005902b8: slti $at, $v1, -0x258
    v0 = (v1 < -0x194) ? 1 : 0;                                 // 0x005902bc: slti $v0, $v1, -0x194
    if (v0 != 0) goto label_0x5902d0;                           // 0x005902c0: bnez $v0, 0x5902d0
    v0 = 9;                                                     // 0x005902c4: addiu $v0, $zero, 9
    goto label_0x590354;                                        // 0x005902c8: b 0x590354
    s0 = (int64_t)v0 << 0x38;                                   // 0x005902cc: dsll32 $s0, $v0, 0x18
label_0x5902d0:
    if (at == 0) goto label_0x5902e8;                           // 0x005902d0: beqz $at, 0x5902e8
    v0 = (v1 < -0x272) ? 1 : 0;                                 // 0x005902d4: slti $v0, $v1, -0x272
    if (v0 != 0) goto label_0x5902ec;                           // 0x005902d8: bnez $v0, 0x5902ec
    at = (v1 < -0x2bc) ? 1 : 0;                                 // 0x005902dc: slti $at, $v1, -0x2bc
    goto label_0x590350;                                        // 0x005902e0: b 0x590350
    v0 = 0xa;                                                   // 0x005902e4: addiu $v0, $zero, 0xa
label_0x5902e8:
    at = (v1 < -0x2bc) ? 1 : 0;                                 // 0x005902e8: slti $at, $v1, -0x2bc
label_0x5902ec:
    if (at == 0) goto label_0x590308;                           // 0x005902ec: beqz $at, 0x590308
    at = (v1 < -0x325) ? 1 : 0;                                 // 0x005902f0: slti $at, $v1, -0x325
    v0 = (v1 < -0x2bf) ? 1 : 0;                                 // 0x005902f4: slti $v0, $v1, -0x2bf
    if (v0 != 0) goto label_0x590308;                           // 0x005902f8: bnez $v0, 0x590308
    v0 = 0xb;                                                   // 0x005902fc: addiu $v0, $zero, 0xb
    goto label_0x590350;                                        // 0x00590300: b 0x590350
    /* nop */                                                   // 0x00590304: nop 
label_0x590308:
    if (at == 0) goto label_0x590320;                           // 0x00590308: beqz $at, 0x590320
    v0 = (v1 < -0x41f) ? 1 : 0;                                 // 0x0059030c: slti $v0, $v1, -0x41f
    if (v0 != 0) goto label_0x590324;                           // 0x00590310: bnez $v0, 0x590324
    at = (v1 < 0) ? 1 : 0;                                      // 0x00590314: slti $at, $v1, 0
    goto label_0x590350;                                        // 0x00590318: b 0x590350
    v0 = 0xc;                                                   // 0x0059031c: addiu $v0, $zero, 0xc
label_0x590320:
    at = (v1 < 0) ? 1 : 0;                                      // 0x00590320: slti $at, $v1, 0
label_0x590324:
    if (at == 0) goto label_0x590344;                           // 0x00590324: beqz $at, 0x590344
    v0 = 0x7f;                                                  // 0x00590328: addiu $v0, $zero, 0x7f
    v0 = (v1 < -0x63) ? 1 : 0;                                  // 0x0059032c: slti $v0, $v1, -0x63
    if (v0 != 0) goto label_0x590340;                           // 0x00590330: bnez $v0, 0x590340
    v0 = 0xc;                                                   // 0x00590334: addiu $v0, $zero, 0xc
    goto label_0x590350;                                        // 0x00590338: b 0x590350
    /* nop */                                                   // 0x0059033c: nop 
label_0x590340:
    v0 = 0x7f;                                                  // 0x00590340: addiu $v0, $zero, 0x7f
label_0x590344:
    if (v1 != v0) goto label_0x590350;                          // 0x00590344: bne $v1, $v0, 0x590350
    v0 = 0xd;                                                   // 0x00590348: addiu $v0, $zero, 0xd
    v0 = 0xe;                                                   // 0x0059034c: addiu $v0, $zero, 0xe
label_0x590350:
    s0 = (int64_t)v0 << 0x38;                                   // 0x00590350: dsll32 $s0, $v0, 0x18
label_0x590354:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00590354: dsra32 $s0, $s0, 0x18
    v0 = s0 + 0x42;                                             // 0x00590358: addiu $v0, $s0, 0x42
    func_0058dd40();  // 58dd40                                 // 0x0059035c: jal 0x58dd40
    a0 = v0 & 0xff;                                             // 0x00590360: andi $a0, $v0, 0xff
    v1 = 0xe;                                                   // 0x00590364: addiu $v1, $zero, 0xe
    if (s0 == v1) goto label_0x591530;                          // 0x00590368: beq $s0, $v1, 0x591530
    a0 = 8;                                                     // 0x0059036c: addiu $a0, $zero, 8
    func_0058df70();  // 58df70                                 // 0x00590370: jal 0x58df70
    /* nop */                                                   // 0x00590374: nop 
    goto label_0x591530;                                        // 0x00590378: b 0x591530
    /* nop */                                                   // 0x0059037c: nop 
label_0x590380:
    func_0058e5d0();  // 58e5d0                                 // 0x00590380: jal 0x58e5d0
    a0 = 3;                                                     // 0x00590384: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x591530;                           // 0x00590388: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x0059038c: lui $a0, 0x5e
    a1 = 2;                                                     // 0x00590390: addiu $a1, $zero, 2
    a0 = 0x005e3920;  // a0 + 0x3920                            // 0x00590394: addiu $a0, $a0, 0x3920
    func_00591540();  // 591540                                 // 0x00590398: jal 0x591540
    a2 = 0;                                                     // 0x0059039c: move $a2, $zero
    goto label_0x591530;                                        // 0x005903a0: b 0x591530
    /* nop */                                                   // 0x005903a4: nop 
label_0x5903a8:
    func_0058e5d0();  // 58e5d0                                 // 0x005903a8: jal 0x58e5d0
    a0 = 7;                                                     // 0x005903ac: addiu $a0, $zero, 7
    if (v0 == 0) goto label_0x591530;                           // 0x005903b0: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x005903b4: lui $a0, 0x5e
    a1 = 3;                                                     // 0x005903b8: addiu $a1, $zero, 3
    a0 = 0x005e3ab0;  // a0 + 0x3ab0                            // 0x005903bc: addiu $a0, $a0, 0x3ab0
    func_00591540();  // 591540                                 // 0x005903c0: jal 0x591540
    a2 = 0;                                                     // 0x005903c4: move $a2, $zero
    goto label_0x591530;                                        // 0x005903c8: b 0x591530
    /* nop */                                                   // 0x005903cc: nop 
label_0x5903d0:
    func_0058e5d0();  // 58e5d0                                 // 0x005903d0: jal 0x58e5d0
    a0 = 3;                                                     // 0x005903d4: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x591530;                           // 0x005903d8: beqz $v0, 0x591530
    a0 = 0x5e << 16;                                            // 0x005903dc: lui $a0, 0x5e
    a1 = 1;                                                     // 0x005903e0: addiu $a1, $zero, 1
    a0 = 0x005e39d0;  // a0 + 0x39d0                            // 0x005903e4: addiu $a0, $a0, 0x39d0
    func_00591540();  // 591540                                 // 0x005903e8: jal 0x591540
    a2 = 0;                                                     // 0x005903ec: move $a2, $zero
    goto label_0x591530;                                        // 0x005903f0: b 0x591530
    /* nop */                                                   // 0x005903f4: nop 
label_0x5903f8:
    func_0058e5d0();  // 58e5d0                                 // 0x005903f8: jal 0x58e5d0
    a0 = 2;                                                     // 0x005903fc: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x00590400: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x00590404: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x00590408: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0059040c: jal 0x107c70
    a2 = 0xb4;                                                  // 0x00590410: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x00590414: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x00590418: addiu $a0, $sp, 0x20
    a1 = 0x005e3720;  // a1 + 0x3720                            // 0x0059041c: addiu $a1, $a1, 0x3720
    func_00107ab8();  // 107ab8                                 // 0x00590420: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x00590424: addiu $a2, $zero, 0x3c
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590428: lw $v1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x0059042c: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x00590430: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x00590434: lui $a1, 0x5e
    a0 = 0x5e << 16;                                            // 0x00590438: lui $a0, 0x5e
    a3 = 0x005e3b70;  // a3 + 0x3b70                            // 0x0059043c: addiu $a3, $a3, 0x3b70
    a2 = 0x005e3b74;  // a2 + 0x3b74                            // 0x00590440: addiu $a2, $a2, 0x3b74
    a1 = 0x005e3b7c;  // a1 + 0x3b7c                            // 0x00590444: addiu $a1, $a1, 0x3b7c
    a0 = 0x005e3b78;  // a0 + 0x3b78                            // 0x00590448: addiu $a0, $a0, 0x3b78
    t0 = *(uint8_t*)((v1) + 0x36);                              // 0x0059044c: lbu $t0, 0x36($v1)
    t0 = t0 << 4;                                               // 0x00590450: sll $t0, $t0, 4
    a3 = a3 + t0;                                               // 0x00590454: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x00590458: lw $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x0059045c: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((v1) + 0x36);                              // 0x00590460: lbu $a3, 0x36($v1)
    a3 = a3 << 4;                                               // 0x00590464: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x00590468: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x0059046c: lw $a2, 0($a2)
    *(uint16_t*)((sp) + 0x34) = a2;                             // 0x00590470: sh $a2, 0x34($sp)
    a2 = *(uint8_t*)((v1) + 0x36);                              // 0x00590474: lbu $a2, 0x36($v1)
    a2 = a2 << 4;                                               // 0x00590478: sll $a2, $a2, 4
    a1 = a1 + a2;                                               // 0x0059047c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00590480: lw $a1, 0($a1)
    *(uint16_t*)((sp) + 0x38) = a1;                             // 0x00590484: sh $a1, 0x38($sp)
    a1 = *(uint8_t*)((v1) + 0x36);                              // 0x00590488: lbu $a1, 0x36($v1)
    a1 = a1 << 4;                                               // 0x0059048c: sll $a1, $a1, 4
    a0 = a0 + a1;                                               // 0x00590490: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00590494: lw $a0, 0($a0)
    *(uint16_t*)((sp) + 0x48) = a0;                             // 0x00590498: sh $a0, 0x48($sp)
    a0 = *(uint8_t*)((v1) + 0x37);                              // 0x0059049c: lbu $a0, 0x37($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x005904a0: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x591530;                           // 0x005904a4: beqz $at, 0x591530
    a1 = 0x5f << 16;                                            // 0x005904a8: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x005904ac: sll $a0, $a0, 2
    a1 = 0x005f3f10;  // a1 + 0x3f10                            // 0x005904b0: addiu $a1, $a1, 0x3f10
    a0 = a0 + a1;                                               // 0x005904b4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005904b8: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x005904bc: jr $a0
    /* nop */                                                   // 0x005904c0: nop 
label_0x5904c4:
    v1 = *(uint8_t*)((v1) + 0x29);                              // 0x005904c4: lbu $v1, 0x29($v1)
    if (v1 == 0) goto label_0x5904dc;                           // 0x005904c8: beqz $v1, 0x5904dc
    a0 = sp + 0x20;                                             // 0x005904cc: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005904d0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005904d4: jal 0x591540
    a2 = 0x42;                                                  // 0x005904d8: addiu $a2, $zero, 0x42
label_0x5904dc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005904dc: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005904e0: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x29);                              // 0x005904e4: lbu $a0, 0x29($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005904e8: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005904ec: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005904f0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005904f4: jal 0x591540
    a2 = 0x6e;                                                  // 0x005904f8: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x005904fc: b 0x591530
    /* nop */                                                   // 0x00590500: nop 
label_0x590504:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590504: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x59051c;                           // 0x00590508: beqz $v1, 0x59051c
    a0 = sp + 0x20;                                             // 0x0059050c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590510: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590514: jal 0x591540
    a2 = -0x58;                                                 // 0x00590518: addiu $a2, $zero, -0x58
label_0x59051c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059051c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590520: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590524: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x59053c;                          // 0x00590528: beq $a0, $v1, 0x59053c
    a0 = sp + 0x20;                                             // 0x0059052c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590530: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590534: jal 0x591540
    a2 = -0x34;                                                 // 0x00590538: addiu $a2, $zero, -0x34
label_0x59053c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059053c: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590540: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590544: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x59055c;                          // 0x00590548: beq $a0, $v1, 0x59055c
    a0 = sp + 0x20;                                             // 0x0059054c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590550: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590554: jal 0x591540
    a2 = -0x10;                                                 // 0x00590558: addiu $a2, $zero, -0x10
label_0x59055c:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059055c: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x00590560: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590564: lh $v1, 8($v1)
    if (v1 == a1) goto label_0x591530;                          // 0x00590568: beq $v1, $a1, 0x591530
    a0 = sp + 0x20;                                             // 0x0059056c: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x00590570: jal 0x591540
    a2 = 0x14;                                                  // 0x00590574: addiu $a2, $zero, 0x14
    goto label_0x591530;                                        // 0x00590578: b 0x591530
    /* nop */                                                   // 0x0059057c: nop 
label_0x590580:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590580: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x590598;                           // 0x00590584: beqz $v1, 0x590598
    a0 = sp + 0x20;                                             // 0x00590588: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059058c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590590: jal 0x591540
    a2 = -0x58;                                                 // 0x00590594: addiu $a2, $zero, -0x58
label_0x590598:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590598: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0059059c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x005905a0: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x5905b8;                          // 0x005905a4: beq $a0, $v1, 0x5905b8
    a0 = sp + 0x20;                                             // 0x005905a8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005905ac: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005905b0: jal 0x591540
    a2 = -0x10;                                                 // 0x005905b4: addiu $a2, $zero, -0x10
label_0x5905b8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005905b8: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005905bc: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x005905c0: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005905c4: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005905c8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005905cc: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005905d0: jal 0x591540
    a2 = 0x38;                                                  // 0x005905d4: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x005905d8: b 0x591530
    /* nop */                                                   // 0x005905dc: nop 
label_0x5905e0:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x005905e0: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x5905f8;                           // 0x005905e4: beqz $v1, 0x5905f8
    a0 = sp + 0x20;                                             // 0x005905e8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005905ec: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005905f0: jal 0x591540
    a2 = 0x6e;                                                  // 0x005905f4: addiu $a2, $zero, 0x6e
label_0x5905f8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005905f8: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005905fc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590600: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590604: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590608: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059060c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590610: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590614: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590618: b 0x591530
    /* nop */                                                   // 0x0059061c: nop 
label_0x590620:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590620: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x590638;                           // 0x00590624: beqz $v1, 0x590638
    a0 = sp + 0x20;                                             // 0x00590628: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059062c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590630: jal 0x591540
    a2 = 0x42;                                                  // 0x00590634: addiu $a2, $zero, 0x42
label_0x590638:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590638: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0059063c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590640: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590644: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590648: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059064c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590650: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590654: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590658: b 0x591530
    /* nop */                                                   // 0x0059065c: nop 
label_0x590660:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590660: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x590678;                           // 0x00590664: beqz $v1, 0x590678
    a0 = sp + 0x20;                                             // 0x00590668: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059066c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590670: jal 0x591540
    a2 = -0x58;                                                 // 0x00590674: addiu $a2, $zero, -0x58
label_0x590678:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590678: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0059067c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590680: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x590698;                          // 0x00590684: beq $a0, $v1, 0x590698
    a0 = sp + 0x20;                                             // 0x00590688: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x0059068c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590690: jal 0x591540
    a2 = -0x34;                                                 // 0x00590694: addiu $a2, $zero, -0x34
label_0x590698:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590698: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0059069c: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x005906a0: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x5906b8;                          // 0x005906a4: beq $a0, $v1, 0x5906b8
    a0 = sp + 0x20;                                             // 0x005906a8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005906ac: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005906b0: jal 0x591540
    a2 = -0x10;                                                 // 0x005906b4: addiu $a2, $zero, -0x10
label_0x5906b8:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005906b8: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x005906bc: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x005906c0: lh $v1, 8($v1)
    if (v1 == a1) goto label_0x5906d4;                          // 0x005906c4: beq $v1, $a1, 0x5906d4
    a0 = sp + 0x20;                                             // 0x005906c8: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x005906cc: jal 0x591540
    a2 = 0x14;                                                  // 0x005906d0: addiu $a2, $zero, 0x14
label_0x5906d4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005906d4: lw $a0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x005906d8: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a0) + 8);                                 // 0x005906dc: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005906e0: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005906e4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005906e8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005906ec: jal 0x591540
    a2 = 0x38;                                                  // 0x005906f0: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x005906f4: b 0x591530
    /* nop */                                                   // 0x005906f8: nop 
label_0x5906fc:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x005906fc: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x590714;                           // 0x00590700: beqz $v1, 0x590714
    a0 = sp + 0x20;                                             // 0x00590704: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590708: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059070c: jal 0x591540
    a2 = 0x42;                                                  // 0x00590710: addiu $a2, $zero, 0x42
label_0x590714:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590714: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590718: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0059071c: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x590734;                          // 0x00590720: beq $a0, $v1, 0x590734
    a0 = sp + 0x20;                                             // 0x00590724: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590728: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059072c: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590730: addiu $a2, $zero, 0x6e
label_0x590734:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590734: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590738: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0059073c: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590740: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590744: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590748: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059074c: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590750: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590754: b 0x591530
    /* nop */                                                   // 0x00590758: nop 
label_0x59075c:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0059075c: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x590774;                           // 0x00590760: beqz $v1, 0x590774
    a0 = sp + 0x20;                                             // 0x00590764: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590768: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059076c: jal 0x591540
    a2 = 0x42;                                                  // 0x00590770: addiu $a2, $zero, 0x42
label_0x590774:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590774: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590778: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0059077c: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x590794;                          // 0x00590780: beq $a0, $v1, 0x590794
    a0 = sp + 0x20;                                             // 0x00590784: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590788: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059078c: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590790: addiu $a2, $zero, 0x6e
label_0x590794:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590794: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590798: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0059079c: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005907a0: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005907a4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005907a8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005907ac: jal 0x591540
    a2 = 0x9a;                                                  // 0x005907b0: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x005907b4: b 0x591530
    /* nop */                                                   // 0x005907b8: nop 
label_0x5907bc:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x005907bc: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x5907d4;                           // 0x005907c0: beqz $v1, 0x5907d4
    a0 = sp + 0x20;                                             // 0x005907c4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005907c8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005907cc: jal 0x591540
    a2 = 0x6e;                                                  // 0x005907d0: addiu $a2, $zero, 0x6e
label_0x5907d4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005907d4: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005907d8: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x005907dc: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005907e0: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005907e4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005907e8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005907ec: jal 0x591540
    a2 = 0x9a;                                                  // 0x005907f0: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x005907f4: b 0x591530
    /* nop */                                                   // 0x005907f8: nop 
label_0x5907fc:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x005907fc: lh $v1, 8($v1)
    if (v1 == 0) goto label_0x590814;                           // 0x00590800: beqz $v1, 0x590814
    a0 = sp + 0x20;                                             // 0x00590804: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590808: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059080c: jal 0x591540
    a2 = 0x42;                                                  // 0x00590810: addiu $a2, $zero, 0x42
label_0x590814:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590814: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590818: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x0059081c: lh $a0, 8($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590820: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590824: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590828: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059082c: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590830: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590834: b 0x591530
    /* nop */                                                   // 0x00590838: nop 
label_0x59083c:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0059083c: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x590854;                           // 0x00590840: beqz $v1, 0x590854
    a0 = sp + 0x20;                                             // 0x00590844: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590848: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059084c: jal 0x591540
    a2 = -0x42;                                                 // 0x00590850: addiu $a2, $zero, -0x42
label_0x590854:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590854: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590858: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0059085c: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590860: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590864: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590868: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059086c: jal 0x591540
    a2 = -0x16;                                                 // 0x00590870: addiu $a2, $zero, -0x16
    goto label_0x591530;                                        // 0x00590874: b 0x591530
    /* nop */                                                   // 0x00590878: nop 
label_0x59087c:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x0059087c: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x590894;                           // 0x00590880: beqz $v1, 0x590894
    a0 = sp + 0x20;                                             // 0x00590884: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590888: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059088c: jal 0x591540
    a2 = 0x42;                                                  // 0x00590890: addiu $a2, $zero, 0x42
label_0x590894:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590894: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590898: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x0059089c: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x005908a0: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005908a4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005908a8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005908ac: jal 0x591540
    a2 = 0x6e;                                                  // 0x005908b0: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x005908b4: b 0x591530
    /* nop */                                                   // 0x005908b8: nop 
label_0x5908bc:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x005908bc: lh $v1, 0xa($v1)
    if (v1 == 0) goto label_0x5908d4;                           // 0x005908c0: beqz $v1, 0x5908d4
    a0 = sp + 0x20;                                             // 0x005908c4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005908c8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005908cc: jal 0x591540
    a2 = 0x16;                                                  // 0x005908d0: addiu $a2, $zero, 0x16
label_0x5908d4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005908d4: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005908d8: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x005908dc: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x5908f4;                          // 0x005908e0: beq $a0, $v1, 0x5908f4
    a0 = sp + 0x20;                                             // 0x005908e4: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005908e8: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005908ec: jal 0x591540
    a2 = 0x42;                                                  // 0x005908f0: addiu $a2, $zero, 0x42
label_0x5908f4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005908f4: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005908f8: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x005908fc: lh $a0, 0xa($a0)
    if (a0 == v1) goto label_0x591530;                          // 0x00590900: beq $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590904: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590908: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x0059090c: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590910: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590914: b 0x591530
    /* nop */                                                   // 0x00590918: nop 
label_0x59091c:
    func_0058e5d0();  // 58e5d0                                 // 0x0059091c: jal 0x58e5d0
    a0 = 2;                                                     // 0x00590920: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x591530;                           // 0x00590924: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x00590928: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x0059092c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00590930: jal 0x107c70
    a2 = 0xb4;                                                  // 0x00590934: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x00590938: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x0059093c: addiu $a0, $sp, 0x20
    a1 = 0x005e36e0;  // a1 + 0x36e0                            // 0x00590940: addiu $a1, $a1, 0x36e0
    func_00107ab8();  // 107ab8                                 // 0x00590944: jal 0x107ab8
    a2 = 0x3c;                                                  // 0x00590948: addiu $a2, $zero, 0x3c
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059094c: lw $v1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x00590950: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x00590954: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x00590958: lui $a1, 0x5e
    a0 = 0x5e << 16;                                            // 0x0059095c: lui $a0, 0x5e
    a3 = 0x005e3b70;  // a3 + 0x3b70                            // 0x00590960: addiu $a3, $a3, 0x3b70
    a2 = 0x005e3b74;  // a2 + 0x3b74                            // 0x00590964: addiu $a2, $a2, 0x3b74
    a1 = 0x005e3b7c;  // a1 + 0x3b7c                            // 0x00590968: addiu $a1, $a1, 0x3b7c
    a0 = 0x005e3b78;  // a0 + 0x3b78                            // 0x0059096c: addiu $a0, $a0, 0x3b78
    t0 = *(uint8_t*)((v1) + 0x36);                              // 0x00590970: lbu $t0, 0x36($v1)
    t0 = t0 << 4;                                               // 0x00590974: sll $t0, $t0, 4
    a3 = a3 + t0;                                               // 0x00590978: addu $a3, $a3, $t0
    a3 = *(int32_t*)(a3);                                       // 0x0059097c: lw $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x00590980: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((v1) + 0x36);                              // 0x00590984: lbu $a3, 0x36($v1)
    a3 = a3 << 4;                                               // 0x00590988: sll $a3, $a3, 4
    a2 = a2 + a3;                                               // 0x0059098c: addu $a2, $a2, $a3
    a2 = *(int32_t*)(a2);                                       // 0x00590990: lw $a2, 0($a2)
    *(uint16_t*)((sp) + 0x34) = a2;                             // 0x00590994: sh $a2, 0x34($sp)
    a2 = *(uint8_t*)((v1) + 0x36);                              // 0x00590998: lbu $a2, 0x36($v1)
    a2 = a2 << 4;                                               // 0x0059099c: sll $a2, $a2, 4
    a1 = a1 + a2;                                               // 0x005909a0: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x005909a4: lw $a1, 0($a1)
    *(uint16_t*)((sp) + 0x38) = a1;                             // 0x005909a8: sh $a1, 0x38($sp)
    a1 = *(uint8_t*)((v1) + 0x36);                              // 0x005909ac: lbu $a1, 0x36($v1)
    a1 = a1 << 4;                                               // 0x005909b0: sll $a1, $a1, 4
    a0 = a0 + a1;                                               // 0x005909b4: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005909b8: lw $a0, 0($a0)
    *(uint16_t*)((sp) + 0x48) = a0;                             // 0x005909bc: sh $a0, 0x48($sp)
    a0 = *(uint8_t*)((v1) + 0x37);                              // 0x005909c0: lbu $a0, 0x37($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x005909c4: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x591530;                           // 0x005909c8: beqz $at, 0x591530
    a1 = 0x5f << 16;                                            // 0x005909cc: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x005909d0: sll $a0, $a0, 2
    a1 = 0x005f3ed0;  // a1 + 0x3ed0                            // 0x005909d4: addiu $a1, $a1, 0x3ed0
    a0 = a0 + a1;                                               // 0x005909d8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x005909dc: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x005909e0: jr $a0
    /* nop */                                                   // 0x005909e4: nop 
label_0x5909e8:
    v1 = *(uint8_t*)((v1) + 0x29);                              // 0x005909e8: lbu $v1, 0x29($v1)
    if (v1 != 0) goto label_0x590a00;                           // 0x005909ec: bnez $v1, 0x590a00
    a0 = sp + 0x20;                                             // 0x005909f0: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x005909f4: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x005909f8: jal 0x591540
    a2 = 0x42;                                                  // 0x005909fc: addiu $a2, $zero, 0x42
label_0x590a00:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590a00: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590a04: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x29);                              // 0x00590a08: lbu $a0, 0x29($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590a0c: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590a10: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590a14: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590a18: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590a1c: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590a20: b 0x591530
    /* nop */                                                   // 0x00590a24: nop 
label_0x590a28:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590a28: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590a40;                           // 0x00590a2c: bnez $v1, 0x590a40
    a0 = sp + 0x20;                                             // 0x00590a30: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590a34: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590a38: jal 0x591540
    a2 = -0x58;                                                 // 0x00590a3c: addiu $a2, $zero, -0x58
label_0x590a40:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590a40: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590a44: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590a48: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590a60;                          // 0x00590a4c: bne $a0, $v1, 0x590a60
    a0 = sp + 0x20;                                             // 0x00590a50: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590a54: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590a58: jal 0x591540
    a2 = -0x34;                                                 // 0x00590a5c: addiu $a2, $zero, -0x34
label_0x590a60:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590a60: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590a64: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590a68: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590a80;                          // 0x00590a6c: bne $a0, $v1, 0x590a80
    a0 = sp + 0x20;                                             // 0x00590a70: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590a74: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590a78: jal 0x591540
    a2 = -0x10;                                                 // 0x00590a7c: addiu $a2, $zero, -0x10
label_0x590a80:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590a80: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x00590a84: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590a88: lh $v1, 8($v1)
    if (v1 != a1) goto label_0x591530;                          // 0x00590a8c: bne $v1, $a1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590a90: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x00590a94: jal 0x591540
    a2 = 0x14;                                                  // 0x00590a98: addiu $a2, $zero, 0x14
    goto label_0x591530;                                        // 0x00590a9c: b 0x591530
    /* nop */                                                   // 0x00590aa0: nop 
label_0x590aa4:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590aa4: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590abc;                           // 0x00590aa8: bnez $v1, 0x590abc
    a0 = sp + 0x20;                                             // 0x00590aac: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590ab0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590ab4: jal 0x591540
    a2 = -0x58;                                                 // 0x00590ab8: addiu $a2, $zero, -0x58
label_0x590abc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590abc: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590ac0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590ac4: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590adc;                          // 0x00590ac8: bne $a0, $v1, 0x590adc
    a0 = sp + 0x20;                                             // 0x00590acc: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590ad0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590ad4: jal 0x591540
    a2 = -0x10;                                                 // 0x00590ad8: addiu $a2, $zero, -0x10
label_0x590adc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590adc: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590ae0: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590ae4: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590ae8: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590aec: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590af0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590af4: jal 0x591540
    a2 = 0x38;                                                  // 0x00590af8: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x00590afc: b 0x591530
    /* nop */                                                   // 0x00590b00: nop 
label_0x590b04:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590b04: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590b1c;                           // 0x00590b08: bnez $v1, 0x590b1c
    a0 = sp + 0x20;                                             // 0x00590b0c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590b10: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590b14: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590b18: addiu $a2, $zero, 0x6e
label_0x590b1c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590b1c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590b20: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590b24: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590b28: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590b2c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590b30: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590b34: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590b38: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590b3c: b 0x591530
    /* nop */                                                   // 0x00590b40: nop 
label_0x590b44:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590b44: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590b5c;                           // 0x00590b48: bnez $v1, 0x590b5c
    a0 = sp + 0x20;                                             // 0x00590b4c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590b50: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590b54: jal 0x591540
    a2 = 0x42;                                                  // 0x00590b58: addiu $a2, $zero, 0x42
label_0x590b5c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590b5c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590b60: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590b64: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590b68: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590b6c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590b70: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590b74: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590b78: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590b7c: b 0x591530
    /* nop */                                                   // 0x00590b80: nop 
label_0x590b84:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590b84: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590b9c;                           // 0x00590b88: bnez $v1, 0x590b9c
    a0 = sp + 0x20;                                             // 0x00590b8c: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590b90: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590b94: jal 0x591540
    a2 = -0x58;                                                 // 0x00590b98: addiu $a2, $zero, -0x58
label_0x590b9c:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590b9c: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590ba0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590ba4: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590bbc;                          // 0x00590ba8: bne $a0, $v1, 0x590bbc
    a0 = sp + 0x20;                                             // 0x00590bac: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590bb0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590bb4: jal 0x591540
    a2 = -0x34;                                                 // 0x00590bb8: addiu $a2, $zero, -0x34
label_0x590bbc:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590bbc: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590bc0: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590bc4: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590bdc;                          // 0x00590bc8: bne $a0, $v1, 0x590bdc
    a0 = sp + 0x20;                                             // 0x00590bcc: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590bd0: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590bd4: jal 0x591540
    a2 = -0x10;                                                 // 0x00590bd8: addiu $a2, $zero, -0x10
label_0x590bdc:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590bdc: lw $v1, -0x5c0c($gp)
    a1 = 3;                                                     // 0x00590be0: addiu $a1, $zero, 3
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590be4: lh $v1, 8($v1)
    if (v1 != a1) goto label_0x590bf8;                          // 0x00590be8: bne $v1, $a1, 0x590bf8
    a0 = sp + 0x20;                                             // 0x00590bec: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x00590bf0: jal 0x591540
    a2 = 0x14;                                                  // 0x00590bf4: addiu $a2, $zero, 0x14
label_0x590bf8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590bf8: lw $a0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x00590bfc: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590c00: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590c04: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590c08: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590c0c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590c10: jal 0x591540
    a2 = 0x38;                                                  // 0x00590c14: addiu $a2, $zero, 0x38
    goto label_0x591530;                                        // 0x00590c18: b 0x591530
    /* nop */                                                   // 0x00590c1c: nop 
label_0x590c20:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590c20: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590c38;                           // 0x00590c24: bnez $v1, 0x590c38
    a0 = sp + 0x20;                                             // 0x00590c28: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590c2c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590c30: jal 0x591540
    a2 = 0x42;                                                  // 0x00590c34: addiu $a2, $zero, 0x42
label_0x590c38:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590c38: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590c3c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590c40: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x590c58;                          // 0x00590c44: bne $a0, $v1, 0x590c58
    a0 = sp + 0x20;                                             // 0x00590c48: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590c4c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590c50: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590c54: addiu $a2, $zero, 0x6e
label_0x590c58:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590c58: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590c5c: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590c60: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590c64: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590c68: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590c6c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590c70: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590c74: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590c78: b 0x591530
    /* nop */                                                   // 0x00590c7c: nop 
label_0x590c80:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590c80: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590c98;                           // 0x00590c84: bnez $v1, 0x590c98
    a0 = sp + 0x20;                                             // 0x00590c88: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590c8c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590c90: jal 0x591540
    a2 = 0x42;                                                  // 0x00590c94: addiu $a2, $zero, 0x42
label_0x590c98:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590c98: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590c9c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590ca0: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x590cb8;                          // 0x00590ca4: bne $a0, $v1, 0x590cb8
    a0 = sp + 0x20;                                             // 0x00590ca8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590cac: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590cb0: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590cb4: addiu $a2, $zero, 0x6e
label_0x590cb8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590cb8: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590cbc: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590cc0: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590cc4: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590cc8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590ccc: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590cd0: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590cd4: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590cd8: b 0x591530
    /* nop */                                                   // 0x00590cdc: nop 
label_0x590ce0:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590ce0: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590cf8;                           // 0x00590ce4: bnez $v1, 0x590cf8
    a0 = sp + 0x20;                                             // 0x00590ce8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590cec: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590cf0: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590cf4: addiu $a2, $zero, 0x6e
label_0x590cf8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590cf8: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590cfc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590d00: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590d04: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590d08: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590d0c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590d10: jal 0x591540
    a2 = 0x9a;                                                  // 0x00590d14: addiu $a2, $zero, 0x9a
    goto label_0x591530;                                        // 0x00590d18: b 0x591530
    /* nop */                                                   // 0x00590d1c: nop 
label_0x590d20:
    v1 = *(int16_t*)((v1) + 8);                                 // 0x00590d20: lh $v1, 8($v1)
    if (v1 != 0) goto label_0x590d38;                           // 0x00590d24: bnez $v1, 0x590d38
    a0 = sp + 0x20;                                             // 0x00590d28: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590d2c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590d30: jal 0x591540
    a2 = 0x42;                                                  // 0x00590d34: addiu $a2, $zero, 0x42
label_0x590d38:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590d38: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590d3c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 8);                                 // 0x00590d40: lh $a0, 8($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590d44: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590d48: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590d4c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590d50: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590d54: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590d58: b 0x591530
    /* nop */                                                   // 0x00590d5c: nop 
label_0x590d60:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590d60: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590d78;                           // 0x00590d64: bnez $v1, 0x590d78
    a0 = sp + 0x20;                                             // 0x00590d68: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590d6c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590d70: jal 0x591540
    a2 = -0x42;                                                 // 0x00590d74: addiu $a2, $zero, -0x42
label_0x590d78:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590d78: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590d7c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590d80: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590d84: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590d88: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590d8c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590d90: jal 0x591540
    a2 = -0x16;                                                 // 0x00590d94: addiu $a2, $zero, -0x16
    goto label_0x591530;                                        // 0x00590d98: b 0x591530
    /* nop */                                                   // 0x00590d9c: nop 
label_0x590da0:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590da0: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590db8;                           // 0x00590da4: bnez $v1, 0x590db8
    a0 = sp + 0x20;                                             // 0x00590da8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590dac: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590db0: jal 0x591540
    a2 = 0x42;                                                  // 0x00590db4: addiu $a2, $zero, 0x42
label_0x590db8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590db8: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590dbc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590dc0: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590dc4: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590dc8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590dcc: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590dd0: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590dd4: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590dd8: b 0x591530
    /* nop */                                                   // 0x00590ddc: nop 
label_0x590de0:
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x00590de0: lh $v1, 0xa($v1)
    if (v1 != 0) goto label_0x590df8;                           // 0x00590de4: bnez $v1, 0x590df8
    a0 = sp + 0x20;                                             // 0x00590de8: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590dec: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590df0: jal 0x591540
    a2 = 0x16;                                                  // 0x00590df4: addiu $a2, $zero, 0x16
label_0x590df8:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590df8: lw $a0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590dfc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590e00: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x590e18;                          // 0x00590e04: bne $a0, $v1, 0x590e18
    a0 = sp + 0x20;                                             // 0x00590e08: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590e0c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590e10: jal 0x591540
    a2 = 0x42;                                                  // 0x00590e14: addiu $a2, $zero, 0x42
label_0x590e18:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590e18: lw $a0, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590e1c: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a0) + 0xa);                               // 0x00590e20: lh $a0, 0xa($a0)
    if (a0 != v1) goto label_0x591530;                          // 0x00590e24: bne $a0, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x00590e28: addiu $a0, $sp, 0x20
    a1 = 3;                                                     // 0x00590e2c: addiu $a1, $zero, 3
    func_00591540();  // 591540                                 // 0x00590e30: jal 0x591540
    a2 = 0x6e;                                                  // 0x00590e34: addiu $a2, $zero, 0x6e
    goto label_0x591530;                                        // 0x00590e38: b 0x591530
    /* nop */                                                   // 0x00590e3c: nop 
label_0x590e40:
    func_0058e5d0();  // 58e5d0                                 // 0x00590e40: jal 0x58e5d0
    a0 = 1;                                                     // 0x00590e44: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x591530;                           // 0x00590e48: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x00590e4c: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x00590e50: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00590e54: jal 0x107c70
    a2 = 0xb4;                                                  // 0x00590e58: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x00590e5c: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x00590e60: addiu $a0, $sp, 0x20
    a1 = 0x005e36c0;  // a1 + 0x36c0                            // 0x00590e64: addiu $a1, $a1, 0x36c0
    func_00107ab8();  // 107ab8                                 // 0x00590e68: jal 0x107ab8
    a2 = 0x14;                                                  // 0x00590e6c: addiu $a2, $zero, 0x14
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590e70: lw $a0, -0x5c0c($gp)
    a2 = 0x5e << 16;                                            // 0x00590e74: lui $a2, 0x5e
    a1 = 0x5e << 16;                                            // 0x00590e78: lui $a1, 0x5e
    a2 = 0x005e3bb8;  // a2 + 0x3bb8                            // 0x00590e7c: addiu $a2, $a2, 0x3bb8
    a1 = 0x005e3bba;  // a1 + 0x3bba                            // 0x00590e80: addiu $a1, $a1, 0x3bba
    a3 = *(uint8_t*)((a0) + 0x36);                              // 0x00590e84: lbu $a3, 0x36($a0)
    a3 = a3 << 2;                                               // 0x00590e88: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00590e8c: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x00590e90: lh $a2, 0($a2)
    *(uint16_t*)((sp) + 0x20) = a2;                             // 0x00590e94: sh $a2, 0x20($sp)
    a2 = *(uint8_t*)((a0) + 0x36);                              // 0x00590e98: lbu $a2, 0x36($a0)
    a2 = a2 << 2;                                               // 0x00590e9c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00590ea0: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x00590ea4: lh $a1, 0($a1)
    *(uint16_t*)((sp) + 0x24) = a1;                             // 0x00590ea8: sh $a1, 0x24($sp)
    a1 = *(uint8_t*)((a0) + 0x2b);                              // 0x00590eac: lbu $a1, 0x2b($a0)
    at = (a1 < 8) ? 1 : 0;                                      // 0x00590eb0: slti $at, $a1, 8
    if (at == 0) goto label_0x590f08;                           // 0x00590eb4: beqz $at, 0x590f08
    v1 = a0 + 0x2b;                                             // 0x00590eb8: addiu $v1, $a0, 0x2b
    at = 0x5e << 16;                                            // 0x00590ebc: lui $at, 0x5e
    t0 = g_005e36c8;  // Global at 0x005e36c8                   // 0x00590ec0: lhu $t0, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x00590ec4: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x28) = t0;                             // 0x00590ec8: sh $t0, 0x28($sp)
    a3 = g_005e36cc;  // Global at 0x005e36cc                   // 0x00590ecc: lhu $a3, 0x36cc($at)
    *(uint16_t*)((sp) + 0x2c) = a3;                             // 0x00590ed0: sh $a3, 0x2c($sp)
    at = 0x5e << 16;                                            // 0x00590ed4: lui $at, 0x5e
    a3 = *(uint8_t*)(v1);                                       // 0x00590ed8: lbu $a3, 0($v1)
    a2 = g_005e36ca;  // Global at 0x005e36ca                   // 0x00590edc: lhu $a2, 0x36ca($at)
    a3 = a3 << 5;                                               // 0x00590ee0: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x00590ee4: addu $a2, $a2, $a3
    at = 0x5e << 16;                                            // 0x00590ee8: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2a) = a2;                             // 0x00590eec: sh $a2, 0x2a($sp)
    v1 = *(uint8_t*)(v1);                                       // 0x00590ef0: lbu $v1, 0($v1)
    a1 = g_005e36ce;  // Global at 0x005e36ce                   // 0x00590ef4: lhu $a1, 0x36ce($at)
    v1 = v1 << 5;                                               // 0x00590ef8: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x00590efc: addu $v1, $a1, $v1
    goto label_0x590f60;                                        // 0x00590f00: b 0x590f60
    *(uint16_t*)((sp) + 0x2e) = v1;                             // 0x00590f04: sh $v1, 0x2e($sp)
label_0x590f08:
    at = 0x5e << 16;                                            // 0x00590f08: lui $at, 0x5e
    t0 = g_005e36c8;  // Global at 0x005e36c8                   // 0x00590f0c: lhu $t0, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x00590f10: lui $at, 0x5e
    t0 = t0 + 0x80;                                             // 0x00590f14: addiu $t0, $t0, 0x80
    a3 = g_005e36cc;  // Global at 0x005e36cc                   // 0x00590f18: lhu $a3, 0x36cc($at)
    *(uint16_t*)((sp) + 0x28) = t0;                             // 0x00590f1c: sh $t0, 0x28($sp)
    a3 = a3 + 0x80;                                             // 0x00590f20: addiu $a3, $a3, 0x80
    at = 0x5e << 16;                                            // 0x00590f24: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2c) = a3;                             // 0x00590f28: sh $a3, 0x2c($sp)
    a3 = *(uint8_t*)(v1);                                       // 0x00590f2c: lbu $a3, 0($v1)
    a2 = g_005e36ca;  // Global at 0x005e36ca                   // 0x00590f30: lhu $a2, 0x36ca($at)
    a3 = a3 + -8;                                               // 0x00590f34: addiu $a3, $a3, -8
    a3 = a3 << 5;                                               // 0x00590f38: sll $a3, $a3, 5
    at = 0x5e << 16;                                            // 0x00590f3c: lui $at, 0x5e
    a2 = a2 + a3;                                               // 0x00590f40: addu $a2, $a2, $a3
    a1 = g_005e36ce;  // Global at 0x005e36ce                   // 0x00590f44: lhu $a1, 0x36ce($at)
    *(uint16_t*)((sp) + 0x2a) = a2;                             // 0x00590f48: sh $a2, 0x2a($sp)
    v1 = *(uint8_t*)(v1);                                       // 0x00590f4c: lbu $v1, 0($v1)
    v1 = v1 + -8;                                               // 0x00590f50: addiu $v1, $v1, -8
    v1 = v1 << 5;                                               // 0x00590f54: sll $v1, $v1, 5
    v1 = a1 + v1;                                               // 0x00590f58: addu $v1, $a1, $v1
    *(uint16_t*)((sp) + 0x2e) = v1;                             // 0x00590f5c: sh $v1, 0x2e($sp)
label_0x590f60:
    v1 = -0x8000;                                               // 0x00590f60: addiu $v1, $zero, -0x8000
    *(uint16_t*)((a0) + 0x62) = v1;                             // 0x00590f64: sh $v1, 0x62($a0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590f68: lw $v1, -0x5c0c($gp)
    a0 = *(uint8_t*)((v1) + 0x37);                              // 0x00590f6c: lbu $a0, 0x37($v1)
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x00590f70: sltiu $at, $a0, 0xd
    if (at == 0) goto label_0x5912a4;                           // 0x00590f74: beqz $at, 0x5912a4
    a1 = 0x5f << 16;                                            // 0x00590f78: lui $a1, 0x5f
    a0 = a0 << 2;                                               // 0x00590f7c: sll $a0, $a0, 2
    a1 = 0x005f3e90;  // a1 + 0x3e90                            // 0x00590f80: addiu $a1, $a1, 0x3e90
    a0 = a0 + a1;                                               // 0x00590f84: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00590f88: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x00590f8c: jr $a0
    /* nop */                                                   // 0x00590f90: nop 
    a0 = *(uint8_t*)((v1) + 0x29);                              // 0x00590f94: lbu $a0, 0x29($v1)
    if (a0 != 0) goto label_0x590fa4;                           // 0x00590f98: bnez $a0, 0x590fa4
    a0 = 0x42;                                                  // 0x00590f9c: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00590fa0: sh $a0, 0x62($v1)
label_0x590fa4:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590fa4: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590fa8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a1) + 0x29);                              // 0x00590fac: lbu $a0, 0x29($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00590fb0: bne $a0, $v1, 0x5912a4
    v1 = 0x6e;                                                  // 0x00590fb4: addiu $v1, $zero, 0x6e
    goto label_0x5912a4;                                        // 0x00590fb8: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00590fbc: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x00590fc0: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x590fd0;                           // 0x00590fc4: bnez $a0, 0x590fd0
    a0 = -0x58;                                                 // 0x00590fc8: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00590fcc: sh $a0, 0x62($v1)
label_0x590fd0:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590fd0: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00590fd4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00590fd8: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x590fe8;                          // 0x00590fdc: bne $a0, $v1, 0x590fe8
    v1 = -0x34;                                                 // 0x00590fe0: addiu $v1, $zero, -0x34
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00590fe4: sh $v1, 0x62($a1)
label_0x590fe8:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00590fe8: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00590fec: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00590ff0: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x591000;                          // 0x00590ff4: bne $a0, $v1, 0x591000
    v1 = -0x10;                                                 // 0x00590ff8: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00590ffc: sh $v1, 0x62($a1)
label_0x591000:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591000: lw $a1, -0x5c0c($gp)
    v1 = 3;                                                     // 0x00591004: addiu $v1, $zero, 3
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591008: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x0059100c: bne $a0, $v1, 0x5912a4
    v1 = 0x14;                                                  // 0x00591010: addiu $v1, $zero, 0x14
    goto label_0x5912a4;                                        // 0x00591014: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591018: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0059101c: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x59102c;                           // 0x00591020: bnez $a0, 0x59102c
    a0 = -0x58;                                                 // 0x00591024: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591028: sh $a0, 0x62($v1)
label_0x59102c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059102c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591030: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591034: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x591044;                          // 0x00591038: bne $a0, $v1, 0x591044
    v1 = -0x10;                                                 // 0x0059103c: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591040: sh $v1, 0x62($a1)
label_0x591044:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591044: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00591048: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0059104c: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00591050: bne $a0, $v1, 0x5912a4
    v1 = 0x38;                                                  // 0x00591054: addiu $v1, $zero, 0x38
    goto label_0x5912a4;                                        // 0x00591058: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x0059105c: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x00591060: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x591070;                           // 0x00591064: bnez $a0, 0x591070
    a0 = 0x6e;                                                  // 0x00591068: addiu $a0, $zero, 0x6e
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x0059106c: sh $a0, 0x62($v1)
label_0x591070:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591070: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591074: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591078: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x0059107c: bne $a0, $v1, 0x5912a4
    v1 = 0x9a;                                                  // 0x00591080: addiu $v1, $zero, 0x9a
    goto label_0x5912a4;                                        // 0x00591084: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591088: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0059108c: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x59109c;                           // 0x00591090: bnez $a0, 0x59109c
    a0 = 0x42;                                                  // 0x00591094: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591098: sh $a0, 0x62($v1)
label_0x59109c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059109c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005910a0: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x005910a4: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x005910a8: bne $a0, $v1, 0x5912a4
    v1 = 0x6e;                                                  // 0x005910ac: addiu $v1, $zero, 0x6e
    goto label_0x5912a4;                                        // 0x005910b0: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005910b4: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x005910b8: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x5910c8;                           // 0x005910bc: bnez $a0, 0x5910c8
    a0 = -0x58;                                                 // 0x005910c0: addiu $a0, $zero, -0x58
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x005910c4: sh $a0, 0x62($v1)
label_0x5910c8:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005910c8: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005910cc: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x005910d0: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5910e0;                          // 0x005910d4: bne $a0, $v1, 0x5910e0
    v1 = -0x34;                                                 // 0x005910d8: addiu $v1, $zero, -0x34
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005910dc: sh $v1, 0x62($a1)
label_0x5910e0:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005910e0: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x005910e4: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x005910e8: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5910f8;                          // 0x005910ec: bne $a0, $v1, 0x5910f8
    v1 = -0x10;                                                 // 0x005910f0: addiu $v1, $zero, -0x10
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005910f4: sh $v1, 0x62($a1)
label_0x5910f8:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005910f8: lw $a1, -0x5c0c($gp)
    v1 = 3;                                                     // 0x005910fc: addiu $v1, $zero, 3
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591100: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x591110;                          // 0x00591104: bne $a0, $v1, 0x591110
    v1 = 0x14;                                                  // 0x00591108: addiu $v1, $zero, 0x14
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x0059110c: sh $v1, 0x62($a1)
label_0x591110:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591110: lw $a1, -0x5c0c($gp)
    v1 = 4;                                                     // 0x00591114: addiu $v1, $zero, 4
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591118: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x0059111c: bne $a0, $v1, 0x5912a4
    v1 = 0x38;                                                  // 0x00591120: addiu $v1, $zero, 0x38
    goto label_0x5912a4;                                        // 0x00591124: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591128: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x0059112c: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x59113c;                           // 0x00591130: bnez $a0, 0x59113c
    a0 = 0x42;                                                  // 0x00591134: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591138: sh $a0, 0x62($v1)
label_0x59113c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059113c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591140: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x00591144: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x591154;                          // 0x00591148: bne $a0, $v1, 0x591154
    v1 = 0x6e;                                                  // 0x0059114c: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591150: sh $v1, 0x62($a1)
label_0x591154:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591154: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00591158: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 8);                                 // 0x0059115c: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00591160: bne $a0, $v1, 0x5912a4
    v1 = 0x9a;                                                  // 0x00591164: addiu $v1, $zero, 0x9a
    goto label_0x5912a4;                                        // 0x00591168: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x0059116c: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x00591170: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x591180;                           // 0x00591174: bnez $a0, 0x591180
    a0 = 0x42;                                                  // 0x00591178: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x0059117c: sh $a0, 0x62($v1)
label_0x591180:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591180: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591184: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x00591188: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x591198;                          // 0x0059118c: bne $a0, $v1, 0x591198
    v1 = 0x6e;                                                  // 0x00591190: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591194: sh $v1, 0x62($a1)
label_0x591198:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591198: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x0059119c: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x005911a0: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x005911a4: bne $a0, $v1, 0x5912a4
    v1 = 0x9a;                                                  // 0x005911a8: addiu $v1, $zero, 0x9a
    goto label_0x5912a4;                                        // 0x005911ac: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005911b0: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x005911b4: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x5911c4;                           // 0x005911b8: bnez $a0, 0x5911c4
    a0 = 0x6e;                                                  // 0x005911bc: addiu $a0, $zero, 0x6e
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x005911c0: sh $a0, 0x62($v1)
label_0x5911c4:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005911c4: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005911c8: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x005911cc: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x005911d0: bne $a0, $v1, 0x5912a4
    v1 = 0x9a;                                                  // 0x005911d4: addiu $v1, $zero, 0x9a
    goto label_0x5912a4;                                        // 0x005911d8: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005911dc: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 8);                                 // 0x005911e0: lh $a0, 8($v1)
    if (a0 != 0) goto label_0x5911f0;                           // 0x005911e4: bnez $a0, 0x5911f0
    a0 = 0x42;                                                  // 0x005911e8: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x005911ec: sh $a0, 0x62($v1)
label_0x5911f0:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005911f0: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005911f4: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 8);                                 // 0x005911f8: lh $a0, 8($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x005911fc: bne $a0, $v1, 0x5912a4
    v1 = 0x6e;                                                  // 0x00591200: addiu $v1, $zero, 0x6e
    goto label_0x5912a4;                                        // 0x00591204: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591208: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x0059120c: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x59121c;                           // 0x00591210: bnez $a0, 0x59121c
    a0 = -0x42;                                                 // 0x00591214: addiu $a0, $zero, -0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591218: sh $a0, 0x62($v1)
label_0x59121c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059121c: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591220: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x00591224: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00591228: bne $a0, $v1, 0x5912a4
    v1 = -0x16;                                                 // 0x0059122c: addiu $v1, $zero, -0x16
    goto label_0x5912a4;                                        // 0x00591230: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591234: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x00591238: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x591248;                           // 0x0059123c: bnez $a0, 0x591248
    a0 = 0x42;                                                  // 0x00591240: addiu $a0, $zero, 0x42
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591244: sh $a0, 0x62($v1)
label_0x591248:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591248: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x0059124c: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x00591250: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00591254: bne $a0, $v1, 0x5912a4
    v1 = 0x6e;                                                  // 0x00591258: addiu $v1, $zero, 0x6e
    goto label_0x5912a4;                                        // 0x0059125c: b 0x5912a4
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591260: sh $v1, 0x62($a1)
    a0 = *(int16_t*)((v1) + 0xa);                               // 0x00591264: lh $a0, 0xa($v1)
    if (a0 != 0) goto label_0x591274;                           // 0x00591268: bnez $a0, 0x591274
    a0 = 0x16;                                                  // 0x0059126c: addiu $a0, $zero, 0x16
    *(uint16_t*)((v1) + 0x62) = a0;                             // 0x00591270: sh $a0, 0x62($v1)
label_0x591274:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591274: lw $a1, -0x5c0c($gp)
    v1 = 1;                                                     // 0x00591278: addiu $v1, $zero, 1
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x0059127c: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x59128c;                          // 0x00591280: bne $a0, $v1, 0x59128c
    v1 = 0x42;                                                  // 0x00591284: addiu $v1, $zero, 0x42
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x00591288: sh $v1, 0x62($a1)
label_0x59128c:
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059128c: lw $a1, -0x5c0c($gp)
    v1 = 2;                                                     // 0x00591290: addiu $v1, $zero, 2
    a0 = *(int16_t*)((a1) + 0xa);                               // 0x00591294: lh $a0, 0xa($a1)
    if (a0 != v1) goto label_0x5912a4;                          // 0x00591298: bne $a0, $v1, 0x5912a4
    v1 = 0x6e;                                                  // 0x0059129c: addiu $v1, $zero, 0x6e
    *(uint16_t*)((a1) + 0x62) = v1;                             // 0x005912a0: sh $v1, 0x62($a1)
label_0x5912a4:
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005912a4: lw $a0, -0x5c0c($gp)
    v1 = 0 | 0x8000;                                            // 0x005912a8: ori $v1, $zero, 0x8000
    a2 = *(int16_t*)((a0) + 0x62);                              // 0x005912ac: lh $a2, 0x62($a0)
    if (a2 == v1) goto label_0x591530;                          // 0x005912b0: beq $a2, $v1, 0x591530
    a0 = sp + 0x20;                                             // 0x005912b4: addiu $a0, $sp, 0x20
    func_00591540();  // 591540                                 // 0x005912b8: jal 0x591540
    a1 = 1;                                                     // 0x005912bc: addiu $a1, $zero, 1
    goto label_0x591530;                                        // 0x005912c0: b 0x591530
    /* nop */                                                   // 0x005912c4: nop 
label_0x5912c8:
    func_0058e5d0();  // 58e5d0                                 // 0x005912c8: jal 0x58e5d0
    a0 = 1;                                                     // 0x005912cc: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x591530;                           // 0x005912d0: beqz $v0, 0x591530
    a0 = sp + 0x20;                                             // 0x005912d4: addiu $a0, $sp, 0x20
    a1 = 0;                                                     // 0x005912d8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005912dc: jal 0x107c70
    a2 = 0xb4;                                                  // 0x005912e0: addiu $a2, $zero, 0xb4
    a1 = 0x5e << 16;                                            // 0x005912e4: lui $a1, 0x5e
    a0 = sp + 0x20;                                             // 0x005912e8: addiu $a0, $sp, 0x20
    a1 = 0x005e36c0;  // a1 + 0x36c0                            // 0x005912ec: addiu $a1, $a1, 0x36c0
    func_00107ab8();  // 107ab8                                 // 0x005912f0: jal 0x107ab8
    a2 = 0x14;                                                  // 0x005912f4: addiu $a2, $zero, 0x14
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005912f8: lw $a1, -0x5c0c($gp)
    a3 = 0x5e << 16;                                            // 0x005912fc: lui $a3, 0x5e
    a2 = 0x5e << 16;                                            // 0x00591300: lui $a2, 0x5e
    a3 = 0x005e3bb8;  // a3 + 0x3bb8                            // 0x00591304: addiu $a3, $a3, 0x3bb8
    a2 = 0x005e3bba;  // a2 + 0x3bba                            // 0x00591308: addiu $a2, $a2, 0x3bba
    v1 = sp + 0x24;                                             // 0x0059130c: addiu $v1, $sp, 0x24
    t0 = *(uint8_t*)((a1) + 0x34);                              // 0x00591310: lbu $t0, 0x34($a1)
    t0 = t0 << 2;                                               // 0x00591314: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x00591318: addu $a3, $a3, $t0
    a3 = *(int16_t*)(a3);                                       // 0x0059131c: lh $a3, 0($a3)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x00591320: sh $a3, 0x20($sp)
    a3 = *(uint8_t*)((a1) + 0x34);                              // 0x00591324: lbu $a3, 0x34($a1)
    a3 = a3 << 2;                                               // 0x00591328: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x0059132c: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x00591330: lh $a2, 0($a2)
    *(uint16_t*)(v1) = a2;                                      // 0x00591334: sh $a2, 0($v1)
    a2 = *(uint8_t*)((a1) + 0x2b);                              // 0x00591338: lbu $a2, 0x2b($a1)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0059133c: slti $at, $a2, 8
    if (at == 0) goto label_0x591394;                           // 0x00591340: beqz $at, 0x591394
    a0 = a1 + 0x2b;                                             // 0x00591344: addiu $a0, $a1, 0x2b
    at = 0x5e << 16;                                            // 0x00591348: lui $at, 0x5e
    t1 = g_005e36c8;  // Global at 0x005e36c8                   // 0x0059134c: lhu $t1, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x00591350: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x28) = t1;                             // 0x00591354: sh $t1, 0x28($sp)
    t0 = g_005e36cc;  // Global at 0x005e36cc                   // 0x00591358: lhu $t0, 0x36cc($at)
    *(uint16_t*)((sp) + 0x2c) = t0;                             // 0x0059135c: sh $t0, 0x2c($sp)
    at = 0x5e << 16;                                            // 0x00591360: lui $at, 0x5e
    t0 = *(uint8_t*)(a0);                                       // 0x00591364: lbu $t0, 0($a0)
    a3 = g_005e36ca;  // Global at 0x005e36ca                   // 0x00591368: lhu $a3, 0x36ca($at)
    t0 = t0 << 5;                                               // 0x0059136c: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x00591370: addu $a3, $a3, $t0
    at = 0x5e << 16;                                            // 0x00591374: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2a) = a3;                             // 0x00591378: sh $a3, 0x2a($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x0059137c: lbu $a0, 0($a0)
    a2 = g_005e36ce;  // Global at 0x005e36ce                   // 0x00591380: lhu $a2, 0x36ce($at)
    a0 = a0 << 5;                                               // 0x00591384: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x00591388: addu $a0, $a2, $a0
    goto label_0x5913ec;                                        // 0x0059138c: b 0x5913ec
    *(uint16_t*)((sp) + 0x2e) = a0;                             // 0x00591390: sh $a0, 0x2e($sp)
label_0x591394:
    at = 0x5e << 16;                                            // 0x00591394: lui $at, 0x5e
    t1 = g_005e36c8;  // Global at 0x005e36c8                   // 0x00591398: lhu $t1, 0x36c8($at)
    at = 0x5e << 16;                                            // 0x0059139c: lui $at, 0x5e
    t1 = t1 + 0x80;                                             // 0x005913a0: addiu $t1, $t1, 0x80
    t0 = g_005e36cc;  // Global at 0x005e36cc                   // 0x005913a4: lhu $t0, 0x36cc($at)
    *(uint16_t*)((sp) + 0x28) = t1;                             // 0x005913a8: sh $t1, 0x28($sp)
    t0 = t0 + 0x80;                                             // 0x005913ac: addiu $t0, $t0, 0x80
    at = 0x5e << 16;                                            // 0x005913b0: lui $at, 0x5e
    *(uint16_t*)((sp) + 0x2c) = t0;                             // 0x005913b4: sh $t0, 0x2c($sp)
    t0 = *(uint8_t*)(a0);                                       // 0x005913b8: lbu $t0, 0($a0)
    a3 = g_005e36ca;  // Global at 0x005e36ca                   // 0x005913bc: lhu $a3, 0x36ca($at)
    t0 = t0 + -8;                                               // 0x005913c0: addiu $t0, $t0, -8
    t0 = t0 << 5;                                               // 0x005913c4: sll $t0, $t0, 5
    at = 0x5e << 16;                                            // 0x005913c8: lui $at, 0x5e
    a3 = a3 + t0;                                               // 0x005913cc: addu $a3, $a3, $t0
    a2 = g_005e36ce;  // Global at 0x005e36ce                   // 0x005913d0: lhu $a2, 0x36ce($at)
    *(uint16_t*)((sp) + 0x2a) = a3;                             // 0x005913d4: sh $a3, 0x2a($sp)
    a0 = *(uint8_t*)(a0);                                       // 0x005913d8: lbu $a0, 0($a0)
    a0 = a0 + -8;                                               // 0x005913dc: addiu $a0, $a0, -8
    a0 = a0 << 5;                                               // 0x005913e0: sll $a0, $a0, 5
    a0 = a2 + a0;                                               // 0x005913e4: addu $a0, $a2, $a0
    *(uint16_t*)((sp) + 0x2e) = a0;                             // 0x005913e8: sh $a0, 0x2e($sp)
label_0x5913ec:
    a0 = *(int8_t*)((a1) + 0x3e);                               // 0x005913ec: lb $a0, 0x3e($a1)
    a0 = a0 + 1;                                                // 0x005913f0: addiu $a0, $a0, 1
    *(uint8_t*)((a1) + 0x3e) = a0;                              // 0x005913f4: sb $a0, 0x3e($a1)
    a0 = (int64_t)a0 << 0x38;                                   // 0x005913f8: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005913fc: dsra32 $a0, $a0, 0x18
    at = (a0 < 0xb) ? 1 : 0;                                    // 0x00591400: slti $at, $a0, 0xb
    if (at != 0) goto label_0x591428;                           // 0x00591404: bnez $at, 0x591428
    /* nop */                                                   // 0x00591408: nop 
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0059140c: lw $a1, -0x5c0c($gp)
    v1 = 0xfeff << 16;                                          // 0x00591410: lui $v1, 0xfeff
    v1 = 0xfeffffff;  // v1 | 0xffff                            // 0x00591414: ori $v1, $v1, 0xffff
    a0 = *(int32_t*)((a1) + 0x2c);                              // 0x00591418: lw $a0, 0x2c($a1)
    v1 = a0 & v1;                                               // 0x0059141c: and $v1, $a0, $v1
    goto label_0x591530;                                        // 0x00591420: b 0x591530
    *(uint32_t*)((a1) + 0x2c) = v1;                             // 0x00591424: sw $v1, 0x2c($a1)
label_0x591428:
    a3 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x00591428: lw $a3, -0x5c0c($gp)
    a0 = 0x230;                                                 // 0x0059142c: addiu $a0, $zero, 0x230
    a2 = *(int16_t*)(v1);                                       // 0x00591430: lh $a2, 0($v1)
    v0 = 0xa;                                                   // 0x00591434: addiu $v0, $zero, 0xa
    a1 = *(int8_t*)((a3) + 0x3e);                               // 0x00591438: lb $a1, 0x3e($a3)
    a0 = a0 - a2;                                               // 0x0059143c: subu $a0, $a0, $a2
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x00591440: mult $a0, $a1, $a0
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00591444: div $zero, $a0, $v0
    /* nop */                                                   // 0x00591448: nop 
    /* nop */                                                   // 0x0059144c: nop 
    v0 = lo;                                                    // 0x00591450: mflo $v0
    a0 = a2 + v0;                                               // 0x00591454: addu $a0, $a2, $v0
    if (a0 >= 0) goto label_0x591468;                           // 0x00591458: bgez $a0, 0x591468
    v0 = a0 >> 1;                                               // 0x0059145c: sra $v0, $a0, 1
    v0 = a0 + 1;                                                // 0x00591460: addiu $v0, $a0, 1
    v0 = v0 >> 1;                                               // 0x00591464: sra $v0, $v0, 1
label_0x591468:
    a1 = (int64_t)v0 << 0x30;                                   // 0x00591468: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0059146c: dsra32 $a1, $a1, 0x10
    v0 = 0x140;                                                 // 0x00591470: addiu $v0, $zero, 0x140
    a0 = v0 - a1;                                               // 0x00591474: subu $a0, $v0, $a1
    v0 = a1 << 1;                                               // 0x00591478: sll $v0, $a1, 1
    *(uint16_t*)((sp) + 0x20) = a0;                             // 0x0059147c: sh $a0, 0x20($sp)
    *(uint16_t*)(v1) = v0;                                      // 0x00591480: sh $v0, 0($v1)
    v0 = *(int8_t*)((a3) + 0x3f);                               // 0x00591484: lb $v0, 0x3f($a3)
    v0 = v0 + 1;                                                // 0x00591488: addiu $v0, $v0, 1
    *(uint8_t*)((a3) + 0x3f) = v0;                              // 0x0059148c: sb $v0, 0x3f($a3)
    v0 = (int64_t)v0 << 0x38;                                   // 0x00591490: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00591494: dsra32 $v0, $v0, 0x18
    at = (v0 < 7) ? 1 : 0;                                      // 0x00591498: slti $at, $v0, 7
    if (at != 0) goto label_0x5914b0;                           // 0x0059149c: bnez $at, 0x5914b0
    /* nop */                                                   // 0x005914a0: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005914a4: lw $v0, -0x5c0c($gp)
    v1 = 6;                                                     // 0x005914a8: addiu $v1, $zero, 6
    *(uint8_t*)((v0) + 0x3f) = v1;                              // 0x005914ac: sb $v1, 0x3f($v0)
label_0x5914b0:
    a2 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005914b0: lw $a2, -0x5c0c($gp)
    v1 = 6;                                                     // 0x005914b4: addiu $v1, $zero, 6
    v0 = 0x20;                                                  // 0x005914b8: addiu $v0, $zero, 0x20
    a1 = *(int8_t*)((a2) + 0x3f);                               // 0x005914bc: lb $a1, 0x3f($a2)
    a0 = a1 << 4;                                               // 0x005914c0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005914c4: subu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x005914c8: sll $a0, $a0, 1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005914cc: div $zero, $a0, $v1
    /* nop */                                                   // 0x005914d0: nop 
    /* nop */                                                   // 0x005914d4: nop 
    v1 = lo;                                                    // 0x005914d8: mflo $v1
    v1 = v0 - v1;                                               // 0x005914dc: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x5914f0;                           // 0x005914e0: bgez $v1, 0x5914f0
    v0 = v1 >> 1;                                               // 0x005914e4: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005914e8: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005914ec: sra $v0, $v0, 1
label_0x5914f0:
    v0 = (int64_t)v0 << 0x30;                                   // 0x005914f0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005914f4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x591508;                            // 0x005914f8: bgtz $v0, 0x591508
    a0 = (int64_t)v0 << 0x30;                                   // 0x005914fc: dsll32 $a0, $v0, 0x10
    v0 = 1;                                                     // 0x00591500: addiu $v0, $zero, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x00591504: dsll32 $a0, $v0, 0x10
label_0x591508:
    a1 = 1;                                                     // 0x00591508: addiu $a1, $zero, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0059150c: dsra32 $a0, $a0, 0x10
    v0 = 0xe0;                                                  // 0x00591510: addiu $v0, $zero, 0xe0
    v1 = v0 - a0;                                               // 0x00591514: subu $v1, $v0, $a0
    v0 = a0 << 1;                                               // 0x00591518: sll $v0, $a0, 1
    *(uint16_t*)((sp) + 0x22) = v1;                             // 0x0059151c: sh $v1, 0x22($sp)
    *(uint16_t*)((sp) + 0x26) = v0;                             // 0x00591520: sh $v0, 0x26($sp)
    a2 = *(int16_t*)((a2) + 0x62);                              // 0x00591524: lh $a2, 0x62($a2)
    func_00591540();  // 591540                                 // 0x00591528: jal 0x591540
    a0 = sp + 0x20;                                             // 0x0059152c: addiu $a0, $sp, 0x20
label_0x591530:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00591530: ld $ra, 0x10($sp)
label_0x591534:
    s0 = *(vec128_t*)(sp);                                      // 0x00591534: lq $s0, 0($sp)
    return;                                                     // 0x00591538: jr $ra
    sp = sp + 0xe0;                                             // 0x0059153c: addiu $sp, $sp, 0xe0
}