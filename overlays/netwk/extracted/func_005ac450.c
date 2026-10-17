void func_005ac450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ac450: addiu $sp, $sp, -0x30
    a1 = -1;                                                    // 0x005ac454: addiu $a1, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ac458: sd $ra, 0x20($sp)
    a2 = 0x40;                                                  // 0x005ac45c: addiu $a2, $zero, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ac460: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005ac464: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005ac468: sq $s0, 0($sp)
    func_00107c70();  // 107c70                                 // 0x005ac46c: jal 0x107c70
    a0 = s1 + 0x4b2;                                            // 0x005ac470: addiu $a0, $s1, 0x4b2
    *(uint16_t*)((s1) + 0x532) = 0;                             // 0x005ac474: sh $zero, 0x532($s1)
    at = 0x31 << 16;                                            // 0x005ac478: lui $at, 0x31
    v1 = g_00312758;  // Global at 0x00312758                   // 0x005ac47c: lw $v1, 0x2758($at)
    at = 0x63 << 16;                                            // 0x005ac480: lui $at, 0x63
    s0 = (unsigned)v1 >> 1;                                     // 0x005ac484: srl $s0, $v1, 1
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005ac488: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x005ac48c: addiu $v0, $v0, -1
    func_005521f0();  // 5521f0                                 // 0x005ac490: jal 0x5521f0
    a0 = v0 & 0xffff;                                           // 0x005ac494: andi $a0, $v0, 0xffff
    s0 = s0 & v0;                                               // 0x005ac498: and $s0, $s0, $v0
    at = 0x63 << 16;                                            // 0x005ac49c: lui $at, 0x63
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005ac4a0: lbu $v0, -0x2788($at)
    v0 = v0 + -1;                                               // 0x005ac4a4: addiu $v0, $v0, -1
    func_00552230();  // 552230                                 // 0x005ac4a8: jal 0x552230
    a0 = v0 & 0xffff;                                           // 0x005ac4ac: andi $a0, $v0, 0xffff
    s0 = s0 | v0;                                               // 0x005ac4b0: or $s0, $s0, $v0
    a1 = 1;                                                     // 0x005ac4b4: addiu $a1, $zero, 1
    a0 = a1;                                                    // 0x005ac4b8: move $a0, $a1
    v1 = a1 + -1;                                               // 0x005ac4bc: addiu $v1, $a1, -1
label_0x5ac4c0:
    v1 = a0 << v1;                                              // 0x005ac4c0: sllv $v1, $a0, $v1
    v1 = s0 & v1;                                               // 0x005ac4c4: and $v1, $s0, $v1
    if (v1 == 0) goto label_0x5ac4e4;                           // 0x005ac4c8: beqz $v1, 0x5ac4e4
    v1 = a1 << 1;                                               // 0x005ac4cc: sll $v1, $a1, 1
    v1 = s1 + v1;                                               // 0x005ac4d0: addu $v1, $s1, $v1
    *(uint16_t*)((v1) + 0x4b2) = a1;                            // 0x005ac4d4: sh $a1, 0x4b2($v1)
    v1 = *(int16_t*)((s1) + 0x532);                             // 0x005ac4d8: lh $v1, 0x532($s1)
    v1 = v1 + 1;                                                // 0x005ac4dc: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0x532) = v1;                            // 0x005ac4e0: sh $v1, 0x532($s1)
label_0x5ac4e4:
    a1 = a1 + 1;                                                // 0x005ac4e4: addiu $a1, $a1, 1
    at = (a1 < 0xc) ? 1 : 0;                                    // 0x005ac4e8: slti $at, $a1, 0xc
    if (at != 0) goto label_0x5ac4c0;                           // 0x005ac4ec: bnez $at, 0x5ac4c0
    v1 = a1 + -1;                                               // 0x005ac4f0: addiu $v1, $a1, -1
    a0 = 1;                                                     // 0x005ac4f4: addiu $a0, $zero, 1
    goto label_0x5ac528;                                        // 0x005ac4f8: b 0x5ac528
    a1 = 0;                                                     // 0x005ac4fc: move $a1, $zero
label_0x5ac500:
    a0 = a0 + 1;                                                // 0x005ac500: addiu $a0, $a0, 1
    if (a0 > 0) goto label_0x5ac510;                            // 0x005ac504: bgtz $a0, 0x5ac510
    /* nop */                                                   // 0x005ac508: nop 
    a0 = 0xb;                                                   // 0x005ac50c: addiu $a0, $zero, 0xb
label_0x5ac510:
    a1 = a1 + 1;                                                // 0x005ac510: addiu $a1, $a1, 1
    at = (a1 < 0x11) ? 1 : 0;                                   // 0x005ac514: slti $at, $a1, 0x11
    if (at != 0) goto label_0x5ac52c;                           // 0x005ac518: bnez $at, 0x5ac52c
    v1 = a0 << 1;                                               // 0x005ac51c: sll $v1, $a0, 1
    goto label_0x5ac53c;                                        // 0x005ac520: b 0x5ac53c
    a0 = 1;                                                     // 0x005ac524: addiu $a0, $zero, 1
label_0x5ac528:
    v1 = a0 << 1;                                               // 0x005ac528: sll $v1, $a0, 1
label_0x5ac52c:
    v1 = s1 + v1;                                               // 0x005ac52c: addu $v1, $s1, $v1
    v1 = *(int16_t*)((v1) + 0x4b2);                             // 0x005ac530: lh $v1, 0x4b2($v1)
    if (v1 < 0) goto label_0x5ac500;                            // 0x005ac534: bltz $v1, 0x5ac500
    /* nop */                                                   // 0x005ac538: nop 
label_0x5ac53c:
    *(uint16_t*)((s1) + 0x534) = a0;                            // 0x005ac53c: sh $a0, 0x534($s1)
    v1 = *(int16_t*)((s1) + 0x534);                             // 0x005ac540: lh $v1, 0x534($s1)
    v1 = v1 << 1;                                               // 0x005ac544: sll $v1, $v1, 1
    v1 = v1 + s1;                                               // 0x005ac548: addu $v1, $v1, $s1
    v1 = *(int16_t*)((v1) + 0x4b2);                             // 0x005ac54c: lh $v1, 0x4b2($v1)
    *(uint16_t*)((s1) + 6) = v1;                                // 0x005ac550: sh $v1, 6($s1)
    *(uint16_t*)((s1) + 4) = 0;                                 // 0x005ac554: sh $zero, 4($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ac558: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ac55c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ac560: lq $s0, 0($sp)
    return;                                                     // 0x005ac564: jr $ra
    sp = sp + 0x30;                                             // 0x005ac568: addiu $sp, $sp, 0x30
}