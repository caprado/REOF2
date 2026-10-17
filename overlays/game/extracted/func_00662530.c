void func_00662530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00662530: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00662534: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00662538: sq $s0, 0($sp)
    goto label_0x6625e0;                                        // 0x0066253c: b 0x6625e0
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00662540: lw $s0, -0x6134($gp)
label_0x662544:
    v1 = *(int8_t*)(s0);                                        // 0x00662544: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x6625e0;                           // 0x00662548: beqz $v1, 0x6625e0
    at = 0x49 << 16;                                            // 0x0066254c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x00662550: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00662554: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00662558: addiu $v1, $v1, -0x42d0
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0066255c: lhu $a2, 0x1e2($s0)
    a0 = a1 << 4;                                               // 0x00662560: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00662564: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x00662568: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0066256c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x00662570: lhu $v1, 0x1e2($v1)
    if (a2 == v1) goto label_0x662584;                          // 0x00662574: beq $a2, $v1, 0x662584
    a0 = s0;                                                    // 0x00662578: move $a0, $s0
    goto label_0x6625e0;                                        // 0x0066257c: b 0x6625e0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00662580: lw $s0, 0x1c($s0)
label_0x662584:
    func_005507d0();  // 5507d0                                 // 0x00662584: jal 0x5507d0
    /* nop */                                                   // 0x00662588: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0066258c: lw $a0, 0xbbc($s0)
    v1 = -0x81;                                                 // 0x00662590: addiu $v1, $zero, -0x81
    v0 = 0x8000 << 16;                                          // 0x00662594: lui $v0, 0x8000
    v1 = a0 & v1;                                               // 0x00662598: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0066259c: sw $v1, 0xbbc($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006625a0: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x006625a4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6625bc;                           // 0x006625a8: beqz $v0, 0x6625bc
    a0 = s0;                                                    // 0x006625ac: move $a0, $s0
    func_006322f0();  // 6322f0                                 // 0x006625b0: jal 0x6322f0
    a0 = s0;                                                    // 0x006625b4: move $a0, $s0
    a0 = s0;                                                    // 0x006625b8: move $a0, $s0
label_0x6625bc:
    func_00639f40();  // 639f40                                 // 0x006625bc: jal 0x639f40
    /* nop */                                                   // 0x006625c0: nop 
    a0 = s0;                                                    // 0x006625c4: move $a0, $s0
    func_00635270();  // 635270                                 // 0x006625c8: jal 0x635270
    a1 = 6;                                                     // 0x006625cc: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x006625d0: move $a0, $s0
    func_005f64a0();  // 5f64a0                                 // 0x006625d4: jal 0x5f64a0
    *(uint8_t*)((s0) + 0xfbb) = 0;                              // 0x006625d8: sb $zero, 0xfbb($s0)
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x006625dc: lw $s0, 0x1c($s0)
label_0x6625e0:
    if (s0 != 0) goto label_0x662544;                           // 0x006625e0: bnez $s0, 0x662544
    /* nop */                                                   // 0x006625e4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006625e8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006625ec: lq $s0, 0($sp)
    return;                                                     // 0x006625f0: jr $ra
    sp = sp + 0x20;                                             // 0x006625f4: addiu $sp, $sp, 0x20
}