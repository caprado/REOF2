void func_006fb7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fb7b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb7b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fb7b8: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fb7bc: jal 0x58eb60
    s0 = a0;                                                    // 0x006fb7c0: move $s0, $a0
    if (v0 == 0) goto label_0x6fb7d8;                           // 0x006fb7c4: beqz $v0, 0x6fb7d8
    v1 = 3;                                                     // 0x006fb7c8: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x006fb7cc: addiu $v1, $zero, 3
    goto label_0x6fb7e0;                                        // 0x006fb7d0: b 0x6fb7e0
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fb7d4: sb $v1, 4($s0)
label_0x6fb7d8:
    at = 0x49 << 16;                                            // 0x006fb7d8: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fb7dc: sb $v1, 0x1359($at)
label_0x6fb7e0:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fb7e0: lw $a0, 0x64($s0)
    a1 = 0x49 << 16;                                            // 0x006fb7e4: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fb7e8: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fb7ec: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fb7f0: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fb7f4: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fb7f8: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fb7fc: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fb800: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fb804: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fb808: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fb818;                           // 0x006fb80c: beqz $v1, 0x6fb818
    v1 = 3;                                                     // 0x006fb810: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fb814: sb $v1, 4($s0)
label_0x6fb818:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fb818: lb $a0, 4($s0)
    a2 = 3;                                                     // 0x006fb81c: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6fb95c;                          // 0x006fb820: beq $a0, $a2, 0x6fb95c
    a1 = 2;                                                     // 0x006fb824: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6fb8f4;                          // 0x006fb828: beq $a0, $a1, 0x6fb8f4
    v1 = 1;                                                     // 0x006fb82c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fb8d8;                          // 0x006fb830: beq $a0, $v1, 0x6fb8d8
    /* nop */                                                   // 0x006fb834: nop 
    if (a0 == 0) goto label_0x6fb848;                           // 0x006fb838: beqz $a0, 0x6fb848
    v1 = a0 + 1;                                                // 0x006fb83c: addiu $v1, $a0, 1
    goto label_0x6fb9e0;                                        // 0x006fb840: b 0x6fb9e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb844: ld $ra, 0x10($sp)
label_0x6fb848:
    v0 = 0x48 << 16;                                            // 0x006fb848: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fb84c: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006fb850: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb854: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb858: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fb85c: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006fb860: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb864: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb868: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb86c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb870: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006fb874: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006fb878: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb87c: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006fb880: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006fb884: addiu $a2, $zero, 2
    v0 = 0xff;                                                  // 0x006fb888: addiu $v0, $zero, 0xff
    a0 = a1 << 4;                                               // 0x006fb88c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006fb890: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006fb894: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006fb898: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x006fb89c: sb $a2, 0($v1)
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x006fb8a0: lw $v1, 0x68($s0)
    if (v1 == v0) goto label_0x6fb8bc;                          // 0x006fb8a4: beq $v1, $v0, 0x6fb8bc
    a0 = s0;                                                    // 0x006fb8a8: move $a0, $s0
    a0 = v1 & 0xff;                                             // 0x006fb8ac: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006fb8b0: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006fb8b4: ori $a1, $zero, 0xffff
    a0 = s0;                                                    // 0x006fb8b8: move $a0, $s0
label_0x6fb8bc:
    func_005792d0();  // 5792d0                                 // 0x006fb8bc: jal 0x5792d0
    a1 = 1;                                                     // 0x006fb8c0: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fb8c4: lw $a0, 0x6c($s0)
    func_00579010();  // 579010                                 // 0x006fb8c8: jal 0x579010
    a1 = 1;                                                     // 0x006fb8cc: addiu $a1, $zero, 1
    goto label_0x6fb9dc;                                        // 0x006fb8d0: b 0x6fb9dc
    /* nop */                                                   // 0x006fb8d4: nop 
