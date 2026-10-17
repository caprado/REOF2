void func_006b6798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b6798: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b679c: sd $s2, 0x10($sp)
    s2 = t2;                                                    // 0x006b67a0: move $s2, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b67a4: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b67a8: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b67ac: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b67b0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b67b4: sd $s5, 0x28($sp)
    s5 = 0;                                                     // 0x006b67b8: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b67bc: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x006b67c0: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b67c4: sd $s7, 0x38($sp)
    s7 = a1;                                                    // 0x006b67c8: move $s7, $a1
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b67cc: sd $fp, 0x40($sp)
    fp = t0;                                                    // 0x006b67d0: move $fp, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006b67d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b67d8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b67dc: sd $ra, 0x48($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x006b67e0: lw $s0, 4($a0)
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b67e4: sltu $v0, $s2, $s0
    if (v0 != 0) goto label_0x6b6904;                           // 0x006b67e8: bnez $v0, 0x6b6904
    s1 = *(int32_t*)(a0);                                       // 0x006b67ec: lw $s1, 0($a0)
label_0x6b67f0:
    if (s0 == 0) goto label_0x6b686c;                           // 0x006b67f0: beqz $s0, 0x6b686c
    t1 = 0;                                                     // 0x006b67f4: move $t1, $zero
    t0 = s1;                                                    // 0x006b67f8: move $t0, $s1
    a3 = s3;                                                    // 0x006b67fc: move $a3, $s3
label_0x6b6800:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x006b6800: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x006b6804: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x006b6808: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b680c: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006b6810: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x006b6814: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x006b6818: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x006b681c: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b6820: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b6824: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x006b6828: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x006b682c: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x006b6830: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x006b6834: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x006b6838: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x006b683c: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x006b6840: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006b6844: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x006b6848: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x006b684c: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x006b6850: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x006b6854: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x006b6858: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006b685c: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b6860: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x6b6800;                           // 0x006b6864: bnez $a2, 0x6b6800
    t0 = t0 + 8;                                                // 0x006b6868: addiu $t0, $t0, 8
label_0x6b686c:
    v0 = *(int32_t*)((s7) + 8);                                 // 0x006b686c: lw $v0, 8($s7)
    a0 = s6;                                                    // 0x006b6870: move $a0, $s6
    a1 = s1;                                                    // 0x006b6874: move $a1, $s1
    /* call function at address in v0 */                        // 0x006b6878: jalr $v0
    a2 = s1;                                                    // 0x006b687c: move $a2, $s1
    if (s0 == 0) goto label_0x6b68ec;                           // 0x006b6880: beqz $s0, 0x6b68ec
    t1 = 0;                                                     // 0x006b6884: move $t1, $zero
    a2 = s1;                                                    // 0x006b6888: move $a2, $s1
    a1 = s4;                                                    // 0x006b688c: move $a1, $s4
label_0x6b6890:
    v1 = *(uint8_t*)(a2);                                       // 0x006b6890: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x006b6894: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x006b6898: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x006b689c: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x006b68a0: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b68a4: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x006b68a8: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x006b68ac: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x006b68b0: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x006b68b4: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x006b68b8: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x006b68bc: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x006b68c0: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b68c4: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x006b68c8: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x006b68cc: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x006b68d0: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x006b68d4: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x006b68d8: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x006b68dc: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x006b68e0: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x6b6890;                           // 0x006b68e4: bnez $a0, 0x6b6890
    a1 = a1 + 8;                                                // 0x006b68e8: addiu $a1, $a1, 8
label_0x6b68ec:
    s2 = s2 - s0;                                               // 0x006b68ec: subu $s2, $s2, $s0
    s3 = s3 + s0;                                               // 0x006b68f0: addu $s3, $s3, $s0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006b68f4: sltu $v0, $s2, $s0
    s4 = s4 + s0;                                               // 0x006b68f8: addu $s4, $s4, $s0
    if (v0 == 0) goto label_0x6b67f0;                           // 0x006b68fc: beqz $v0, 0x6b67f0
    s5 = s5 + s0;                                               // 0x006b6900: addu $s5, $s5, $s0
label_0x6b6904:
    *(uint32_t*)(fp) = s5;                                      // 0x006b6904: sw $s5, 0($fp)
    v0 = 0;                                                     // 0x006b6908: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006b690c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6910: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b6914: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b6918: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b691c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b6920: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b6924: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b6928: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b692c: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b6930: ld $ra, 0x48($sp)
    return;                                                     // 0x006b6934: jr $ra
    sp = sp + 0x50;                                             // 0x006b6938: addiu $sp, $sp, 0x50
}