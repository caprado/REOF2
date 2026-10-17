void func_006f50a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f50a0: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x006f50a4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f50a8: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f50ac: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f50b0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f50b4: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x006f50b8: lw $s1, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x006f50bc: jal 0x55eb00
    s0 = a0;                                                    // 0x006f50c0: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x006f50c4: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x006f50c8: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f50cc: jal 0x3434f0
    a1 = a0;                                                    // 0x006f50d0: move $a1, $a0
    func_006f5440();  // 6f5440                                 // 0x006f50d4: jal 0x6f5440
    a0 = s0;                                                    // 0x006f50d8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006f50dc: lbu $v0, 9($s0)
    v1 = 1;                                                     // 0x006f50e0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6f511c;                          // 0x006f50e4: beq $v0, $v1, 0x6f511c
    /* nop */                                                   // 0x006f50e8: nop 
    if (v0 == 0) goto label_0x6f50fc;                           // 0x006f50ec: beqz $v0, 0x6f50fc
    a0 = s0;                                                    // 0x006f50f0: move $a0, $s0
    goto label_0x6f5158;                                        // 0x006f50f4: b 0x6f5158
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006f50f8: lw $v0, 0x34($s1)
label_0x6f50fc:
    func_0057caf0();  // 57caf0                                 // 0x006f50fc: jal 0x57caf0
    /* nop */                                                   // 0x006f5100: nop 
    if (v0 == 0) goto label_0x6f5154;                           // 0x006f5104: beqz $v0, 0x6f5154
    a0 = s0;                                                    // 0x006f5108: move $a0, $s0
    func_006f5200();  // 6f5200                                 // 0x006f510c: jal 0x6f5200
    /* nop */                                                   // 0x006f5110: nop 
    goto label_0x6f51ec;                                        // 0x006f5114: b 0x6f51ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f5118: ld $ra, 0x20($sp)
label_0x6f511c:
    v0 = *(uint8_t*)((s0) + 0xb36);                             // 0x006f511c: lbu $v0, 0xb36($s0)
    if (v0 != v1) goto label_0x6f5154;                          // 0x006f5120: bne $v0, $v1, 0x6f5154
    a0 = s0;                                                    // 0x006f5124: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x006f5128: jal 0x57e600
    /* nop */                                                   // 0x006f512c: nop 
    if (v0 == 0) goto label_0x6f5154;                           // 0x006f5130: beqz $v0, 0x6f5154
    a1 = 2;                                                     // 0x006f5134: addiu $a1, $zero, 2
    a0 = s0;                                                    // 0x006f5138: move $a0, $s0
    func_006f7030();  // 6f7030                                 // 0x006f513c: jal 0x6f7030
    a2 = a1;                                                    // 0x006f5140: move $a2, $a1
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006f5144: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x2000;                                           // 0x006f5148: ori $v1, $v1, 0x2000
    goto label_0x6f51e8;                                        // 0x006f514c: b 0x6f51e8
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x006f5150: sw $v1, 0xcb0($s0)
label_0x6f5154:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006f5154: lw $v0, 0x34($s1)
label_0x6f5158:
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f5158: lwc1 $f0, 0x3c($s0)
    v0 = *(int32_t*)((v0) + 0x84c);                             // 0x006f515c: lw $v0, 0x84c($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x006f5160: lwc1 $f1, 0x34($v0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f5164: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6f51c8;                          // 0x006f5168: bc1t 0x6f51c8
    a0 = s0;                                                    // 0x006f516c: move $a0, $s0
    v0 = 0x428c << 16;                                          // 0x006f5170: lui $v0, 0x428c
    a0 = s0;                                                    // 0x006f5174: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f5178: mtc1 $v0, $f12
    a1 = sp + 0x40;                                             // 0x006f517c: addiu $a1, $sp, 0x40
    a2 = sp + 0x30;                                             // 0x006f5180: addiu $a2, $sp, 0x30
    func_006f78f0();  // 6f78f0                                 // 0x006f5184: jal 0x6f78f0
    a3 = 0;                                                     // 0x006f5188: move $a3, $zero
    if (v0 != 0) goto label_0x6f51c4;                           // 0x006f518c: bnez $v0, 0x6f51c4
    /* nop */                                                   // 0x006f5190: nop 
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x006f5194: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x006f5198: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6f51e8;                          // 0x006f519c: beq $a0, $v1, 0x6f51e8
    /* nop */                                                   // 0x006f51a0: nop 
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x006f51a4: lwc1 $f2, 0x170($s0)
    v1 = 0x41c8 << 16;                                          // 0x006f51a8: lui $v1, 0x41c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f51ac: mtc1 $v1, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f51b0: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f51b4: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006f51b8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6f51e8;                          // 0x006f51bc: bc1t 0x6f51e8
    /* nop */                                                   // 0x006f51c0: nop 
label_0x6f51c4:
    a0 = s0;                                                    // 0x006f51c4: move $a0, $s0
label_0x6f51c8:
    func_006f5200();  // 6f5200                                 // 0x006f51c8: jal 0x6f5200
    /* nop */                                                   // 0x006f51cc: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f51d0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f51d4: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f51d8: jal 0x6f7500
    a1 = 0xd;                                                   // 0x006f51dc: addiu $a1, $zero, 0xd
    func_0055efb0();  // 55efb0                                 // 0x006f51e0: jal 0x55efb0
    a0 = s0;                                                    // 0x006f51e4: move $a0, $s0
label_0x6f51e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f51e8: ld $ra, 0x20($sp)
label_0x6f51ec:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f51ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f51f0: lq $s0, 0($sp)
    return;                                                     // 0x006f51f4: jr $ra
    sp = sp + 0x50;                                             // 0x006f51f8: addiu $sp, $sp, 0x50
}