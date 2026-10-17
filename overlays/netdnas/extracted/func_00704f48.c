void func_00704f48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00704f48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00704f4c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00704f50: sd $s3, 0x28($sp)
    s3 = t1;                                                    // 0x00704f54: move $s3, $t1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00704f58: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x00704f5c: move $s4, $a0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00704f60: sd $s5, 0x38($sp)
    s5 = t2;                                                    // 0x00704f64: move $s5, $t2
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00704f68: sd $s6, 0x40($sp)
    s6 = a3;                                                    // 0x00704f6c: move $s6, $a3
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00704f70: sd $s7, 0x48($sp)
    s7 = 0;                                                     // 0x00704f74: move $s7, $zero
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00704f78: sd $fp, 0x50($sp)
    fp = a2;                                                    // 0x00704f7c: move $fp, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00704f80: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704f84: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00704f88: sd $ra, 0x58($sp)
    s0 = *(int32_t*)((s4) + 0xc);                               // 0x00704f8c: lw $s0, 0xc($s4)
    *(uint32_t*)(sp) = a1;                                      // 0x00704f90: sw $a1, 0($sp)
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00704f94: sw $t0, 4($sp)
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x00704f98: sltu $v0, $s5, $s0
    s2 = (unsigned)s0 >> 2;                                     // 0x00704f9c: srl $s2, $s0, 2
    if (v0 != 0) goto label_0x70512c;                           // 0x00704fa0: bnez $v0, 0x70512c
    s1 = *(int32_t*)((s4) + 8);                                 // 0x00704fa4: lw $s1, 8($s4)
label_0x704fa8:
    if (s0 == 0) goto label_0x705024;                           // 0x00704fa8: beqz $s0, 0x705024
    t1 = 0;                                                     // 0x00704fac: move $t1, $zero
    t0 = s1;                                                    // 0x00704fb0: move $t0, $s1
    a3 = s3;                                                    // 0x00704fb4: move $a3, $s3
label_0x704fb8:
    a1 = *(uint8_t*)((a3) + 3);                                 // 0x00704fb8: lbu $a1, 3($a3)
    t1 = t1 + 8;                                                // 0x00704fbc: addiu $t1, $t1, 8
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x00704fc0: lbu $v1, 2($a3)
    a2 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x00704fc4: sltu $a2, $t1, $s0
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x00704fc8: lbu $a0, 1($a3)
    a1 = a1 << 0x18;                                            // 0x00704fcc: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)(a3);                                       // 0x00704fd0: lbu $v0, 0($a3)
    v1 = v1 << 0x10;                                            // 0x00704fd4: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00704fd8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00704fdc: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x00704fe0: addu $v0, $v0, $a1
    v0 = v0 + v1;                                               // 0x00704fe4: addu $v0, $v0, $v1
    *(uint32_t*)(t0) = v0;                                      // 0x00704fe8: sw $v0, 0($t0)
    a1 = *(uint8_t*)((a3) + 7);                                 // 0x00704fec: lbu $a1, 7($a3)
    v1 = *(uint8_t*)((a3) + 6);                                 // 0x00704ff0: lbu $v1, 6($a3)
    a0 = *(uint8_t*)((a3) + 5);                                 // 0x00704ff4: lbu $a0, 5($a3)
    a1 = a1 << 0x18;                                            // 0x00704ff8: sll $a1, $a1, 0x18
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x00704ffc: lbu $v0, 4($a3)
    a3 = a3 + 8;                                                // 0x00705000: addiu $a3, $a3, 8
    v1 = v1 << 0x10;                                            // 0x00705004: sll $v1, $v1, 0x10
    a0 = a0 << 8;                                               // 0x00705008: sll $a0, $a0, 8
    v0 = v0 + a1;                                               // 0x0070500c: addu $v0, $v0, $a1
    v1 = v1 + a0;                                               // 0x00705010: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00705014: addu $v0, $v0, $v1
    *(uint32_t*)((t0) + 4) = v0;                                // 0x00705018: sw $v0, 4($t0)
    if (a2 != 0) goto label_0x704fb8;                           // 0x0070501c: bnez $a2, 0x704fb8
    t0 = t0 + 8;                                                // 0x00705020: addiu $t0, $t0, 8
label_0x705024:
    v1 = *(int32_t*)(sp);                                       // 0x00705024: lw $v1, 0($sp)
    a0 = fp;                                                    // 0x00705028: move $a0, $fp
    a1 = s1;                                                    // 0x0070502c: move $a1, $s1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00705030: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00705034: jalr $v0
    a2 = s1;                                                    // 0x00705038: move $a2, $s1
    if (s2 == 0) goto label_0x705074;                           // 0x0070503c: beqz $s2, 0x705074
    a3 = 0;                                                     // 0x00705040: move $a3, $zero
    /* nop */                                                   // 0x00705044: nop 
label_0x705048:
    a0 = *(int32_t*)((s4) + 4);                                 // 0x00705048: lw $a0, 4($s4)
    v0 = a3 << 2;                                               // 0x0070504c: sll $v0, $a3, 2
    a2 = v0 + s1;                                               // 0x00705050: addu $a2, $v0, $s1
    a3 = a3 + 1;                                                // 0x00705054: addiu $a3, $a3, 1
    v0 = v0 + a0;                                               // 0x00705058: addu $v0, $v0, $a0
    v1 = *(int32_t*)(a2);                                       // 0x0070505c: lw $v1, 0($a2)
    a0 = *(int32_t*)(v0);                                       // 0x00705060: lw $a0, 0($v0)
    a1 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x00705064: sltu $a1, $a3, $s2
    v1 = v1 ^ a0;                                               // 0x00705068: xor $v1, $v1, $a0
    if (a1 != 0) goto label_0x705048;                           // 0x0070506c: bnez $a1, 0x705048
    *(uint32_t*)(a2) = v1;                                      // 0x00705070: sw $v1, 0($a2)
