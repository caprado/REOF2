void func_007101e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007101e8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007101ec: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x007101f0: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007101f4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x007101f8: move $s2, $a1
    a1 = s3;                                                    // 0x007101fc: move $a1, $s3
    *(uint64_t*)(sp) = s0;                                      // 0x00710200: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00710204: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00710208: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0071020c: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x00710210: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00710214: sd $s5, 0x28($sp)
    s5 = t1;                                                    // 0x00710218: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0071021c: sd $ra, 0x30($sp)
    func_0070bcb8();  // 70bcb8                                 // 0x00710220: jal 0x70bcb8
    s0 = a3;                                                    // 0x00710224: move $s0, $a3
    if (v0 < 0) goto label_0x710298;                            // 0x00710228: bltz $v0, 0x710298
    v1 = -s0;                                                   // 0x0071022c: negu $v1, $s0
    if (s2 != s0) goto label_0x710268;                          // 0x00710230: bne $s2, $s0, 0x710268
    *(uint32_t*)(s5) = s2;                                      // 0x00710234: sw $s2, 0($s5)
    a0 = s1;                                                    // 0x00710238: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071023c: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x00710240: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00710244: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x00710248: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071024c: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00710250: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710254: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00710258: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071025c: ld $ra, 0x30($sp)
    return func_0070bfc0();  // Tail call                       // 0x00710260: j 0x70bfc0
    sp = sp + 0x40;                                             // 0x00710264: addiu $sp, $sp, 0x40
label_0x710268:
    a0 = s1;                                                    // 0x00710268: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0071026c: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x00710270: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00710274: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x00710278: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0071027c: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00710280: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00710284: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00710288: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071028c: ld $ra, 0x30($sp)
    return func_0070bd48();  // Tail call                       // 0x00710290: j 0x70bd48
    sp = sp + 0x40;                                             // 0x00710294: addiu $sp, $sp, 0x40
label_0x710298:
    if (s2 != s0) goto label_0x7102d0;                          // 0x00710298: bne $s2, $s0, 0x7102d0
    *(uint32_t*)(s5) = v1;                                      // 0x0071029c: sw $v1, 0($s5)
    a0 = s3;                                                    // 0x007102a0: move $a0, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007102a4: ld $s3, 0x18($sp)
    a1 = s1;                                                    // 0x007102a8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007102ac: ld $s1, 8($sp)
    a2 = s4;                                                    // 0x007102b0: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007102b4: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007102b8: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007102bc: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007102c0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007102c4: ld $ra, 0x30($sp)
    return func_0070bfc0();  // Tail call                       // 0x007102c8: j 0x70bfc0
    sp = sp + 0x40;                                             // 0x007102cc: addiu $sp, $sp, 0x40
label_0x7102d0:
    a0 = s1;                                                    // 0x007102d0: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007102d4: ld $s1, 8($sp)
    a1 = s3;                                                    // 0x007102d8: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007102dc: ld $s3, 0x18($sp)
    a2 = s4;                                                    // 0x007102e0: move $a2, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007102e4: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007102e8: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007102ec: ld $s2, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007102f0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007102f4: ld $ra, 0x30($sp)
    return func_0070bd48();  // Tail call                       // 0x007102f8: j 0x70bd48
    sp = sp + 0x40;                                             // 0x007102fc: addiu $sp, $sp, 0x40
}