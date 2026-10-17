void func_006f04c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f04c0: addiu $sp, $sp, -0x20
    a3 = a1;                                                    // 0x006f04c4: move $a3, $a1
    t0 = 0;                                                     // 0x006f04c8: move $t0, $zero
label_0x6f04cc:
    v1 = (int64_t)t0 << 0x30;                                   // 0x006f04cc: dsll32 $v1, $t0, 0x10
    *(uint16_t*)(a3) = 0;                                       // 0x006f04d0: sh $zero, 0($a3)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f04d4: dsra32 $v1, $v1, 0x10
    a3 = a3 + 2;                                                // 0x006f04d8: addiu $a3, $a3, 2
    a2 = v1 << 1;                                               // 0x006f04dc: sll $a2, $v1, 1
    v1 = t0 + 1;                                                // 0x006f04e0: addiu $v1, $t0, 1
    a2 = a2 + sp;                                               // 0x006f04e4: addu $a2, $a2, $sp
    t0 = (int64_t)v1 << 0x30;                                   // 0x006f04e8: dsll32 $t0, $v1, 0x10
    *(uint16_t*)((a2) + 0x18) = 0;                              // 0x006f04ec: sh $zero, 0x18($a2)
    t0 = (int64_t)t0 >> 0x30;                                   // 0x006f04f0: dsra32 $t0, $t0, 0x10
    *(uint16_t*)((a2) + 0x10) = 0;                              // 0x006f04f4: sh $zero, 0x10($a2)
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006f04f8: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6f04cc;                           // 0x006f04fc: bnez $v1, 0x6f04cc
    *(uint16_t*)((a2) + 8) = 0;                                 // 0x006f0500: sh $zero, 8($a2)
    v1 = *(uint8_t*)((a0) + 0xc3c);                             // 0x006f0504: lbu $v1, 0xc3c($a0)
    if (v1 == 0) goto label_0x6f05f8;                           // 0x006f0508: beqz $v1, 0x6f05f8
    v1 = 0;                                                     // 0x006f050c: move $v1, $zero
    t1 = 3;                                                     // 0x006f0510: addiu $t1, $zero, 3
    a2 = (int64_t)v1 << 0x30;                                   // 0x006f0514: dsll32 $a2, $v1, 0x10
label_0x6f0518:
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f0518: dsra32 $a2, $a2, 0x10
    a2 = a2 << 1;                                               // 0x006f051c: sll $a2, $a2, 1
    a3 = a0 + a2;                                               // 0x006f0520: addu $a3, $a0, $a2
    a2 = a3 + 0xc00;                                            // 0x006f0524: addiu $a2, $a3, 0xc00
    a3 = *(int16_t*)((a3) + 0xc00);                             // 0x006f0528: lh $a3, 0xc00($a3)
    if (a3 == 0) goto label_0x6f05e0;                           // 0x006f052c: beqz $a3, 0x6f05e0
    t3 = 0;                                                     // 0x006f0530: move $t3, $zero
    goto label_0x6f05d0;                                        // 0x006f0534: b 0x6f05d0
    t5 = (int64_t)t3 << 0x30;                                   // 0x006f0538: dsll32 $t5, $t3, 0x10
label_0x6f053c:
    a3 = *(int16_t*)(a2);                                       // 0x006f053c: lh $a3, 0($a2)
    t0 = t0 + sp;                                               // 0x006f0540: addu $t0, $t0, $sp
    t2 = t0 + 0x18;                                             // 0x006f0544: addiu $t2, $t0, 0x18
    t0 = *(uint16_t*)(t2);                                      // 0x006f0548: lhu $t0, 0($t2)
    at = (a3 < t0) ? 1 : 0;                                     // 0x006f054c: slt $at, $a3, $t0
    if (at != 0) goto label_0x6f05c4;                           // 0x006f0550: bnez $at, 0x6f05c4
    a3 = t3 + 1;                                                // 0x006f0554: addiu $a3, $t3, 1
    goto label_0x6f0594;                                        // 0x006f0558: b 0x6f0594
    t6 = t1;                                                    // 0x006f055c: move $t6, $t1
