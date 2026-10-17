void func_00547750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00547750: addiu $sp, $sp, -0x20
    a0 = a0 & 0xff;                                             // 0x00547754: andi $a0, $a0, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00547758: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054775c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00547760: move $s0, $a1
    a1 = 2;                                                     // 0x00547764: addiu $a1, $zero, 2
    func_00559550();  // 559550                                 // 0x00547768: jal 0x559550
    a2 = s0;                                                    // 0x0054776c: move $a2, $s0
    v1 = *(uint16_t*)(s0);                                      // 0x00547770: lhu $v1, 0($s0)
    at = (v1 < 0x2710) ? 1 : 0;                                 // 0x00547774: slti $at, $v1, 0x2710
    if (at != 0) goto label_0x547784;                           // 0x00547778: bnez $at, 0x547784
    v1 = 0x270f;                                                // 0x0054777c: addiu $v1, $zero, 0x270f
    *(uint16_t*)(s0) = v1;                                      // 0x00547780: sh $v1, 0($s0)
label_0x547784:
    v1 = *(uint16_t*)((s0) + 2);                                // 0x00547784: lhu $v1, 2($s0)
    at = (v1 < 0x2710) ? 1 : 0;                                 // 0x00547788: slti $at, $v1, 0x2710
    if (at != 0) goto label_0x547798;                           // 0x0054778c: bnez $at, 0x547798
    v1 = 0x270f;                                                // 0x00547790: addiu $v1, $zero, 0x270f
    *(uint16_t*)((s0) + 2) = v1;                                // 0x00547794: sh $v1, 2($s0)
label_0x547798:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00547798: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054779c: lq $s0, 0($sp)
    return;                                                     // 0x005477a0: jr $ra
    sp = sp + 0x20;                                             // 0x005477a4: addiu $sp, $sp, 0x20
}