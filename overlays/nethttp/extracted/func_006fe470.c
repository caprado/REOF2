void func_006fe470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fe470: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fe474: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fe478: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006fe47c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fe480: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006fe484: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fe488: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6fe49c;                           // 0x006fe48c: bnez $s1, 0x6fe49c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fe490: sd $s0, 0x10($sp)
    goto label_0x6fe524;                                        // 0x006fe494: b 0x6fe524
    v0 = 0;                                                     // 0x006fe498: move $v0, $zero
label_0x6fe49c:
    a0 = *(int32_t*)(s1);                                       // 0x006fe49c: lw $a0, 0($s1)
    func_006bdeb8();  // 6bdeb8                                 // 0x006fe4a0: jal 0x6bdeb8
    a1 = 0;                                                     // 0x006fe4a4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe4a8: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x6fe4c0;                           // 0x006fe4ac: beqz $a0, 0x6fe4c0
    s0 = v0;                                                    // 0x006fe4b0: move $s0, $v0
    func_006c0390();  // 6c0390                                 // 0x006fe4b4: jal 0x6c0390
    a1 = 0;                                                     // 0x006fe4b8: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006fe4bc: addu $s0, $s0, $v0
label_0x6fe4c0:
    a0 = 1;                                                     // 0x006fe4c0: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006fe4c4: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006fe4c8: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006fe4cc: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6fe524;                           // 0x006fe4d0: beqz $s2, 0x6fe524
    s3 = v0;                                                    // 0x006fe4d4: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fe4d8: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006fe4dc: move $a2, $s0
    a0 = sp;                                                    // 0x006fe4e0: move $a0, $sp
    a1 = 1;                                                     // 0x006fe4e4: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006fe4e8: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006fe4ec: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006fe4f0: jal 0x6bf050
    t0 = 0;                                                     // 0x006fe4f4: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006fe4f8: lw $a0, 0($s1)
    func_006bdeb8();  // 6bdeb8                                 // 0x006fe4fc: jal 0x6bdeb8
    a1 = sp;                                                    // 0x006fe500: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006fe504: lw $a0, 4($s1)
    if (a0 == 0) goto label_0x6fe51c;                           // 0x006fe508: beqz $a0, 0x6fe51c
    v1 = *(int32_t*)(sp);                                       // 0x006fe50c: lw $v1, 0($sp)
    func_006c0390();  // 6c0390                                 // 0x006fe510: jal 0x6c0390
    a1 = sp;                                                    // 0x006fe514: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006fe518: lw $v1, 0($sp)
label_0x6fe51c:
    v0 = s3;                                                    // 0x006fe51c: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006fe520: sw $v1, 0($s2)
label_0x6fe524:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fe524: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fe528: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fe52c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fe530: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fe534: ld $s0, 0x10($sp)
    return;                                                     // 0x006fe538: jr $ra
    sp = sp + 0x60;                                             // 0x006fe53c: addiu $sp, $sp, 0x60
}