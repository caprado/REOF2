void func_005c93a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005c93a0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c93a4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c93a8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c93ac: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x005c93b0: move $s1, $a1
    func_005461c0();  // 5461c0                                 // 0x005c93b4: jal 0x5461c0
    *(vec128_t*)(sp) = s0;                                      // 0x005c93b8: sq $s0, 0($sp)
    *(uint8_t*)((s1) + 5) = 0;                                  // 0x005c93bc: sb $zero, 5($s1)
    s0 = 0;                                                     // 0x005c93c0: move $s0, $zero
    a0 = (int64_t)s0 << 0x38;                                   // 0x005c93c4: dsll32 $a0, $s0, 0x18
label_0x5c93c8:
    a1 = sp + 0x7f;                                             // 0x005c93c8: addiu $a1, $sp, 0x7f
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005c93cc: dsra32 $a0, $a0, 0x18
    a2 = sp + 0x7e;                                             // 0x005c93d0: addiu $a2, $sp, 0x7e
    a3 = sp + 0x60;                                             // 0x005c93d4: addiu $a3, $sp, 0x60
    func_007d6990();  // 7d6990                                 // 0x005c93d8: jal 0x7d6990
    t0 = sp + 0x40;                                             // 0x005c93dc: addiu $t0, $sp, 0x40
    s2 = v0;                                                    // 0x005c93e0: move $s2, $v0
    v0 = *(int8_t*)((sp) + 0x60);                               // 0x005c93e4: lb $v0, 0x60($sp)
    if (v0 == 0) goto label_0x5c94e8;                           // 0x005c93e8: beqz $v0, 0x5c94e8
    a0 = 0x87 << 16;                                            // 0x005c93ec: lui $a0, 0x87
    a1 = sp + 0x60;                                             // 0x005c93f0: addiu $a1, $sp, 0x60
    func_0010ab20();  // 10ab20                                 // 0x005c93f4: jal 0x10ab20
    a0 = 0x0086bdd0;  // a0 + -0x4230                           // 0x005c93f8: addiu $a0, $a0, -0x4230
    if (v0 == 0) goto label_0x5c94e8;                           // 0x005c93fc: beqz $v0, 0x5c94e8
    a0 = 0x60 << 16;                                            // 0x005c9400: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005c9404: addiu $a1, $zero, 0x32
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005c9408: addiu $a0, $a0, -0x2c80
    func_005b2560();  // 5b2560                                 // 0x005c940c: jal 0x5b2560
    a2 = sp + 0x60;                                             // 0x005c9410: addiu $a2, $sp, 0x60
    v1 = -1;                                                    // 0x005c9414: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c9460;                          // 0x005c9418: beq $v0, $v1, 0x5c9460
    a0 = v0 << 1;                                               // 0x005c941c: sll $a0, $v0, 1
    v1 = 0x60 << 16;                                            // 0x005c9420: lui $v1, 0x60
    v0 = a0 + v0;                                               // 0x005c9424: addu $v0, $a0, $v0
    v1 = 0x005fd380;  // v1 + -0x2c80                           // 0x005c9428: addiu $v1, $v1, -0x2c80
    v0 = v0 << 4;                                               // 0x005c942c: sll $v0, $v0, 4
    a1 = sp + 0x40;                                             // 0x005c9430: addiu $a1, $sp, 0x40
    s2 = v1 + v0;                                               // 0x005c9434: addu $s2, $v1, $v0
    a2 = 0x10;                                                  // 0x005c9438: addiu $a2, $zero, 0x10
    func_0010b2a0();  // 10b2a0                                 // 0x005c943c: jal 0x10b2a0
    a0 = s2 + 8;                                                // 0x005c9440: addiu $a0, $s2, 8
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x005c9444: lw $v1, 0x18($s2)
    v0 = -1;                                                    // 0x005c9448: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x5c94e8;                          // 0x005c944c: beq $v1, $v0, 0x5c94e8
    a0 = s2 + 0x18;                                             // 0x005c9450: addiu $a0, $s2, 0x18
    v0 = v1 + 1;                                                // 0x005c9454: addiu $v0, $v1, 1
    goto label_0x5c94e8;                                        // 0x005c9458: b 0x5c94e8
    *(uint32_t*)(a0) = v0;                                      // 0x005c945c: sw $v0, 0($a0)
