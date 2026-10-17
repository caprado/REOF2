void func_005c4780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c4780: addiu $sp, $sp, -0x40
    a2 = 0x200;                                                 // 0x005c4784: addiu $a2, $zero, 0x200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c4788: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c478c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c4790: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c4794: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c4798: move $s1, $a0
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c479c: lw $v0, -0x5c20($gp)
    s0 = a1;                                                    // 0x005c47a0: move $s0, $a1
    a1 = 0;                                                     // 0x005c47a4: move $a1, $zero
    s2 = v0 + 0x58;                                             // 0x005c47a8: addiu $s2, $v0, 0x58
    func_00107c70();  // 107c70                                 // 0x005c47ac: jal 0x107c70
    a0 = s2;                                                    // 0x005c47b0: move $a0, $s2
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c47b4: lw $v0, -0x5c20($gp)
    a0 = s2;                                                    // 0x005c47b8: move $a0, $s2
    a1 = s0;                                                    // 0x005c47bc: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x005c47c0: jal 0x10ac68
    *(uint32_t*)((v0) + 0x54) = s0;                             // 0x005c47c4: sw $s0, 0x54($v0)
    func_0010ae00();  // 10ae00                                 // 0x005c47c8: jal 0x10ae00
    a0 = s0;                                                    // 0x005c47cc: move $a0, $s0
    a0 = 0x60 << 16;                                            // 0x005c47d0: lui $a0, 0x60
    a1 = v0;                                                    // 0x005c47d4: move $a1, $v0
    a0 = 0x005fc9c0;  // a0 + -0x3640                           // 0x005c47d8: addiu $a0, $a0, -0x3640
    func_00108ed8();  // 108ed8                                 // 0x005c47dc: jal 0x108ed8
    a2 = s0;                                                    // 0x005c47e0: move $a2, $s0
    func_0010ae00();  // 10ae00                                 // 0x005c47e4: jal 0x10ae00
    a0 = s2;                                                    // 0x005c47e8: move $a0, $s2
    a0 = 0x60 << 16;                                            // 0x005c47ec: lui $a0, 0x60
    a1 = v0;                                                    // 0x005c47f0: move $a1, $v0
    a2 = s2;                                                    // 0x005c47f4: move $a2, $s2
    func_00108ed8();  // 108ed8                                 // 0x005c47f8: jal 0x108ed8
    a0 = 0x005fc9c0;  // a0 + -0x3640                           // 0x005c47fc: addiu $a0, $a0, -0x3640
    v0 = 0x4280 << 16;                                          // 0x005c4800: lui $v0, 0x4280
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005c4804: mtc1 $v0, $f12
    func_00555000();  // 555000                                 // 0x005c4808: jal 0x555000
    a0 = 0x12c;                                                 // 0x005c480c: addiu $a0, $zero, 0x12c
    v1 = 2;                                                     // 0x005c4810: addiu $v1, $zero, 2
    if (s1 == v1) goto label_0x5c4868;                          // 0x005c4814: beq $s1, $v1, 0x5c4868
    a3 = s0;                                                    // 0x005c4818: move $a3, $s0
    v1 = 1;                                                     // 0x005c481c: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x5c4850;                          // 0x005c4820: beq $s1, $v1, 0x5c4850
    a3 = s0;                                                    // 0x005c4824: move $a3, $s0
    if (s1 == 0) goto label_0x5c4838;                           // 0x005c4828: beqz $s1, 0x5c4838
    a3 = s0;                                                    // 0x005c482c: move $a3, $s0
    goto label_0x5c487c;                                        // 0x005c4830: b 0x5c487c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c4834: ld $ra, 0x30($sp)
label_0x5c4838:
    a0 = 0;                                                     // 0x005c4838: move $a0, $zero
    a1 = 8;                                                     // 0x005c483c: addiu $a1, $zero, 8
    func_00552b10();  // 552b10                                 // 0x005c4840: jal 0x552b10
    a2 = 0xff;                                                  // 0x005c4844: addiu $a2, $zero, 0xff
    goto label_0x5c4878;                                        // 0x005c4848: b 0x5c4878
    /* nop */                                                   // 0x005c484c: nop 
label_0x5c4850:
    a0 = 0;                                                     // 0x005c4850: move $a0, $zero
    a1 = 9;                                                     // 0x005c4854: addiu $a1, $zero, 9
    func_00552b10();  // 552b10                                 // 0x005c4858: jal 0x552b10
    a2 = 0xff;                                                  // 0x005c485c: addiu $a2, $zero, 0xff
    goto label_0x5c4878;                                        // 0x005c4860: b 0x5c4878
    /* nop */                                                   // 0x005c4864: nop 
label_0x5c4868:
    a0 = 0;                                                     // 0x005c4868: move $a0, $zero
    a1 = 0xa;                                                   // 0x005c486c: addiu $a1, $zero, 0xa
    func_00552b10();  // 552b10                                 // 0x005c4870: jal 0x552b10
    a2 = 0xff;                                                  // 0x005c4874: addiu $a2, $zero, 0xff
label_0x5c4878:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c4878: ld $ra, 0x30($sp)
label_0x5c487c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c487c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c4880: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c4884: lq $s0, 0($sp)
    return;                                                     // 0x005c4888: jr $ra
    sp = sp + 0x40;                                             // 0x005c488c: addiu $sp, $sp, 0x40
}