void func_0057c6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057c6c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057c6c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057c6c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c6cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057c6d0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057c6d4: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0057c6d8: jal 0x1afb50
    s0 = a1;                                                    // 0x0057c6dc: move $s0, $a1
    v1 = 1;                                                     // 0x0057c6e0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x57c768;                          // 0x0057c6e4: bne $v0, $v1, 0x57c768
    at = 0x49 << 16;                                            // 0x0057c6e8: lui $at, 0x49
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x0057c6ec: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0057c6f0: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0057c6f4: lhu $a0, 0x1e2($s1)
    if (s2 == v0) goto label_0x57c754;                          // 0x0057c6f8: beq $s2, $v0, 0x57c754
    at = 0x49 << 16;                                            // 0x0057c6fc: lui $at, 0x49
    a0 = 0x73 << 16;                                            // 0x0057c700: lui $a0, 0x73
    a1 = g_0049135a;  // Global at 0x0049135a                   // 0x0057c704: lbu $a1, 0x135a($at)
    v1 = 0x38 << 16;                                            // 0x0057c708: lui $v1, 0x38
    a0 = 0x00737587;  // a0 + 0x7587                            // 0x0057c70c: addiu $a0, $a0, 0x7587
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0057c710: lbu $v0, 0xbb0($s1)
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x0057c714: addiu $v1, $v1, 0x7a90
    a1 = a1 & 3;                                                // 0x0057c718: andi $a1, $a1, 3
    a1 = a1 << 6;                                               // 0x0057c71c: sll $a1, $a1, 6
    v0 = v1 + v0;                                               // 0x0057c720: addu $v0, $v1, $v0
    a0 = a0 + a1;                                               // 0x0057c724: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0057c728: lbu $a0, 0($a0)
    *(uint8_t*)(v0) = a0;                                       // 0x0057c72c: sb $a0, 0($v0)
    v0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0057c730: lbu $v0, 0xbb0($s1)
    v1 = v1 + v0;                                               // 0x0057c734: addu $v1, $v1, $v0
    v0 = *(uint8_t*)(v1);                                       // 0x0057c738: lbu $v0, 0($v1)
    at = (v0 < 0xfd) ? 1 : 0;                                   // 0x0057c73c: slti $at, $v0, 0xfd
    if (at == 0) goto label_0x57c778;                           // 0x0057c740: beqz $at, 0x57c778
    a0 = s1;                                                    // 0x0057c744: move $a0, $s1
    v0 = v0 + 2;                                                // 0x0057c748: addiu $v0, $v0, 2
    goto label_0x57c774;                                        // 0x0057c74c: b 0x57c774
    *(uint8_t*)(v1) = v0;                                       // 0x0057c750: sb $v0, 0($v1)
label_0x57c754:
    a1 = *(uint8_t*)((s1) + 0xca1);                             // 0x0057c754: lbu $a1, 0xca1($s1)
    func_00614ee0();  // 614ee0                                 // 0x0057c758: jal 0x614ee0
    a0 = s1;                                                    // 0x0057c75c: move $a0, $s1
    goto label_0x57c774;                                        // 0x0057c760: b 0x57c774
    /* nop */                                                   // 0x0057c764: nop 
label_0x57c768:
    a1 = *(uint8_t*)((s1) + 0xca1);                             // 0x0057c768: lbu $a1, 0xca1($s1)
    func_00614ee0();  // 614ee0                                 // 0x0057c76c: jal 0x614ee0
    a0 = s1;                                                    // 0x0057c770: move $a0, $s1
label_0x57c774:
    a0 = s1;                                                    // 0x0057c774: move $a0, $s1
label_0x57c778:
    a1 = 9;                                                     // 0x0057c778: addiu $a1, $zero, 9
    func_0057b350();  // 57b350                                 // 0x0057c77c: jal 0x57b350
    *(uint8_t*)((s1) + 0xbb6) = s0;                             // 0x0057c780: sb $s0, 0xbb6($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057c784: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057c788: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c78c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c790: lq $s0, 0($sp)
    return;                                                     // 0x0057c794: jr $ra
    sp = sp + 0x40;                                             // 0x0057c798: addiu $sp, $sp, 0x40
}