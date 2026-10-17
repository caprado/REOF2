void func_005c9670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c9670: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x005c9674: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c9678: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c967c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c9680: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005c9684: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005c9688: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005c968c: move $s1, $a1
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c9690: lbu $v0, 2($a0)
    if (v0 == v1) goto label_0x5c96e8;                          // 0x005c9694: beq $v0, $v1, 0x5c96e8
    s0 = a2;                                                    // 0x005c9698: move $s0, $a2
    v0 = s1 & 0xff;                                             // 0x005c969c: andi $v0, $s1, 0xff
    if (v0 == v1) goto label_0x5c96d0;                          // 0x005c96a0: beq $v0, $v1, 0x5c96d0
    at = 0x49 << 16;                                            // 0x005c96a4: lui $at, 0x49
    if (v0 == 0) goto label_0x5c96b8;                           // 0x005c96a8: beqz $v0, 0x5c96b8
    at = 0x49 << 16;                                            // 0x005c96ac: lui $at, 0x49
    goto label_0x5c96ec;                                        // 0x005c96b0: b 0x5c96ec
    a0 = s0;                                                    // 0x005c96b4: move $a0, $s0
label_0x5c96b8:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005c96b8: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c96bc: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c96e8;                          // 0x005c96c0: beq $v1, $v0, 0x5c96e8
    v0 = -1;                                                    // 0x005c96c4: addiu $v0, $zero, -1
    goto label_0x5c9720;                                        // 0x005c96c8: b 0x5c9720
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c96cc: ld $ra, 0x30($sp)
label_0x5c96d0:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x005c96d0: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c96d4: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c96e8;                          // 0x005c96d8: bne $v1, $v0, 0x5c96e8
    v0 = -1;                                                    // 0x005c96dc: addiu $v0, $zero, -1
    goto label_0x5c971c;                                        // 0x005c96e0: b 0x5c971c
    /* nop */                                                   // 0x005c96e4: nop 
label_0x5c96e8:
    a0 = s0;                                                    // 0x005c96e8: move $a0, $s0
label_0x5c96ec:
    func_00585e20();  // 585e20                                 // 0x005c96ec: jal 0x585e20
    /* nop */                                                   // 0x005c96f0: nop 
    v1 = s1 & 0xff;                                             // 0x005c96f4: andi $v1, $s1, 0xff
    v0 = 1;                                                     // 0x005c96f8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c970c;                          // 0x005c96fc: bne $v1, $v0, 0x5c970c
    /* nop */                                                   // 0x005c9700: nop 
    goto label_0x5c971c;                                        // 0x005c9704: b 0x5c971c
    /* nop */                                                   // 0x005c9708: nop 
label_0x5c970c:
    v1 = *(uint16_t*)((s2) + 0xd96);                            // 0x005c970c: lhu $v1, 0xd96($s2)
    v1 = v1 | 0x800;                                            // 0x005c9710: ori $v1, $v1, 0x800
    *(uint16_t*)((s2) + 0xd96) = v1;                            // 0x005c9714: sh $v1, 0xd96($s2)
    *(uint8_t*)((s2) + 0xda6) = s0;                             // 0x005c9718: sb $s0, 0xda6($s2)
label_0x5c971c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c971c: ld $ra, 0x30($sp)
label_0x5c9720:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c9720: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c9724: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9728: lq $s0, 0($sp)
    return;                                                     // 0x005c972c: jr $ra
    sp = sp + 0x40;                                             // 0x005c9730: addiu $sp, $sp, 0x40
}