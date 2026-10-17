void func_00700910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700910: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00700914: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700918: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x0070091c: jal 0x6def58
    a0 = 0xc;                                                   // 0x00700920: addiu $a0, $zero, 0xc
    s0 = v0;                                                    // 0x00700924: move $s0, $v0
    if (s0 != 0) goto label_0x700954;                           // 0x00700928: bnez $s0, 0x700954
    v0 = 0x42;                                                  // 0x0070092c: addiu $v0, $zero, 0x42
    a0 = 0xd;                                                   // 0x00700930: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700934: sw $v0, 0x2c($sp)
    a1 = 0xd7;                                                  // 0x00700938: addiu $a1, $zero, 0xd7
    a2 = 0x21;                                                  // 0x0070093c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00700940: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700944: jal 0x6d3230
    t0 = 0;                                                     // 0x00700948: move $t0, $zero
label_0x70094c:
    goto label_0x70097c;                                        // 0x0070094c: b 0x70097c
    v0 = 0;                                                     // 0x00700950: move $v0, $zero
label_0x700954:
    func_006fe738();  // 6fe738                                 // 0x00700954: jal 0x6fe738
    /* nop */                                                   // 0x00700958: nop 
    if (v0 == 0) goto label_0x70094c;                           // 0x0070095c: beqz $v0, 0x70094c
    *(uint32_t*)(s0) = v0;                                      // 0x00700960: sw $v0, 0($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x00700964: jal 0x6bf4d8
    a0 = 3;                                                     // 0x00700968: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x70094c;                           // 0x0070096c: beqz $v0, 0x70094c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00700970: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700974: sw $zero, 8($s0)
    v0 = s0;                                                    // 0x00700978: move $v0, $s0
label_0x70097c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070097c: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700980: ld $s0, 0x30($sp)
    return;                                                     // 0x00700984: jr $ra
    sp = sp + 0x50;                                             // 0x00700988: addiu $sp, $sp, 0x50
}