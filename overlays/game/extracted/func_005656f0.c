void func_005656f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005656f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005656f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005656f8: sq $s1, 0x10($sp)
    func_005649b0();  // 5649b0                                 // 0x005656fc: jal 0x5649b0
    *(vec128_t*)(sp) = s0;                                      // 0x00565700: sq $s0, 0($sp)
    s0 = 0x39 << 16;                                            // 0x00565704: lui $s0, 0x39
    s1 = 0;                                                     // 0x00565708: move $s1, $zero
    s0 = 0x00397b40;  // s0 + 0x7b40                            // 0x0056570c: addiu $s0, $s0, 0x7b40
label_0x565710:
    v1 = *(int8_t*)(s0);                                        // 0x00565710: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x56579c;                           // 0x00565714: beqz $v1, 0x56579c
    /* nop */                                                   // 0x00565718: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x0056571c: sw $zero, 0x1c($s0)
    v1 = 2 << 16;                                               // 0x00565720: lui $v1, 2
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x00565724: lw $a0, 0x18($s0)
    v1 = a0 & v1;                                               // 0x00565728: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x565764;                           // 0x0056572c: beqz $v1, 0x565764
    /* nop */                                                   // 0x00565730: nop 
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00565734: lhu $a0, 6($s0)
    func_00564fa0();  // 564fa0                                 // 0x00565738: jal 0x564fa0
    a1 = 0;                                                     // 0x0056573c: move $a1, $zero
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00565740: sw $v0, 0x1c($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00565744: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x565764;                           // 0x00565748: beqz $a0, 0x565764
    /* nop */                                                   // 0x0056574c: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00565750: lw $v1, 0x18($s0)
    *(uint32_t*)((a0) + 0x23c) = v1;                            // 0x00565754: sw $v1, 0x23c($a0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00565758: lbu $a0, 2($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0056575c: lw $v1, 0x1c($s0)
    *(uint8_t*)((v1) + 0x240) = a0;                             // 0x00565760: sb $a0, 0x240($v1)
label_0x565764:
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00565764: sw $zero, 0x20($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00565768: lw $v1, 0x18($s0)
    v1 = v1 & 1;                                                // 0x0056576c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x56579c;                           // 0x00565770: beqz $v1, 0x56579c
    /* nop */                                                   // 0x00565774: nop 
    v1 = *(uint16_t*)((s0) + 0x28);                             // 0x00565778: lhu $v1, 0x28($s0)
    if (v1 != 0) goto label_0x56579c;                           // 0x0056577c: bnez $v1, 0x56579c
    at = 0x31 << 16;                                            // 0x00565780: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00565784: lbu $v1, 1($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00565788: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x56579c;                          // 0x0056578c: bne $a0, $v1, 0x56579c
    a0 = s0;                                                    // 0x00565790: move $a0, $s0
    func_005653e0();  // 5653e0                                 // 0x00565794: jal 0x5653e0
    /* nop */                                                   // 0x00565798: nop 
label_0x56579c:
    s1 = s1 + 1;                                                // 0x0056579c: addiu $s1, $s1, 1
    v1 = (s1 < 0x100) ? 1 : 0;                                  // 0x005657a0: slti $v1, $s1, 0x100
    if (v1 != 0) goto label_0x565710;                           // 0x005657a4: bnez $v1, 0x565710
    s0 = s0 + 0x3c;                                             // 0x005657a8: addiu $s0, $s0, 0x3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005657ac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005657b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005657b4: lq $s0, 0($sp)
    return;                                                     // 0x005657b8: jr $ra
    sp = sp + 0x30;                                             // 0x005657bc: addiu $sp, $sp, 0x30
}