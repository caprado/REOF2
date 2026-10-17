void func_006ee9a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ee9a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ee9ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ee9b0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ee9b4: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006ee9b8: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006ee9bc: lw $v0, 0x14($v1)
    a2 = (a2 < v0) ? 1 : 0;                                     // 0x006ee9c0: slt $a2, $a2, $v0
    if (a2 != 0) goto label_0x6ee9d8;                           // 0x006ee9c4: bnez $a2, 0x6ee9d8
    a0 = 0x14;                                                  // 0x006ee9c8: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ee9cc: lw $v0, 0x18($v1)
    if (v0 == a1) goto label_0x6ee9f8;                          // 0x006ee9d0: beq $v0, $a1, 0x6ee9f8
    /* nop */                                                   // 0x006ee9d4: nop 
label_0x6ee9d8:
    a1 = 0xd5;                                                  // 0x006ee9d8: addiu $a1, $zero, 0xd5
    a2 = 0x7f;                                                  // 0x006ee9dc: addiu $a2, $zero, 0x7f
    a3 = 0;                                                     // 0x006ee9e0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ee9e4: jal 0x6d3230
    t0 = 0;                                                     // 0x006ee9e8: move $t0, $zero
    goto label_0x6eea9c;                                        // 0x006ee9ec: b 0x6eea9c
    v0 = -1;                                                    // 0x006ee9f0: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006ee9f4: nop 
label_0x6ee9f8:
    func_00104ef8();  // 104ef8                                 // 0x006ee9f8: jal 0x104ef8
    /* nop */                                                   // 0x006ee9fc: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006eea00: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006eea04: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x6eea34;                           // 0x006eea08: beqz $a0, 0x6eea34
    v1 = 2;                                                     // 0x006eea0c: addiu $v1, $zero, 2
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006eea10: lw $v0, 0x50($s0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006eea14: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((v0) + 0x38);                              // 0x006eea18: lw $v1, 0x38($v0)
    a1 = *(int32_t*)((v0) + 0x1c);                              // 0x006eea1c: lw $a1, 0x1c($v0)
    a2 = *(int32_t*)((v0) + 0x20);                              // 0x006eea20: lw $a2, 0x20($v0)
    func_006c2bd0();  // 6c2bd0                                 // 0x006eea24: jal 0x6c2bd0
    a1 = v1 + a1;                                               // 0x006eea28: addu $a1, $v1, $a1
    goto label_0x6eea50;                                        // 0x006eea2c: b 0x6eea50
    a0 = v0;                                                    // 0x006eea30: move $a0, $v0
label_0x6eea34:
    a0 = 0x14;                                                  // 0x006eea34: addiu $a0, $zero, 0x14
    a1 = 0xd5;                                                  // 0x006eea38: addiu $a1, $zero, 0xd5
    a2 = 0x104;                                                 // 0x006eea3c: addiu $a2, $zero, 0x104
    a3 = 0;                                                     // 0x006eea40: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006eea44: jal 0x6d3230
    t0 = 0;                                                     // 0x006eea48: move $t0, $zero
    a0 = -1;                                                    // 0x006eea4c: addiu $a0, $zero, -1
label_0x6eea50:
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eea50: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006eea54: lw $v0, 0x20($v1)
    if (a0 != v0) goto label_0x6eea74;                          // 0x006eea58: bne $a0, $v0, 0x6eea74
    v0 = 1;                                                     // 0x006eea5c: addiu $v0, $zero, 1
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x006eea60: sw $zero, 0x20($v1)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006eea64: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eea68: lw $v1, 0x50($s0)
    goto label_0x6eea9c;                                        // 0x006eea6c: b 0x6eea9c
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x006eea70: lw $v0, 0x24($v1)
label_0x6eea74:
    if (a0 <= 0) goto label_0x6eea9c;                           // 0x006eea74: blez $a0, 0x6eea9c
    v0 = a0;                                                    // 0x006eea78: move $v0, $a0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006eea7c: lw $v0, 0x1c($v1)
    v0 = v0 + a0;                                               // 0x006eea80: addu $v0, $v0, $a0
    *(uint32_t*)((v1) + 0x1c) = v0;                             // 0x006eea84: sw $v0, 0x1c($v1)
    v1 = *(int32_t*)((s0) + 0x50);                              // 0x006eea88: lw $v1, 0x50($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006eea8c: lw $v0, 0x20($v1)
    v0 = v0 - a0;                                               // 0x006eea90: subu $v0, $v0, $a0
    goto label_0x6ee9f8;                                        // 0x006eea94: b 0x6ee9f8
    *(uint32_t*)((v1) + 0x20) = v0;                             // 0x006eea98: sw $v0, 0x20($v1)
label_0x6eea9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eea9c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eeaa0: ld $s0, 0($sp)
    return;                                                     // 0x006eeaa4: jr $ra
    sp = sp + 0x20;                                             // 0x006eeaa8: addiu $sp, $sp, 0x20
}