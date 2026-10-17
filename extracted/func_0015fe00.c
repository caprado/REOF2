void func_0015fe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015fe00: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015fe04: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015fe08: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015fe0c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015fe10: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015fe14: jal 0x15fc80
    s1 = a0;                                                    // 0x0015fe18: move $s1, $a0
    if (v0 != 0) goto label_0x15fe40;                           // 0x0015fe1c: bnez $v0, 0x15fe40
    a0 = 0x22 << 16;                                            // 0x0015fe20: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015fe24: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fe28: ld $s1, 8($sp)
    a0 = 0x00227dc0;  // a0 + 0x7dc0                            // 0x0015fe2c: addiu $a0, $a0, 0x7dc0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fe30: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015fe34: j 0x163410
    sp = sp + 0x20;                                             // 0x0015fe38: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015fe3c: nop 
label_0x15fe40:
    if (s0 != 0) goto label_0x15fe68;                           // 0x0015fe40: bnez $s0, 0x15fe68
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0015fe44: lw $a0, 0x40($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0015fe48: ld $s0, 0($sp)
    a1 = 0xf;                                                   // 0x0015fe4c: addiu $a1, $zero, 0xf
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fe50: ld $s1, 8($sp)
    a2 = 0;                                                     // 0x0015fe54: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fe58: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015fe5c: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015fe60: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015fe64: nop 
label_0x15fe68:
    v1 = 1;                                                     // 0x0015fe68: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x15fe90;                          // 0x0015fe6c: bne $s0, $v1, 0x15fe90
    v0 = 2;                                                     // 0x0015fe70: addiu $v0, $zero, 2
    s0 = *(int64_t*)(sp);                                       // 0x0015fe74: ld $s0, 0($sp)
    a1 = 0xf;                                                   // 0x0015fe78: addiu $a1, $zero, 0xf
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fe7c: ld $s1, 8($sp)
    a2 = 1;                                                     // 0x0015fe80: addiu $a2, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fe84: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015fe88: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015fe8c: addiu $sp, $sp, 0x20
label_0x15fe90:
    if (s0 != v0) goto label_0x15fed8;                          // 0x0015fe90: bne $s0, $v0, 0x15fed8
    s0 = *(int64_t*)(sp);                                       // 0x0015fe94: ld $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x0015fe98: lw $v0, 0xc($s1)
    if (v0 != v1) goto label_0x15fec0;                          // 0x0015fe9c: bne $v0, $v1, 0x15fec0
    a1 = 0xf;                                                   // 0x0015fea0: addiu $a1, $zero, 0xf
    s0 = *(int64_t*)(sp);                                       // 0x0015fea4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fea8: ld $s1, 8($sp)
    a2 = 2;                                                     // 0x0015feac: addiu $a2, $zero, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015feb0: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015feb4: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015feb8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015febc: nop 
label_0x15fec0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fec0: ld $s1, 8($sp)
    a2 = 1;                                                     // 0x0015fec4: addiu $a2, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fec8: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015fecc: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015fed0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015fed4: nop 
label_0x15fed8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015fed8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015fedc: ld $ra, 0x10($sp)
    return;                                                     // 0x0015fee0: jr $ra
    sp = sp + 0x20;                                             // 0x0015fee4: addiu $sp, $sp, 0x20
}