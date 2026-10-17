void func_006b00d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b00d0: addiu $sp, $sp, -0x40
    v0 = -1;                                                    // 0x006b00d4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b00d8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b00dc: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006b00e0: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b00e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b00e8: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006b00ec: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x84);                              // 0x006b00f0: lw $v1, 0x84($s0)
    if (v1 == v0) goto label_0x6b010c;                          // 0x006b00f4: beq $v1, $v0, 0x6b010c
    s1 = a2;                                                    // 0x006b00f8: move $s1, $a2
    func_006aff48();  // 6aff48                                 // 0x006b00fc: jal 0x6aff48
    /* nop */                                                   // 0x006b0100: nop 
    goto label_0x6b0158;                                        // 0x006b0104: b 0x6b0158
    /* nop */                                                   // 0x006b0108: nop 
label_0x6b010c:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006b010c: lw $v0, 0x10($s0)
    if (v0 == v1) goto label_0x6b0138;                          // 0x006b0110: beq $v0, $v1, 0x6b0138
    a3 = -1;                                                    // 0x006b0114: addiu $a3, $zero, -1
    func_006af338();  // 6af338                                 // 0x006b0118: jal 0x6af338
    a0 = s0;                                                    // 0x006b011c: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006b0120: lw $v1, 0x10($s0)
    a3 = v1 - v0;                                               // 0x006b0124: subu $a3, $v1, $v0
    if (a3 > 0) { *(uint32_t*)((s0) + 0x88) = 0; goto label_0x6b013c; }  // 0x006b0128: bgtzl $a3, 0x6b013c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b012c: sw $zero, 0x88($s0)
    goto label_0x6b0170;                                        // 0x006b0130: b 0x6b0170
    v0 = -0x3ed;                                                // 0x006b0134: addiu $v0, $zero, -0x3ed
label_0x6b0138:
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006b0138: sw $zero, 0x88($s0)
label_0x6b013c:
    a1 = s2;                                                    // 0x006b013c: move $a1, $s2
    a0 = s0;                                                    // 0x006b0140: move $a0, $s0
    a2 = s1;                                                    // 0x006b0144: move $a2, $s1
    func_006b5198();  // 6b5198                                 // 0x006b0148: jal 0x6b5198
    t0 = 0;                                                     // 0x006b014c: move $t0, $zero
    if (v0 > 0) { *(uint32_t*)((s0) + 0x88) = v0; goto label_0x6b0158; }  // 0x006b0150: bgtzl $v0, 0x6b0158
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0154: sw $v0, 0x88($s0)
label_0x6b0158:
    if (v0 < 0) goto label_0x6b017c;                            // 0x006b0158: bltz $v0, 0x6b017c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b015c: ld $ra, 0x30($sp)
    if (v0 != s1) goto label_0x6b0170;                          // 0x006b0160: bne $v0, $s1, 0x6b0170
    v0 = -0x3eb;                                                // 0x006b0164: addiu $v0, $zero, -0x3eb
    goto label_0x6b017c;                                        // 0x006b0168: b 0x6b017c
    v0 = 0;                                                     // 0x006b016c: move $v0, $zero
label_0x6b0170:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006b0170: sw $v0, 0x20($s0)
    v0 = -1;                                                    // 0x006b0174: addiu $v0, $zero, -1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b0178: ld $ra, 0x30($sp)
label_0x6b017c:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b017c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b0180: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b0184: ld $s0, 0($sp)
    return;                                                     // 0x006b0188: jr $ra
    sp = sp + 0x40;                                             // 0x006b018c: addiu $sp, $sp, 0x40
}