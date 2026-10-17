void func_00543780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00543780: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00543784: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00543788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054378c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x00543790: lbu $v1, 3($a0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00543794: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5437b0;                          // 0x00543798: bne $v1, $v0, 0x5437b0
    s0 = a0;                                                    // 0x0054379c: move $s0, $a0
    at = 0x31 << 16;                                            // 0x005437a0: lui $at, 0x31
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005437a4: lbu $a0, 0x37bc($at)
    func_005438d0();  // 5438d0                                 // 0x005437a8: jal 0x5438d0
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x005437ac: lbu $a1, 0xad0($s0)
label_0x5437b0:
    at = 0x49 << 16;                                            // 0x005437b0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x005437b4: lui $v0, 0x48
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005437b8: lbu $v1, 0x12bd($at)
    v0 = 0x0047bd25;  // v0 + -0x42db                           // 0x005437bc: addiu $v0, $v0, -0x42db
    v0 = v0 + v1;                                               // 0x005437c0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x005437c4: sb $zero, 0($v0)
    func_00550920();  // 550920                                 // 0x005437c8: jal 0x550920
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005437cc: lbu $a0, 0xad0($s0)
    if (v0 == 0) goto label_0x543800;                           // 0x005437d0: beqz $v0, 0x543800
    /* nop */                                                   // 0x005437d4: nop 
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x005437d8: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x543800;                           // 0x005437dc: bnez $v1, 0x543800
    at = 0x49 << 16;                                            // 0x005437e0: lui $at, 0x49
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005437e4: lbu $a0, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x005437e8: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x543800;                          // 0x005437ec: bne $a0, $v1, 0x543800
    /* nop */                                                   // 0x005437f0: nop 
    a1 = *(uint8_t*)((v0) + 0x48);                              // 0x005437f4: lbu $a1, 0x48($v0)
    func_005438d0();  // 5438d0                                 // 0x005437f8: jal 0x5438d0
    a0 = *(uint8_t*)((v0) + 0x44);                              // 0x005437fc: lbu $a0, 0x44($v0)
label_0x543800:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00543800: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543804: lq $s0, 0($sp)
    return;                                                     // 0x00543808: jr $ra
    sp = sp + 0x20;                                             // 0x0054380c: addiu $sp, $sp, 0x20
}