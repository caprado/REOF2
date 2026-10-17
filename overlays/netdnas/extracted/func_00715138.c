void func_00715138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00715138: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0071513c: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x00715140: move $s7, $a0
    a0 = a3;                                                    // 0x00715144: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x00715148: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071514c: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x00715150: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00715154: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00715158: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x0071515c: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00715160: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x00715164: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00715168: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x0071516c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00715170: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x00715174: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00715178: sd $ra, 0x48($sp)
    func_007150d0();  // 7150d0                                 // 0x0071517c: jal 0x7150d0
    s6 = a1;                                                    // 0x00715180: move $s6, $a1
    s2 = v0;                                                    // 0x00715184: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x00715188: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x7151e0; } // 0x0071518c: beqzl $s1, 0x7151e0
    /* (delay slot executed only when the branch above is taken) */  // 0x00715190: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x00715194: lui $v0, 0x74
    fp = 0x007469c0;  // v0 + 0x69c0                            // 0x00715198: addiu $fp, $v0, 0x69c0
    v1 = s0 << 2;                                               // 0x0071519c: sll $v1, $s0, 2
label_0x7151a0:
    s0 = s0 + 1;                                                // 0x007151a0: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x007151a4: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x007151a8: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x007151ac: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x007151b0: move $a1, $s6
    v1 = v1 << 2;                                               // 0x007151b4: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x007151b8: move $a2, $s5
    v1 = v1 + fp;                                               // 0x007151bc: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x007151c0: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x007151c4: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x007151c8: jalr $v0
    t0 = s3;                                                    // 0x007151cc: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x007151d0: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x7151a0;                           // 0x007151d4: bnez $v1, 0x7151a0
    v1 = s0 << 2;                                               // 0x007151d8: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x007151dc: ld $s0, 0($sp)
label_0x7151e0:
    v0 = 0;                                                     // 0x007151e0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007151e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007151e8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007151ec: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007151f0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007151f4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x007151f8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x007151fc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x00715200: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00715204: ld $ra, 0x48($sp)
    return;                                                     // 0x00715208: jr $ra
    sp = sp + 0x50;                                             // 0x0071520c: addiu $sp, $sp, 0x50
}