label_0x705074:
    if (s2 == 0) goto label_0x7050a4;                           // 0x00705074: beqz $s2, 0x7050a4
    a3 = 0;                                                     // 0x00705078: move $a3, $zero
    /* nop */                                                   // 0x0070507c: nop 
label_0x705080:
    v0 = a3 << 2;                                               // 0x00705080: sll $v0, $a3, 2
    a3 = a3 + 1;                                                // 0x00705084: addiu $a3, $a3, 1
    v1 = v0 + s3;                                               // 0x00705088: addu $v1, $v0, $s3
    a0 = *(int32_t*)((s4) + 4);                                 // 0x0070508c: lw $a0, 4($s4)
    a1 = *(int32_t*)(v1);                                       // 0x00705090: lw $a1, 0($v1)
    a2 = ((unsigned)a3 < (unsigned)s2) ? 1 : 0;                 // 0x00705094: sltu $a2, $a3, $s2
    v0 = v0 + a0;                                               // 0x00705098: addu $v0, $v0, $a0
    if (a2 != 0) goto label_0x705080;                           // 0x0070509c: bnez $a2, 0x705080
    *(uint32_t*)(v0) = a1;                                      // 0x007050a0: sw $a1, 0($v0)
label_0x7050a4:
    if (s0 == 0) goto label_0x705114;                           // 0x007050a4: beqz $s0, 0x705114
    t1 = 0;                                                     // 0x007050a8: move $t1, $zero
    a2 = s1;                                                    // 0x007050ac: move $a2, $s1
    a1 = s6;                                                    // 0x007050b0: move $a1, $s6
    /* nop */                                                   // 0x007050b4: nop 
label_0x7050b8:
    v1 = *(uint8_t*)(a2);                                       // 0x007050b8: lbu $v1, 0($a2)
    t1 = t1 + 8;                                                // 0x007050bc: addiu $t1, $t1, 8
    a0 = ((unsigned)t1 < (unsigned)s0) ? 1 : 0;                 // 0x007050c0: sltu $a0, $t1, $s0
    *(uint8_t*)(a1) = v1;                                       // 0x007050c4: sb $v1, 0($a1)
    v0 = *(int32_t*)(a2);                                       // 0x007050c8: lw $v0, 0($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x007050cc: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 1) = v0;                                 // 0x007050d0: sb $v0, 1($a1)
    v1 = *(uint16_t*)((a2) + 2);                                // 0x007050d4: lhu $v1, 2($a2)
    *(uint8_t*)((a1) + 2) = v1;                                 // 0x007050d8: sb $v1, 2($a1)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x007050dc: lbu $v0, 3($a2)
    *(uint8_t*)((a1) + 3) = v0;                                 // 0x007050e0: sb $v0, 3($a1)
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x007050e4: lbu $v1, 4($a2)
    *(uint8_t*)((a1) + 4) = v1;                                 // 0x007050e8: sb $v1, 4($a1)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x007050ec: lw $v0, 4($a2)
    v0 = (unsigned)v0 >> 8;                                     // 0x007050f0: srl $v0, $v0, 8
    *(uint8_t*)((a1) + 5) = v0;                                 // 0x007050f4: sb $v0, 5($a1)
    v1 = *(uint16_t*)((a2) + 6);                                // 0x007050f8: lhu $v1, 6($a2)
    *(uint8_t*)((a1) + 6) = v1;                                 // 0x007050fc: sb $v1, 6($a1)
    v0 = *(uint8_t*)((a2) + 7);                                 // 0x00705100: lbu $v0, 7($a2)
    a2 = a2 + 8;                                                // 0x00705104: addiu $a2, $a2, 8
    *(uint8_t*)((a1) + 7) = v0;                                 // 0x00705108: sb $v0, 7($a1)
    if (a0 != 0) goto label_0x7050b8;                           // 0x0070510c: bnez $a0, 0x7050b8
    a1 = a1 + 8;                                                // 0x00705110: addiu $a1, $a1, 8
label_0x705114:
    s5 = s5 - s0;                                               // 0x00705114: subu $s5, $s5, $s0
    s3 = s3 + s0;                                               // 0x00705118: addu $s3, $s3, $s0
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x0070511c: sltu $v0, $s5, $s0
    s6 = s6 + s0;                                               // 0x00705120: addu $s6, $s6, $s0
    if (v0 == 0) goto label_0x704fa8;                           // 0x00705124: beqz $v0, 0x704fa8
    s7 = s7 + s0;                                               // 0x00705128: addu $s7, $s7, $s0
label_0x70512c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0070512c: lw $v0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00705130: ld $s0, 0x10($sp)
    *(uint32_t*)(v0) = s7;                                      // 0x00705134: sw $s7, 0($v0)
    v0 = 0;                                                     // 0x00705138: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070513c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00705140: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00705144: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00705148: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070514c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00705150: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00705154: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00705158: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070515c: ld $ra, 0x58($sp)
    return;                                                     // 0x00705160: jr $ra
    sp = sp + 0x60;                                             // 0x00705164: addiu $sp, $sp, 0x60
}