label_0x6fb8d8:
    func_00579330();  // 579330                                 // 0x006fb8d8: jal 0x579330
    a0 = s0;                                                    // 0x006fb8dc: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fb8e0: lw $a0, 0x6c($s0)
    func_00579010();  // 579010                                 // 0x006fb8e4: jal 0x579010
    a1 = 1;                                                     // 0x006fb8e8: addiu $a1, $zero, 1
    goto label_0x6fb9dc;                                        // 0x006fb8ec: b 0x6fb9dc
    /* nop */                                                   // 0x006fb8f0: nop 
label_0x6fb8f4:
    v0 = a0 + 1;                                                // 0x006fb8f4: addiu $v0, $a0, 1
    a1 = 1;                                                     // 0x006fb8f8: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fb8fc: sb $v0, 4($s0)
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x006fb900: lw $v0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fb904: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fb908: jal 0x543620
    a0 = v0 + 1;                                                // 0x006fb90c: addiu $a0, $v0, 1
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fb910: lbu $a2, 0x100($s0)
    a0 = 0x85;                                                  // 0x006fb914: addiu $a0, $zero, 0x85
    func_00543620();  // 543620                                 // 0x006fb918: jal 0x543620
    a1 = 1;                                                     // 0x006fb91c: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006fb920: lw $v0, 0x70($s0)
    if (v0 != 0) goto label_0x6fb954;                           // 0x006fb924: bnez $v0, 0x6fb954
    a0 = 0;                                                     // 0x006fb928: move $a0, $zero
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fb92c: lw $v0, 0x6c($s0)
    a1 = 0x3c;                                                  // 0x006fb930: addiu $a1, $zero, 0x3c
    v0 = v0 + 1;                                                // 0x006fb934: addiu $v0, $v0, 1
    func_005430e0();  // 5430e0                                 // 0x006fb938: jal 0x5430e0
    a0 = v0 & 0xffff;                                           // 0x006fb93c: andi $a0, $v0, 0xffff
    a0 = 0;                                                     // 0x006fb940: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006fb944: jal 0x1b8170
    a1 = 0x6c;                                                  // 0x006fb948: addiu $a1, $zero, 0x6c
    goto label_0x6fb960;                                        // 0x006fb94c: b 0x6fb960
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fb950: lw $a0, 0x60($s0)
label_0x6fb954:
    func_001b8170();  // 1b8170                                 // 0x006fb954: jal 0x1b8170
    a1 = 0x6b;                                                  // 0x006fb958: addiu $a1, $zero, 0x6b
label_0x6fb95c:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fb95c: lw $a0, 0x60($s0)
label_0x6fb960:
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fb960: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fb964: jal 0x543620
    a1 = 0;                                                     // 0x006fb968: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006fb96c: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x6c);                              // 0x006fb970: lw $v0, 0x6c($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006fb974: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6fb9ac;                          // 0x006fb978: bne $v1, $v0, 0x6fb9ac
    /* nop */                                                   // 0x006fb97c: nop 
    v0 = v1 << 4;                                               // 0x006fb980: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006fb984: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006fb988: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006fb98c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006fb990: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006fb994: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006fb998: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006fb99c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006fb9a0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006fb9a4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006fb9a8: sb $zero, 0($v0)
label_0x6fb9ac:
    at = 0x49 << 16;                                            // 0x006fb9ac: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fb9b0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fb9b4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fb9b8: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fb9bc: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fb9c0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fb9c4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fb9c8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fb9cc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fb9d0: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fb9d4: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fb9d8: move $a0, $s0
label_0x6fb9dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb9dc: ld $ra, 0x10($sp)
label_0x6fb9e0:
    s0 = *(vec128_t*)(sp);                                      // 0x006fb9e0: lq $s0, 0($sp)
    return;                                                     // 0x006fb9e4: jr $ra
    sp = sp + 0x20;                                             // 0x006fb9e8: addiu $sp, $sp, 0x20
}