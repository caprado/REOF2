void func_006bd0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bd0d0: addiu $sp, $sp, -0x50
    a2 = 1;                                                     // 0x006bd0d4: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bd0d8: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bd0dc: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x006bd0e0: move $s2, $a0
    s0 = a1;                                                    // 0x006bd0e4: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bd0e8: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bd0ec: sd $ra, 0x40($sp)
    a0 = 0;                                                     // 0x006bd0f0: move $a0, $zero
    func_006bf418();  // 6bf418                                 // 0x006bd0f4: jal 0x6bf418
    a1 = 1;                                                     // 0x006bd0f8: addiu $a1, $zero, 1
    if (s0 == 0) goto label_0x6bd13c;                           // 0x006bd0fc: beqz $s0, 0x6bd13c
    s1 = v0;                                                    // 0x006bd100: move $s1, $v0
    v0 = *(int32_t*)(s0);                                       // 0x006bd104: lw $v0, 0($s0)
    a0 = sp;                                                    // 0x006bd108: move $a0, $sp
    a1 = 0;                                                     // 0x006bd10c: move $a1, $zero
    a2 = 1;                                                     // 0x006bd110: addiu $a2, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bd114: sw $v0, 0($sp)
    a3 = 1;                                                     // 0x006bd118: addiu $a3, $zero, 1
    func_006bf270();  // 6bf270                                 // 0x006bd11c: jal 0x6bf270
    t0 = 0;                                                     // 0x006bd120: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006bd124: lw $v1, 0($sp)
    v0 = s1;                                                    // 0x006bd128: move $v0, $s1
    *(uint8_t*)(v1) = s2;                                       // 0x006bd12c: sb $s2, 0($v1)
    v1 = v1 + 1;                                                // 0x006bd130: addiu $v1, $v1, 1
    *(uint32_t*)(s0) = v1;                                      // 0x006bd134: sw $v1, 0($s0)
    *(uint32_t*)(sp) = v1;                                      // 0x006bd138: sw $v1, 0($sp)
label_0x6bd13c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bd13c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bd140: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bd144: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bd148: ld $s0, 0x10($sp)
    return;                                                     // 0x006bd14c: jr $ra
    sp = sp + 0x50;                                             // 0x006bd150: addiu $sp, $sp, 0x50
}