void func_00105518() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00105518: addiu $sp, $sp, -0x20
    v0 = 0x10 << 16;                                            // 0x0010551c: lui $v0, 0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00105520: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00105524: move $s0, $a0
    v0 = 0x001054d8;  // v0 + 0x54d8                            // 0x00105528: addiu $v0, $v0, 0x54d8
    v1 = 1;                                                     // 0x0010552c: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00105530: sd $s1, 8($sp)
    s1 = s0 + 0x1e4;                                            // 0x00105534: addiu $s1, $s0, 0x1e4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00105538: sd $ra, 0x10($sp)
    a0 = s1;                                                    // 0x0010553c: move $a0, $s1
    *(uint32_t*)((s0) + 0x3c) = v0;                             // 0x00105540: sw $v0, 0x3c($s0)
    a3 = s0;                                                    // 0x00105544: move $a3, $s0
    *(uint32_t*)((s0) + 0x38) = v1;                             // 0x00105548: sw $v1, 0x38($s0)
    a1 = 4;                                                     // 0x0010554c: addiu $a1, $zero, 4
    func_00105308();  // 105308                                 // 0x00105550: jal 0x105308
    a2 = 0;                                                     // 0x00105554: move $a2, $zero
    a0 = s0 + 0x23c;                                            // 0x00105558: addiu $a0, $s0, 0x23c
    a3 = s0;                                                    // 0x0010555c: move $a3, $s0
    a1 = 9;                                                     // 0x00105560: addiu $a1, $zero, 9
    func_00105308();  // 105308                                 // 0x00105564: jal 0x105308
    a2 = 1;                                                     // 0x00105568: addiu $a2, $zero, 1
    a0 = s0 + 0x294;                                            // 0x0010556c: addiu $a0, $s0, 0x294
    a3 = s0;                                                    // 0x00105570: move $a3, $s0
    a1 = 0xa;                                                   // 0x00105574: addiu $a1, $zero, 0xa
    func_00105308();  // 105308                                 // 0x00105578: jal 0x105308
    a2 = 2;                                                     // 0x0010557c: addiu $a2, $zero, 2
    *(uint32_t*)((s0) + 0x1d8) = 0;                             // 0x00105580: sw $zero, 0x1d8($s0)
    v0 = 3;                                                     // 0x00105584: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x1e0) = s1;                            // 0x00105588: sw $s1, 0x1e0($s0)
    *(uint32_t*)((s0) + 0x1dc) = v0;                            // 0x0010558c: sw $v0, 0x1dc($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00105590: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00105594: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00105598: ld $ra, 0x10($sp)
    return;                                                     // 0x0010559c: jr $ra
    sp = sp + 0x20;                                             // 0x001055a0: addiu $sp, $sp, 0x20
}