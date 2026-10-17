void func_00559740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559740: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00559744: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559748: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x0055974c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559750: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00559754: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00559758: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x0055975c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x00559760: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x00559764: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x00559768: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0055976c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x00559770: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x00559774: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00559778: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x0055977c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x559790;                           // 0x00559780: beqz $v1, 0x559790
    s0 = s1 + 0x60;                                             // 0x00559784: addiu $s0, $s1, 0x60
    v1 = 2;                                                     // 0x00559788: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x0055978c: sb $v1, 4($s1)
label_0x559790:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x00559790: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x00559794: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x559864;                          // 0x00559798: beq $a0, $v1, 0x559864
    at = 0x3b << 16;                                            // 0x0055979c: lui $at, 0x3b
    v1 = 1;                                                     // 0x005597a0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55983c;                          // 0x005597a4: beq $a0, $v1, 0x55983c
    /* nop */                                                   // 0x005597a8: nop 
    if (a0 == 0) goto label_0x5597bc;                           // 0x005597ac: beqz $a0, 0x5597bc
    v1 = a0 + 1;                                                // 0x005597b0: addiu $v1, $a0, 1
    goto label_0x5598d8;                                        // 0x005597b4: b 0x5598d8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005597b8: ld $ra, 0x20($sp)
label_0x5597bc:
    v0 = 0xff;                                                  // 0x005597bc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005597c0: sb $v1, 4($s1)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005597c4: lw $v1, 8($s0)
    if (v1 == v0) goto label_0x5597dc;                          // 0x005597c8: beq $v1, $v0, 0x5597dc
    /* nop */                                                   // 0x005597cc: nop 
    a0 = *(uint8_t*)((s1) + 0x68);                              // 0x005597d0: lbu $a0, 0x68($s1)
    func_005952d0();  // 5952d0                                 // 0x005597d4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x005597d8: ori $a1, $zero, 0xffff
label_0x5597dc:
    at = 0x49 << 16;                                            // 0x005597dc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005597e0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005597e4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005597e8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x005597ec: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x005597f0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005597f4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005597f8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x005597fc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00559800: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x00559804: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00559808: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0055980c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x00559810: addiu $v0, $v0, -0x37fc
    a1 = 2;                                                     // 0x00559814: addiu $a1, $zero, 2
    v1 = a0 << 4;                                               // 0x00559818: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055981c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00559820: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00559824: addu $v0, $v0, $v1
    func_005d4500();  // 5d4500                                 // 0x00559828: jal 0x5d4500
    *(uint8_t*)(v0) = a1;                                       // 0x0055982c: sb $a1, 0($v0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00559830: lw $v1, 0xc($s0)
    goto label_0x5598d4;                                        // 0x00559834: b 0x5598d4
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x00559838: sh $v1, 0x18($s0)
label_0x55983c:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x0055983c: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x00559840: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x00559844: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x00559848: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x5598d4;                           // 0x0055984c: bnez $v1, 0x5598d4
    /* nop */                                                   // 0x00559850: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x00559854: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x00559858: addiu $v1, $v1, 1
    goto label_0x5598d4;                                        // 0x0055985c: b 0x5598d4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00559860: sb $v1, 4($s1)
label_0x559864:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00559864: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00559868: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x55989c;                          // 0x0055986c: bne $v1, $v0, 0x55989c
    v0 = v1 << 4;                                               // 0x00559870: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00559874: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x00559878: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0055987c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x00559880: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x00559884: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x00559888: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0055988c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00559890: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00559894: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00559898: sb $zero, 0($v0)
label_0x55989c:
    at = 0x49 << 16;                                            // 0x0055989c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005598a0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x005598a4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005598a8: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x005598ac: move $a1, $zero
    v1 = a0 << 4;                                               // 0x005598b0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x005598b4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x005598b8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x005598bc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x005598c0: addu $a0, $v0, $v1
    func_005d4510();  // 5d4510                                 // 0x005598c4: jal 0x5d4510
    /* nop */                                                   // 0x005598c8: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x005598cc: jal 0x58e1a0
    a0 = s1;                                                    // 0x005598d0: move $a0, $s1
label_0x5598d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005598d4: ld $ra, 0x20($sp)
label_0x5598d8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005598d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005598dc: lq $s0, 0($sp)
    return;                                                     // 0x005598e0: jr $ra
    sp = sp + 0x30;                                             // 0x005598e4: addiu $sp, $sp, 0x30
}