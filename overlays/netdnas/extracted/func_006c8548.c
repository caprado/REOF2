void func_006c8548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c8548: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c854c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c8550: sd $s2, 0x20($sp)
    s1 = a0;                                                    // 0x006c8554: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c8558: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c855c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c8560: sd $ra, 0x30($sp)
    func_006e0128();  // 6e0128                                 // 0x006c8564: jal 0x6e0128
    a0 = 0x78;                                                  // 0x006c8568: addiu $a0, $zero, 0x78
    s0 = v0;                                                    // 0x006c856c: move $s0, $v0
    if (s0 != 0) goto label_0x6c8580;                           // 0x006c8570: bnez $s0, 0x6c8580
    a0 = s0;                                                    // 0x006c8574: move $a0, $s0
    goto label_0x6c85b0;                                        // 0x006c8578: b 0x6c85b0
    v0 = 1;                                                     // 0x006c857c: addiu $v0, $zero, 1
label_0x6c8580:
    a1 = 0;                                                     // 0x006c8580: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c8584: jal 0x107c70
    a2 = 0x20;                                                  // 0x006c8588: addiu $a2, $zero, 0x20
    v0 = s0 + 0x20;                                             // 0x006c858c: addiu $v0, $s0, 0x20
    *(uint32_t*)(s0) = s1;                                      // 0x006c8590: sw $s1, 0($s0)
    a0 = v0;                                                    // 0x006c8594: move $a0, $v0
    func_006c5718();  // 6c5718                                 // 0x006c8598: jal 0x6c5718
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c859c: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c85a0: sw $zero, 0x14($s0)
    v0 = 0;                                                     // 0x006c85a4: move $v0, $zero
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c85a8: sw $zero, 0x18($s0)
    *(uint32_t*)(s2) = s0;                                      // 0x006c85ac: sw $s0, 0($s2)
label_0x6c85b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c85b0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c85b4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c85b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c85bc: ld $s0, 0($sp)
    return;                                                     // 0x006c85c0: jr $ra
    sp = sp + 0x40;                                             // 0x006c85c4: addiu $sp, $sp, 0x40
}