label_0x6f0560:
    t0 = t0 + sp;                                               // 0x006f0560: addu $t0, $t0, $sp
    a3 = t6 + -1;                                               // 0x006f0564: addiu $a3, $t6, -1
    t6 = (int64_t)a3 << 0x30;                                   // 0x006f0568: dsll32 $t6, $a3, 0x10
    t4 = t0 + 0x18;                                             // 0x006f056c: addiu $t4, $t0, 0x18
    a3 = *(uint16_t*)((t4) + -2);                               // 0x006f0570: lhu $a3, -2($t4)
    t3 = t0 + 0x10;                                             // 0x006f0574: addiu $t3, $t0, 0x10
    t0 = t0 + 8;                                                // 0x006f0578: addiu $t0, $t0, 8
    t6 = (int64_t)t6 >> 0x30;                                   // 0x006f057c: dsra32 $t6, $t6, 0x10
    *(uint16_t*)(t4) = a3;                                      // 0x006f0580: sh $a3, 0($t4)
    a3 = *(uint16_t*)((t3) + -2);                               // 0x006f0584: lhu $a3, -2($t3)
    *(uint16_t*)(t3) = a3;                                      // 0x006f0588: sh $a3, 0($t3)
    a3 = *(uint16_t*)((t0) + -2);                               // 0x006f058c: lhu $a3, -2($t0)
    *(uint16_t*)(t0) = a3;                                      // 0x006f0590: sh $a3, 0($t0)
label_0x6f0594:
    a3 = (int64_t)t6 << 0x30;                                   // 0x006f0594: dsll32 $a3, $t6, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006f0598: dsra32 $a3, $a3, 0x10
    at = (t5 < a3) ? 1 : 0;                                     // 0x006f059c: slt $at, $t5, $a3
    if (at != 0) goto label_0x6f0560;                           // 0x006f05a0: bnez $at, 0x6f0560
    t0 = a3 << 1;                                               // 0x006f05a4: sll $t0, $a3, 1
    a3 = *(int16_t*)(a2);                                       // 0x006f05a8: lh $a3, 0($a2)
    t0 = t5 << 1;                                               // 0x006f05ac: sll $t0, $t5, 1
    a2 = t0 + sp;                                               // 0x006f05b0: addu $a2, $t0, $sp
    *(uint16_t*)(t2) = a3;                                      // 0x006f05b4: sh $a3, 0($t2)
    *(uint16_t*)((a2) + 0x10) = 0;                              // 0x006f05b8: sh $zero, 0x10($a2)
    goto label_0x6f05e0;                                        // 0x006f05bc: b 0x6f05e0
    *(uint16_t*)((a2) + 8) = v1;                                // 0x006f05c0: sh $v1, 8($a2)
label_0x6f05c4:
    t3 = (int64_t)a3 << 0x30;                                   // 0x006f05c4: dsll32 $t3, $a3, 0x10
    t3 = (int64_t)t3 >> 0x30;                                   // 0x006f05c8: dsra32 $t3, $t3, 0x10
    t5 = (int64_t)t3 << 0x30;                                   // 0x006f05cc: dsll32 $t5, $t3, 0x10
label_0x6f05d0:
    t5 = (int64_t)t5 >> 0x30;                                   // 0x006f05d0: dsra32 $t5, $t5, 0x10
    a3 = (t5 < 4) ? 1 : 0;                                      // 0x006f05d4: slti $a3, $t5, 4
    if (a3 != 0) goto label_0x6f053c;                           // 0x006f05d8: bnez $a3, 0x6f053c
    t0 = t5 << 1;                                               // 0x006f05dc: sll $t0, $t5, 1
label_0x6f05e0:
    v1 = v1 + 1;                                                // 0x006f05e0: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f05e4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f05e8: dsra32 $v1, $v1, 0x10
    a2 = (v1 < 4) ? 1 : 0;                                      // 0x006f05ec: slti $a2, $v1, 4
    if (a2 != 0) goto label_0x6f0518;                           // 0x006f05f0: bnez $a2, 0x6f0518
    a2 = (int64_t)v1 << 0x30;                                   // 0x006f05f4: dsll32 $a2, $v1, 0x10
