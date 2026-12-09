void func_006b6720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b6720: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b6724: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6728: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x006b672c: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6730: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x006b6734: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b6738: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b673c: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006b6740: move $s4, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b6744: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b6748: sd $ra, 0x30($sp)
    func_006b2af8();  // 6b2af8                                 // 0x006b674c: jal 0x6b2af8
    s5 = a1;                                                    // 0x006b6750: move $s5, $a1
    v1 = 0x73 << 16;                                            // 0x006b6754: lui $v1, 0x73
    s0 = s4 + v0;                                               // 0x006b6758: addu $s0, $s4, $v0
    s3 = 0x0072ff30;  // v1 + -0xd0                             // 0x006b675c: addiu $s3, $v1, -0xd0
    v0 = 1 << 16;                                               // 0x006b6760: lui $v0, 1
    v0 = v0 + s3;                                               // 0x006b6764: addu $v0, $v0, $s3
    v0 = *(uint8_t*)((v0) + 0x699);                             // 0x006b6768: lbu $v0, 0x699($v0)
    if (v0 == 0) goto label_0x6b6880;                           // 0x006b676c: beqz $v0, 0x6b6880
    a0 = s0;                                                    // 0x006b6770: move $a0, $s0
    v1 = 0x6b << 16;                                            // 0x006b6774: lui $v1, 0x6b
    v1 = 0x006b67c0;  // v1 + 0x67c0                            // 0x006b6778: addiu $v1, $v1, 0x67c0
    v0 = g_006b67c0;  // Global at 0x006b67c0                   // 0x006b677c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b67a0;                           // 0x006b6780: bnez $v0, 0x6b67a0
    /* nop */                                                   // 0x006b6784: nop 
    a0 = 0x6b << 16;                                            // 0x006b6788: lui $a0, 0x6b
    a0 = 0x006b67d4;  // a0 + 0x67d4                            // 0x006b678c: addiu $a0, $a0, 0x67d4
    a3 = g_006b67c8;  // Global at 0x006b67c8                   // 0x006b6790: lw $a3, 8($v1)
    a1 = g_006b67cc;  // Global at 0x006b67cc                   // 0x006b6794: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b6798: jal 0x6db1a0
    a2 = g_006b67c4;  // Global at 0x006b67c4                   // 0x006b679c: lw $a2, 4($v1)
label_0x6b67a0:
    goto label_0x6b67d4;                                        // 0x006b67a0: b 0x6b67d4
    /* nop */                                                   // 0x006b67a4: nop 
    *(uint64_t*)((s5) + 0x79ea) = s5;                           // 0x006b67a8: sd $s5, 0x79ea($s5)
    t5 = *(int16_t*)((t5) + -0x44fd);                           // 0x006b67ac: lh $t5, -0x44fd($t5)
    t3 = *(int32_t*)((sp) + 0x6fed);                            // 0x006b67b0: lw $t3, 0x6fed($sp)
    t2 = *(int16_t*)((t9) + 0x6edb);                            // 0x006b67b4: lh $t2, 0x6edb($t9)
    *(uint8_t*)((k1) + -0x20ff) = t8;                           // 0x006b67b8: sb $t8, -0x20ff($k1)
    s6 = *(int32_t*)((fp) + -0x3bbb);                           // 0x006b67bc: lw $s6, -0x3bbb($fp)
    /* nop */                                                   // 0x006b67c0: nop 
    /* .word 0xd5cfa9f6 (not an instruction) */                 // 0x006b67c4: .word 0xd5cfa9f6
    /* nop */                                                   // 0x006b67c8: nop 
    /* .word 0xd5cfa9a2 (not an instruction) */                 // 0x006b67cc: .word 0xd5cfa9a2
    /* nop */                                                   // 0x006b67d0: nop 
