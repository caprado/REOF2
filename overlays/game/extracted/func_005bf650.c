void func_005bf650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bf650: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bf654: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf658: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf65c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bf660: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bf664: sq $s0, 0($sp)
    s1 = 0x3f << 16;                                            // 0x005bf668: lui $s1, 0x3f
    s1 = 0x003ec2a0;  // s1 + -0x3d60                           // 0x005bf66c: addiu $s1, $s1, -0x3d60
    s0 = 0;                                                     // 0x005bf670: move $s0, $zero
label_0x5bf674:
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x005bf674: lw $a0, 0x34($s1)
    if (a0 == 0) goto label_0x5bf688;                           // 0x005bf678: beqz $a0, 0x5bf688
    /* nop */                                                   // 0x005bf67c: nop 
    func_001b1410();  // 1b1410                                 // 0x005bf680: jal 0x1b1410
    /* nop */                                                   // 0x005bf684: nop 
label_0x5bf688:
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x005bf688: lbu $v1, 0x549($s1)
    v0 = 1;                                                     // 0x005bf68c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bf6ec;                          // 0x005bf690: bne $v1, $v0, 0x5bf6ec
    /* nop */                                                   // 0x005bf694: nop 
    a0 = *(uint8_t*)((s1) + 0xfd0);                             // 0x005bf698: lbu $a0, 0xfd0($s1)
    v0 = 0xff;                                                  // 0x005bf69c: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x5bf6ec;                          // 0x005bf6a0: beq $a0, $v0, 0x5bf6ec
    /* nop */                                                   // 0x005bf6a4: nop 
    v0 = *(int8_t*)(s1);                                        // 0x005bf6a8: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5bf6ec;                           // 0x005bf6ac: beqz $v0, 0x5bf6ec
    v1 = a0 << 6;                                               // 0x005bf6b0: sll $v1, $a0, 6
    v0 = 0x3c << 16;                                            // 0x005bf6b4: lui $v0, 0x3c
    v1 = v1 + a0;                                               // 0x005bf6b8: addu $v1, $v1, $a0
    v0 = 0x003bd500;  // v0 + -0x2b00                           // 0x005bf6bc: addiu $v0, $v0, -0x2b00
    v1 = v1 << 3;                                               // 0x005bf6c0: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x005bf6c4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005bf6c8: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005bf6cc: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0x80c);                             // 0x005bf6d0: lw $v0, 0x80c($v1)
    if (v0 == 0) goto label_0x5bf6ec;                           // 0x005bf6d4: beqz $v0, 0x5bf6ec
    /* nop */                                                   // 0x005bf6d8: nop 
    func_001b1550();  // 1b1550                                 // 0x005bf6dc: jal 0x1b1550
    a0 = v1 + 4;                                                // 0x005bf6e0: addiu $a0, $v1, 4
    func_00662d90();  // 662d90                                 // 0x005bf6e4: jal 0x662d90
    a0 = *(uint8_t*)((s1) + 0xfd0);                             // 0x005bf6e8: lbu $a0, 0xfd0($s1)
label_0x5bf6ec:
    s0 = s0 + 1;                                                // 0x005bf6ec: addiu $s0, $s0, 1
    v0 = (s0 < 0xa) ? 1 : 0;                                    // 0x005bf6f0: slti $v0, $s0, 0xa
    if (v0 != 0) goto label_0x5bf674;                           // 0x005bf6f4: bnez $v0, 0x5bf674
    s1 = s1 + 0x1180;                                           // 0x005bf6f8: addiu $s1, $s1, 0x1180
    a0 = 0x1600;                                                // 0x005bf6fc: addiu $a0, $zero, 0x1600
    func_001d3ae0();  // 1d3ae0                                 // 0x005bf700: jal 0x1d3ae0
    a1 = 0x200;                                                 // 0x005bf704: addiu $a1, $zero, 0x200
    func_00661ed0();  // 661ed0                                 // 0x005bf708: jal 0x661ed0
    /* nop */                                                   // 0x005bf70c: nop 
    if (s2 != 0) goto label_0x5bf72c;                           // 0x005bf710: bnez $s2, 0x5bf72c
    a0 = 1;                                                     // 0x005bf714: addiu $a0, $zero, 1
    a0 = 4;                                                     // 0x005bf718: addiu $a0, $zero, 4
    func_005bf7b0();  // 5bf7b0                                 // 0x005bf71c: jal 0x5bf7b0
    a1 = 2;                                                     // 0x005bf720: addiu $a1, $zero, 2
    goto label_0x5bf734;                                        // 0x005bf724: b 0x5bf734
    /* nop */                                                   // 0x005bf728: nop 
label_0x5bf72c:
    func_005bf7b0();  // 5bf7b0                                 // 0x005bf72c: jal 0x5bf7b0
    a1 = 2;                                                     // 0x005bf730: addiu $a1, $zero, 2
label_0x5bf734:
    func_001d6d10();  // 1d6d10                                 // 0x005bf734: jal 0x1d6d10
    /* nop */                                                   // 0x005bf738: nop 
    func_0018db10();  // 18db10                                 // 0x005bf73c: jal 0x18db10
    /* nop */                                                   // 0x005bf740: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bf744: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bf748: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf74c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf750: lq $s0, 0($sp)
    return;                                                     // 0x005bf754: jr $ra
    sp = sp + 0x40;                                             // 0x005bf758: addiu $sp, $sp, 0x40
}