label_0x6f05f8:
    v1 = *(uint8_t*)((a0) + 0xc3d);                             // 0x006f05f8: lbu $v1, 0xc3d($a0)
    if (v1 == 0) goto label_0x6f06fc;                           // 0x006f05fc: beqz $v1, 0x6f06fc
    a3 = 0;                                                     // 0x006f0600: move $a3, $zero
    v1 = 0;                                                     // 0x006f0604: move $v1, $zero
    t3 = 3;                                                     // 0x006f0608: addiu $t3, $zero, 3
    t1 = 1;                                                     // 0x006f060c: addiu $t1, $zero, 1
    a2 = (int64_t)v1 << 0x30;                                   // 0x006f0610: dsll32 $a2, $v1, 0x10
label_0x6f0614:
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f0614: dsra32 $a2, $a2, 0x10
    a2 = a2 << 1;                                               // 0x006f0618: sll $a2, $a2, 1
    a2 = a0 + a2;                                               // 0x006f061c: addu $a2, $a0, $a2
    a3 = a2 + 0xc14;                                            // 0x006f0620: addiu $a3, $a2, 0xc14
    a2 = *(int16_t*)((a2) + 0xc14);                             // 0x006f0624: lh $a2, 0xc14($a2)
    if (a2 == 0) goto label_0x6f06e0;                           // 0x006f0628: beqz $a2, 0x6f06e0
    t4 = 0;                                                     // 0x006f062c: move $t4, $zero
    goto label_0x6f06d0;                                        // 0x006f0630: b 0x6f06d0
    a2 = (int64_t)t4 << 0x30;                                   // 0x006f0634: dsll32 $a2, $t4, 0x10
label_0x6f0638:
    t0 = *(int16_t*)(a3);                                       // 0x006f0638: lh $t0, 0($a3)
    t2 = t2 + sp;                                               // 0x006f063c: addu $t2, $t2, $sp
    t5 = t2 + 0x18;                                             // 0x006f0640: addiu $t5, $t2, 0x18
    t2 = *(uint16_t*)(t5);                                      // 0x006f0644: lhu $t2, 0($t5)
    at = (t0 < t2) ? 1 : 0;                                     // 0x006f0648: slt $at, $t0, $t2
    if (at != 0) goto label_0x6f06c0;                           // 0x006f064c: bnez $at, 0x6f06c0
    /* nop */                                                   // 0x006f0650: nop 
    goto label_0x6f0690;                                        // 0x006f0654: b 0x6f0690
    t4 = t3;                                                    // 0x006f0658: move $t4, $t3
label_0x6f065c:
    t2 = t2 + sp;                                               // 0x006f065c: addu $t2, $t2, $sp
    t0 = t4 + -1;                                               // 0x006f0660: addiu $t0, $t4, -1
    t4 = (int64_t)t0 << 0x30;                                   // 0x006f0664: dsll32 $t4, $t0, 0x10
    t7 = t2 + 0x18;                                             // 0x006f0668: addiu $t7, $t2, 0x18
    t0 = *(uint16_t*)((t7) + -2);                               // 0x006f066c: lhu $t0, -2($t7)
    t6 = t2 + 0x10;                                             // 0x006f0670: addiu $t6, $t2, 0x10
    t2 = t2 + 8;                                                // 0x006f0674: addiu $t2, $t2, 8
    t4 = (int64_t)t4 >> 0x30;                                   // 0x006f0678: dsra32 $t4, $t4, 0x10
    *(uint16_t*)(t7) = t0;                                      // 0x006f067c: sh $t0, 0($t7)
    t0 = *(uint16_t*)((t6) + -2);                               // 0x006f0680: lhu $t0, -2($t6)
    *(uint16_t*)(t6) = t0;                                      // 0x006f0684: sh $t0, 0($t6)
    t0 = *(uint16_t*)((t2) + -2);                               // 0x006f0688: lhu $t0, -2($t2)
    *(uint16_t*)(t2) = t0;                                      // 0x006f068c: sh $t0, 0($t2)