label_0x6b67d4:
    /* .word 0xc3416ea8 (not an instruction) */                 // 0x006b67d4: .word 0xc3416ea8
    /* .word 0x43cd6fa8 (not an instruction) */                 // 0x006b67d8: .word 0x43cd6fa8
    /* .word 0x4fd37f90 (not an instruction) */                 // 0x006b67dc: .word 0x4fd37f90
    t4 = lo = (uint64_t)a0 * k1; hi = high32;                   // 0x006b67e0: mult $t4, $a0, $k1
    /* .word 0x435b6898 (not an instruction) */                 // 0x006b67e4: .word 0x435b6898
    at = *(int64_t*)((v0) + 0x1428);                            // 0x006b67e8: ld $at, 0x1428($v0)
    /* .word 0x43476e98 (not an instruction) */                 // 0x006b67ec: .word 0x43476e98
    /* .word 0x435b6c89 (not an instruction) */                 // 0x006b67f0: .word 0x435b6c89
    /* .word 0x43416ea8 (not an instruction) */                 // 0x006b67f4: .word 0x43416ea8
    /* .word 0x43416fa8 (not an instruction) */                 // 0x006b67f8: .word 0x43416fa8
    /* .word 0x435b6b98 (not an instruction) */                 // 0x006b67fc: .word 0x435b6b98
    if (v0 > 0) { /* .word 0xc35b6ba9 (not an instruction) */ goto label_0x6bb8a4; }  // 0x006b6800: bgtzl $v0, 0x6bb8a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6804: .word 0xc35b6ba9
    /* .word 0xc3536fa9 (not an instruction) */                 // 0x006b6808: .word 0xc3536fa9
    /* .word 0xc3536fa9 (not an instruction) */                 // 0x006b680c: .word 0xc3536fa9
    /* .word 0xc35b6d98 (not an instruction) */                 // 0x006b6810: .word 0xc35b6d98
    if (v0 > 0) { /* .word 0xc3416da8 (not an instruction) */ goto label_0x6bbcb8; }  // 0x006b6814: bgtzl $v0, 0x6bbcb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6818: .word 0xc3416da8
    /* .word 0xc3596e98 (not an instruction) */                 // 0x006b681c: .word 0xc3596e98
    at = *(int64_t*)((v0) + 0x1528);                            // 0x006b6820: ld $at, 0x1528($v0)
    a0 = *(int8_t*)((k0) + 0x6f88);                             // 0x006b6824: lb $a0, 0x6f88($k0)
    goto label_0x6b6858;                                        // 0x006b6828: b 0x6b6858
    /* nop */                                                   // 0x006b682c: nop 
    func_010cd21c();  // 10cd21c                                // 0x006b6830: jal 0x10cd21c
    a3 = *(int16_t*)((k1) + 0x6be3);                            // 0x006b6834: lh $a3, 0x6be3($k1)
    func_033795e4();  // 33795e4                                // 0x006b6838: jal 0x33795e4
    a0 = *(int16_t*)((v1) + 0x68c3);                            // 0x006b683c: lh $a0, 0x68c3($v1)
    k1 = *(int16_t*)((s5) + -0x4f8d);                           // 0x006b6840: lh $k1, -0x4f8d($s5)
    *(uint8_t*)((fp) + 0x4f81) = a0;                            // 0x006b6844: sb $a0, 0x4f81($fp)
    /* .word 0xd5c6f9af (not an instruction) */                 // 0x006b6848: .word 0xd5c6f9af
    /* .word 0x00000001 (not an instruction) */                 // 0x006b684c: .word 0x00000001
    /* .word 0xd5c6f9fb (not an instruction) */                 // 0x006b6850: .word 0xd5c6f9fb
    /* nop */                                                   // 0x006b6854: nop 
label_0x6b6858:
    v0 = 0x6b << 16;                                            // 0x006b6858: lui $v0, 0x6b
    v0 = 0x006b6848;  // v0 + 0x6848                            // 0x006b685c: addiu $v0, $v0, 0x6848
    a0 = 0x6b << 16;                                            // 0x006b6860: lui $a0, 0x6b
    a0 = 0x006b6828;  // a0 + 0x6828                            // 0x006b6864: addiu $a0, $a0, 0x6828
    a3 = g_006b684c;  // Global at 0x006b684c                   // 0x006b6868: lw $a3, 4($v0)
    a1 = g_006b6850;  // Global at 0x006b6850                   // 0x006b686c: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b6870: jal 0x6db1a0
    a2 = g_006b6848;  // Global at 0x006b6848                   // 0x006b6874: lw $a2, 0($v0)
    goto label_0x6b68b8;                                        // 0x006b6878: b 0x6b68b8
    v0 = s0 - s4;                                               // 0x006b687c: subu $v0, $s0, $s4
label_0x6b6880:
    func_006b2ec8();  // 6b2ec8                                 // 0x006b6880: jal 0x6b2ec8
    a1 = s1;                                                    // 0x006b6884: move $a1, $s1
    a1 = s1;                                                    // 0x006b6888: move $a1, $s1
    s0 = s0 + v0;                                               // 0x006b688c: addu $s0, $s0, $v0
    func_006b2fd0();  // 6b2fd0                                 // 0x006b6890: jal 0x6b2fd0
    a0 = s0;                                                    // 0x006b6894: move $a0, $s0
    v1 = v0;                                                    // 0x006b6898: move $v1, $v0
    if (v1 < 0) goto label_0x6b68c4;                            // 0x006b689c: bltz $v1, 0x6b68c4
    s0 = s0 + v1;                                               // 0x006b68a0: addu $s0, $s0, $v1
    a1 = s1;                                                    // 0x006b68a4: move $a1, $s1
    func_006b3138();  // 6b3138                                 // 0x006b68a8: jal 0x6b3138
    a0 = s0;                                                    // 0x006b68ac: move $a0, $s0
    s0 = s0 + v0;                                               // 0x006b68b0: addu $s0, $s0, $v0
    v0 = s0 - s4;                                               // 0x006b68b4: subu $v0, $s0, $s4
label_0x6b68b8:
    a0 = -0x6a;                                                 // 0x006b68b8: addiu $a0, $zero, -0x6a
    v1 = s5 ^ v0;                                               // 0x006b68bc: xor $v1, $s5, $v0
    if (v1 != 0) v0 = a0;                                       // 0x006b68c0: movn $v0, $a0, $v1
label_0x6b68c4:
    s0 = *(int64_t*)(sp);                                       // 0x006b68c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b68c8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b68cc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b68d0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b68d4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b68d8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b68dc: ld $ra, 0x30($sp)
    return;                                                     // 0x006b68e0: jr $ra
    sp = sp + 0x40;                                             // 0x006b68e4: addiu $sp, $sp, 0x40
}