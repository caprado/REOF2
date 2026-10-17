void func_006d4680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006d4680: lw $v1, 0xcb0($a0)
    v0 = 0x0024a298;  // gp-0x6e58                              // 0x006d4684: addiu $v0, $gp, -0x6e58
    v1 = v1 | 1;                                                // 0x006d4688: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006d468c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d4690: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006d4694: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d4698: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d469c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d46a0: jr $v0
    /* nop */                                                   // 0x006d46a4: nop 
    /* nop */                                                   // 0x006d46a8: nop 
    /* nop */                                                   // 0x006d46ac: nop 
    sp = sp + -0x20;                                            // 0x006d46b0: addiu $sp, $sp, -0x20
    a2 = 0xff;                                                  // 0x006d46b4: addiu $a2, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d46b8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006d46bc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006d46c0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006d46c4: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x006d46c8: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006d46cc: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x006d46d0: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x006d46d4: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x006d46d8: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x006d46dc: sb $a1, 0x115($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006d46e0: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x006d46e4: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x006d46e8: sw $a1, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x11c);                             // 0x006d46ec: lw $a1, 0x11c($a0)
    g_0024b260 = a1;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d46f0: sw $a1, -0x5e90($gp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d46f4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d47c0;                          // 0x006d46f8: beq $a1, $v1, 0x6d47c0
    s0 = a0;                                                    // 0x006d46fc: move $s0, $a0
    if (a1 == a2) goto label_0x6d4728;                          // 0x006d4700: beq $a1, $a2, 0x6d4728
    /* nop */                                                   // 0x006d4704: nop 
    if (a1 == 0) goto label_0x6d4718;                           // 0x006d4708: beqz $a1, 0x6d4718
    /* nop */                                                   // 0x006d470c: nop 
    goto label_0x6d47dc;                                        // 0x006d4710: b 0x6d47dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4714: ld $ra, 0x10($sp)
label_0x6d4718:
    func_00615060();  // 615060                                 // 0x006d4718: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006d471c: lbu $a1, 3($s0)
    func_0063aa50();  // 63aa50                                 // 0x006d4720: jal 0x63aa50
    a0 = g_0024b260;  // Global at 0x0024b260 (gp-0x5e90)       // 0x006d4724: lw $a0, -0x5e90($gp)
label_0x6d4728:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4728: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x006d472c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x6d4744;                          // 0x006d4730: bne $v1, $v0, 0x6d4744
    v0 = 1;                                                     // 0x006d4734: addiu $v0, $zero, 1
    v0 = 0x46;                                                  // 0x006d4738: addiu $v0, $zero, 0x46
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d473c: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x006d4740: addiu $v0, $zero, 1
label_0x6d4744:
    a3 = 0x76 << 16;                                            // 0x006d4744: lui $a3, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006d4748: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x006d474c: lui $v1, 0x76
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006d4750: lbu $t0, 0xbb0($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4754: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4758: mtc1 $v0, $f13
    a3 = 0x0076064c;  // a3 + 0x64c                             // 0x006d475c: addiu $a3, $a3, 0x64c
    t1 = -1;                                                    // 0x006d4760: addiu $t1, $zero, -1
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006d4764: addiu $v1, $v1, 0x675
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d4768: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d476c: move $a0, $s0
    a1 = 0x13;                                                  // 0x006d4770: addiu $a1, $zero, 0x13
    a2 = 0;                                                     // 0x006d4774: move $a2, $zero
    v0 = t0 << 1;                                               // 0x006d4778: sll $v0, $t0, 1
    v0 = v0 + t0;                                               // 0x006d477c: addu $v0, $v0, $t0
    v0 = v0 << 5;                                               // 0x006d4780: sll $v0, $v0, 5
    v0 = a3 + v0;                                               // 0x006d4784: addu $v0, $a3, $v0
    *(uint16_t*)(v0) = t1;                                      // 0x006d4788: sh $t1, 0($v0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006d478c: lbu $a3, 0xbb0($s0)
    v0 = a3 << 1;                                               // 0x006d4790: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x006d4794: addu $v0, $v0, $a3
    v0 = v0 << 5;                                               // 0x006d4798: sll $v0, $v0, 5
    v1 = v1 + v0;                                               // 0x006d479c: addu $v1, $v1, $v0
    v0 = *(uint8_t*)(v1);                                       // 0x006d47a0: lbu $v0, 0($v1)
    v0 = v0 | 1;                                                // 0x006d47a4: ori $v0, $v0, 1
    func_006d4870();  // 6d4870                                 // 0x006d47a8: jal 0x6d4870
    *(uint8_t*)(v1) = v0;                                       // 0x006d47ac: sb $v0, 0($v1)
    func_0055ef80();  // 55ef80                                 // 0x006d47b0: jal 0x55ef80
    a0 = s0;                                                    // 0x006d47b4: move $a0, $s0
    goto label_0x6d47d8;                                        // 0x006d47b8: b 0x6d47d8
    /* nop */                                                   // 0x006d47bc: nop 
label_0x6d47c0:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x006d47c0: lhu $v1, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x006d47c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d47c8: mtc1 $v0, $f12
    v0 = v1 | 1;                                                // 0x006d47cc: ori $v0, $v1, 1
    func_0055eb00();  // 55eb00                                 // 0x006d47d0: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x006d47d4: sh $v0, 0x546($s0)
label_0x6d47d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d47d8: ld $ra, 0x10($sp)
label_0x6d47dc:
    s0 = *(vec128_t*)(sp);                                      // 0x006d47dc: lq $s0, 0($sp)
    return;                                                     // 0x006d47e0: jr $ra
    sp = sp + 0x20;                                             // 0x006d47e4: addiu $sp, $sp, 0x20
}