label_0x6f0690:
    t0 = (int64_t)t4 << 0x30;                                   // 0x006f0690: dsll32 $t0, $t4, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x006f0694: dsra32 $t0, $t0, 0x10
    at = (a2 < t0) ? 1 : 0;                                     // 0x006f0698: slt $at, $a2, $t0
    if (at != 0) goto label_0x6f065c;                           // 0x006f069c: bnez $at, 0x6f065c
    t2 = t0 << 1;                                               // 0x006f06a0: sll $t2, $t0, 1
    a3 = *(int16_t*)(a3);                                       // 0x006f06a4: lh $a3, 0($a3)
    a2 = a2 << 1;                                               // 0x006f06a8: sll $a2, $a2, 1
    a2 = a2 + sp;                                               // 0x006f06ac: addu $a2, $a2, $sp
    *(uint16_t*)(t5) = a3;                                      // 0x006f06b0: sh $a3, 0($t5)
    *(uint16_t*)((a2) + 0x10) = t1;                             // 0x006f06b4: sh $t1, 0x10($a2)
    goto label_0x6f06e0;                                        // 0x006f06b8: b 0x6f06e0
    *(uint16_t*)((a2) + 8) = v1;                                // 0x006f06bc: sh $v1, 8($a2)
label_0x6f06c0:
    a2 = t4 + 1;                                                // 0x006f06c0: addiu $a2, $t4, 1
    t4 = (int64_t)a2 << 0x30;                                   // 0x006f06c4: dsll32 $t4, $a2, 0x10
    t4 = (int64_t)t4 >> 0x30;                                   // 0x006f06c8: dsra32 $t4, $t4, 0x10
    a2 = (int64_t)t4 << 0x30;                                   // 0x006f06cc: dsll32 $a2, $t4, 0x10
label_0x6f06d0:
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f06d0: dsra32 $a2, $a2, 0x10
    t0 = (a2 < 4) ? 1 : 0;                                      // 0x006f06d4: slti $t0, $a2, 4
    if (t0 != 0) goto label_0x6f0638;                           // 0x006f06d8: bnez $t0, 0x6f0638
    t2 = a2 << 1;                                               // 0x006f06dc: sll $t2, $a2, 1
label_0x6f06e0:
    v1 = v1 + 1;                                                // 0x006f06e0: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f06e4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f06e8: dsra32 $v1, $v1, 0x10
    a2 = (v1 < 0xa) ? 1 : 0;                                    // 0x006f06ec: slti $a2, $v1, 0xa
    if (a2 != 0) goto label_0x6f0614;                           // 0x006f06f0: bnez $a2, 0x6f0614
    a2 = (int64_t)v1 << 0x30;                                   // 0x006f06f4: dsll32 $a2, $v1, 0x10
    a3 = 0;                                                     // 0x006f06f8: move $a3, $zero
label_0x6f06fc:
    a2 = (int64_t)a3 << 0x30;                                   // 0x006f06fc: dsll32 $a2, $a3, 0x10
    v1 = a3 + 1;                                                // 0x006f0700: addiu $v1, $a3, 1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f0704: dsra32 $a2, $a2, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x006f0708: dsll32 $a3, $v1, 0x10
    a2 = a2 << 1;                                               // 0x006f070c: sll $a2, $a2, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006f0710: dsra32 $a3, $a3, 0x10
    a2 = a0 + a2;                                               // 0x006f0714: addu $a2, $a0, $a2
    v1 = (a3 < 0xa) ? 1 : 0;                                    // 0x006f0718: slti $v1, $a3, 0xa
    *(uint16_t*)((a2) + 0xc00) = 0;                             // 0x006f071c: sh $zero, 0xc00($a2)
    if (v1 != 0) goto label_0x6f06fc;                           // 0x006f0720: bnez $v1, 0x6f06fc
    *(uint16_t*)((a2) + 0xc14) = 0;                             // 0x006f0724: sh $zero, 0xc14($a2)
    v1 = 0;                                                     // 0x006f0728: move $v1, $zero
