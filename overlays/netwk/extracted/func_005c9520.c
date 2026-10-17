void func_005c9520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c9520: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c9524: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c9528: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c952c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c9530: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c9534: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005c9538: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x005c953c: move $s1, $zero
    goto label_0x5c9590;                                        // 0x005c9540: b 0x5c9590
    s0 = 0;                                                     // 0x005c9544: move $s0, $zero
label_0x5c9548:
    v0 = 0x6b << 16;                                            // 0x005c9548: lui $v0, 0x6b
    v1 = v1 + s1;                                               // 0x005c954c: addu $v1, $v1, $s1
    a0 = 0x60 << 16;                                            // 0x005c9550: lui $a0, 0x60
    v0 = 0x006ae160;  // v0 + -0x1ea0                           // 0x005c9554: addiu $v0, $v0, -0x1ea0
    v1 = v1 << 4;                                               // 0x005c9558: sll $v1, $v1, 4
    s3 = v0 + v1;                                               // 0x005c955c: addu $s3, $v0, $v1
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005c9560: addiu $a0, $a0, -0x2c80
    a1 = s3;                                                    // 0x005c9564: move $a1, $s3
    func_005b26b0();  // 5b26b0                                 // 0x005c9568: jal 0x5b26b0
    a2 = s3 + 8;                                                // 0x005c956c: addiu $a2, $s3, 8
    v1 = -1;                                                    // 0x005c9570: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c958c;                          // 0x005c9574: beq $v0, $v1, 0x5c958c
    a0 = 0x60 << 16;                                            // 0x005c9578: lui $a0, 0x60
    a1 = s3;                                                    // 0x005c957c: move $a1, $s3
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005c9580: addiu $a0, $a0, -0x2c80
    func_005b2790();  // 5b2790                                 // 0x005c9584: jal 0x5b2790
    s0 = 1;                                                     // 0x005c9588: addiu $s0, $zero, 1
label_0x5c958c:
    s1 = s1 + 1;                                                // 0x005c958c: addiu $s1, $s1, 1
label_0x5c9590:
    v0 = *(int8_t*)((s2) + 5);                                  // 0x005c9590: lb $v0, 5($s2)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c9594: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c9548;                           // 0x005c9598: bnez $v0, 0x5c9548
    v1 = s1 << 1;                                               // 0x005c959c: sll $v1, $s1, 1
    if (s0 != 0) goto label_0x5c95b8;                           // 0x005c95a0: bnez $s0, 0x5c95b8
    /* nop */                                                   // 0x005c95a4: nop 
    v0 = *(int8_t*)(s2);                                        // 0x005c95a8: lb $v0, 0($s2)
    v0 = v0 + 1;                                                // 0x005c95ac: addiu $v0, $v0, 1
    goto label_0x5c95c8;                                        // 0x005c95b0: b 0x5c95c8
    *(uint8_t*)(s2) = v0;                                       // 0x005c95b4: sb $v0, 0($s2)
label_0x5c95b8:
    v0 = *(int8_t*)(s2);                                        // 0x005c95b8: lb $v0, 0($s2)
    v0 = v0 + 1;                                                // 0x005c95bc: addiu $v0, $v0, 1
    func_005cb8f0();  // 5cb8f0                                 // 0x005c95c0: jal 0x5cb8f0
    *(uint8_t*)(s2) = v0;                                       // 0x005c95c4: sb $v0, 0($s2)
label_0x5c95c8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c95c8: ld $ra, 0x40($sp)
    v0 = 0;                                                     // 0x005c95cc: move $v0, $zero
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c95d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c95d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c95d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c95dc: lq $s0, 0($sp)
    return;                                                     // 0x005c95e0: jr $ra
    sp = sp + 0x50;                                             // 0x005c95e4: addiu $sp, $sp, 0x50
}