label_0x5c9460:
    if (s2 == 0) goto label_0x5c94e8;                           // 0x005c9460: beqz $s2, 0x5c94e8
    /* nop */                                                   // 0x005c9464: nop 
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005c9468: lb $a0, 5($s1)
    v0 = 0x6b << 16;                                            // 0x005c946c: lui $v0, 0x6b
    v0 = 0x006ae160;  // v0 + -0x1ea0                           // 0x005c9470: addiu $v0, $v0, -0x1ea0
    a1 = sp + 0x60;                                             // 0x005c9474: addiu $a1, $sp, 0x60
    a2 = 8;                                                     // 0x005c9478: addiu $a2, $zero, 8
    v1 = a0 << 1;                                               // 0x005c947c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c9480: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005c9484: sll $v1, $v1, 4
    func_0010b2a0();  // 10b2a0                                 // 0x005c9488: jal 0x10b2a0
    a0 = v0 + v1;                                               // 0x005c948c: addu $a0, $v0, $v1
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005c9490: lb $a0, 5($s1)
    v0 = 0x6b << 16;                                            // 0x005c9494: lui $v0, 0x6b
    v0 = 0x006ae160;  // v0 + -0x1ea0                           // 0x005c9498: addiu $v0, $v0, -0x1ea0
    a1 = sp + 0x40;                                             // 0x005c949c: addiu $a1, $sp, 0x40
    a2 = 0x10;                                                  // 0x005c94a0: addiu $a2, $zero, 0x10
    v1 = a0 << 1;                                               // 0x005c94a4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c94a8: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005c94ac: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005c94b0: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005c94b4: jal 0x10b2a0
    a0 = v0 + 8;                                                // 0x005c94b8: addiu $a0, $v0, 8
    a0 = *(int8_t*)((s1) + 5);                                  // 0x005c94bc: lb $a0, 5($s1)
    v0 = 0x6b << 16;                                            // 0x005c94c0: lui $v0, 0x6b
    v0 = 0x006ae160;  // v0 + -0x1ea0                           // 0x005c94c4: addiu $v0, $v0, -0x1ea0
    v1 = a0 << 1;                                               // 0x005c94c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005c94cc: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x005c94d0: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005c94d4: addu $v0, $v0, $v1
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005c94d8: sw $zero, 0x18($v0)
    v0 = *(int8_t*)((s1) + 5);                                  // 0x005c94dc: lb $v0, 5($s1)
    v0 = v0 + 1;                                                // 0x005c94e0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 5) = v0;                                 // 0x005c94e4: sb $v0, 5($s1)
label_0x5c94e8:
    s0 = s0 + 1;                                                // 0x005c94e8: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x005c94ec: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x5c93c8;                           // 0x005c94f0: bnez $v0, 0x5c93c8
    a0 = (int64_t)s0 << 0x38;                                   // 0x005c94f4: dsll32 $a0, $s0, 0x18
    v1 = *(int8_t*)(s1);                                        // 0x005c94f8: lb $v1, 0($s1)
    v0 = 0;                                                     // 0x005c94fc: move $v0, $zero
    v1 = v1 + 1;                                                // 0x005c9500: addiu $v1, $v1, 1
    *(uint8_t*)(s1) = v1;                                       // 0x005c9504: sb $v1, 0($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c9508: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c950c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c9510: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9514: lq $s0, 0($sp)
    return;                                                     // 0x005c9518: jr $ra
    sp = sp + 0x80;                                             // 0x005c951c: addiu $sp, $sp, 0x80
}