label_0x6f072c:
    a2 = (int64_t)v1 << 0x30;                                   // 0x006f072c: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006f0730: dsra32 $a2, $a2, 0x10
    a2 = a2 << 1;                                               // 0x006f0734: sll $a2, $a2, 1
    t0 = a2 + sp;                                               // 0x006f0738: addu $t0, $a2, $sp
    a2 = *(uint16_t*)((t0) + 0x18);                             // 0x006f073c: lhu $a2, 0x18($t0)
    if (a2 == 0) goto label_0x6f07bc;                           // 0x006f0740: beqz $a2, 0x6f07bc
    t3 = t0 + 0x10;                                             // 0x006f0744: addiu $t3, $t0, 0x10
    a3 = a2 & 0xffff;                                           // 0x006f0748: andi $a3, $a2, 0xffff
    t1 = *(uint16_t*)(t3);                                      // 0x006f074c: lhu $t1, 0($t3)
    t2 = a3 & 0x1ff0;                                           // 0x006f0750: andi $t2, $a3, 0x1ff0
    t4 = t0 + 8;                                                // 0x006f0754: addiu $t4, $t0, 8
    a2 = t0 + 0x18;                                             // 0x006f0758: addiu $a2, $t0, 0x18
    a3 = *(uint16_t*)(t4);                                      // 0x006f075c: lhu $a3, 0($t4)
    t0 = t1 << 2;                                               // 0x006f0760: sll $t0, $t1, 2
    t0 = t0 + t1;                                               // 0x006f0764: addu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x006f0768: sll $t0, $t0, 2
    a3 = a3 << 1;                                               // 0x006f076c: sll $a3, $a3, 1
    t0 = a0 + t0;                                               // 0x006f0770: addu $t0, $a0, $t0
    a3 = t0 + a3;                                               // 0x006f0774: addu $a3, $t0, $a3
    *(uint16_t*)((a3) + 0xc00) = t2;                            // 0x006f0778: sh $t2, 0xc00($a3)
    a3 = *(uint16_t*)(a2);                                      // 0x006f077c: lhu $a3, 0($a2)
    a3 = a3 & 0x1ff0;                                           // 0x006f0780: andi $a3, $a3, 0x1ff0
    *(uint16_t*)(a2) = a3;                                      // 0x006f0784: sh $a3, 0($a2)
    a3 = *(uint16_t*)(t4);                                      // 0x006f0788: lhu $a3, 0($t4)
    t0 = *(uint16_t*)(a2);                                      // 0x006f078c: lhu $t0, 0($a2)
    a3 = t0 | a3;                                               // 0x006f0790: or $a3, $t0, $a3
    *(uint16_t*)(a2) = a3;                                      // 0x006f0794: sh $a3, 0($a2)
    a3 = *(uint16_t*)(t3);                                      // 0x006f0798: lhu $a3, 0($t3)
    a3 = a3 << 0xd;                                             // 0x006f079c: sll $a3, $a3, 0xd
    *(uint16_t*)(t3) = a3;                                      // 0x006f07a0: sh $a3, 0($t3)
    a3 = *(uint16_t*)(t3);                                      // 0x006f07a4: lhu $a3, 0($t3)
    t0 = *(uint16_t*)(a2);                                      // 0x006f07a8: lhu $t0, 0($a2)
    a3 = t0 | a3;                                               // 0x006f07ac: or $a3, $t0, $a3
    *(uint16_t*)(a2) = a3;                                      // 0x006f07b0: sh $a3, 0($a2)
    a2 = *(uint16_t*)(a2);                                      // 0x006f07b4: lhu $a2, 0($a2)
    *(uint16_t*)(a1) = a2;                                      // 0x006f07b8: sh $a2, 0($a1)
label_0x6f07bc:
    v1 = v1 + 1;                                                // 0x006f07bc: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f07c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f07c4: dsra32 $v1, $v1, 0x10
    a2 = (v1 < 4) ? 1 : 0;                                      // 0x006f07c8: slti $a2, $v1, 4
    if (a2 != 0) goto label_0x6f072c;                           // 0x006f07cc: bnez $a2, 0x6f072c
    a1 = a1 + 2;                                                // 0x006f07d0: addiu $a1, $a1, 2
    return;                                                     // 0x006f07d4: jr $ra
    sp = sp + 0x20;                                             // 0x006f07d8: addiu $sp, $sp, 0x20
}